#!/usr/bin/python3 -i
#
# Copyright (c) 2024-2026 The Khronos Group Inc.
# Copyright (c) 2024-2026 RasterGrid Kft.
#
# SPDX-License-Identifier: Apache-2.0

import os
import re
from generators.generator_utils import PlatformGuardHelper, PipelineJsonHelper, StructMemberHelper, TypeCategory
from base_generator import BaseGenerator
from vulkan_object import (Struct, Enum, Flags, Handle, ExtensionCapabilityAlias)

# For detecting VkPhysicalDevice*Features* structs
featuresStructPattern = re.compile(r'VkPhysicalDevice.*Features[A-Z0-9]*')

# For detecting VkPhysicalDeviceVulkan..Features structs
coreFeaturesStructPattern = re.compile(r'VkPhysicalDeviceVulkan[0-9][0-9]*Features')

#
# JsonValidatorGenerator - Generate helpers to cross validate device features.
class JsonValidatorGenerator(BaseGenerator):
    def __init__(self):
        BaseGenerator.__init__(self)

    def addToDict(self, dictionary, name, value):
        if name not in dictionary:
            dictionary[name] = set()
        dictionary[name].add(value)

    def generate(self):
        out = []

        out.append(f'''// *** THIS FILE IS GENERATED - DO NOT EDIT ***
            // See {os.path.basename(__file__)} for modifications

            /*
             * Copyright (c) 2024-2026 The Khronos Group Inc.
             * Copyright (c) 2024-2026 RasterGrid Kft.
             *
             * SPDX-License-Identifier: Apache-2.0
             */

             #pragma once

             ''')

        out.append('// NOLINTBEGIN') # Wrap for clang-tidy to ignore

        self.generatedMethods: dict[str] = dict()

        self.validate_basic_methods: list[str] = []
        self.validate_Handle_methods: list[str] = []
        self.validate_Enum_methods: list[str] = []
        self.validate_Flags_methods: list[str] = []
        self.validate_structChain_methods: list[str] = []
        self.validate_struct_contents_methods: list[str] = []
        
        self.basicTypes: list[str] = []

        self.genBasicMethods()

        for struct in [self.vk.structs[x] for x in PipelineJsonHelper.getAllValidatedStructs()]:
            self.genStructChainMethod(struct)

        # Map feature names to structs that have them
        featureMap = dict()
        for struct, info in self.vk.structs.items():
            if featuresStructPattern.match(struct) is None:
                continue

            for feature in info.members:
                if feature.type == 'VkBool32':
                    self.addToDict(featureMap, feature.name, struct)

        # Generate a comment for every feature regarding where it may be coming from, then sort the
        # features by that comment.  That ensures features of the same struct end up together.
        featuresAndOrigins = sorted([(', '.join(sorted(structs)), feature)
                                        for feature, structs in featureMap.items()])

        out.append('''
            #include "vksc_pipeline_json_base.hpp"
            #include "vulkan/pcjson/vksc_pipeline_json.h"

            #include <vulkan/vulkan.h>
            #include <vulkan/utility/vk_struct_helper.hpp>
            #include <vulkan/vk_enum_string_helper.h>

            #include <sstream>
            #include <unordered_set>
            #include <unordered_map>
            #include <string.h>

            namespace pcjson {

            struct CStringHash {
                size_t operator()(const char* s) const {
                    return std::hash<std::string_view>{}(s);
                }
            };

            struct CStringEqual {
                bool operator()(const char* a, const char* b) const {
                    return strcmp(a, b) == 0;
                }
            };

            using SafeExtensionSet = std::unordered_set<std::string>;
            using UnsafeExtensionSet = std::unordered_set<const char*, CStringHash, CStringEqual>;

            static std::unordered_set<VkStructureType> CollectPnextTypes(const void* pNext) {
                std::unordered_set<VkStructureType> types;
                auto* current = static_cast<const VkBaseInStructure*>(pNext);

                while (current) {
                    types.insert(current->sType);
                    current = current->pNext;
                }

                return types;
            }

            // Union of all features defined in VkPhysicalDevice*Features* structs
            struct DeviceFeatures {
            ''')
        for origins, feature in featuresAndOrigins:
            out.append(f'// {origins}\n')
            out.append(f'bool {feature};\n')
        out.append('''
            };
            
            class ValidatorBase : protected Base {
            protected:
                struct HandleKeyHash {
                    size_t operator()(const std::pair<uint64_t, const void*>& p) const {
                        size_t h1 = std::hash<uint64_t>{}(p.first);
                        size_t h2 = std::hash<const void*>{}(p.second);

                        return h1 ^ (h2 << 1);
                    }
                };

                std::unordered_map<std::pair<uint64_t, const void*>, const void*, HandleKeyHash> api_create_infos_{};
                const VpjData* pipeline_data_{ nullptr };
                bool referred_object_create_info_validation_enabled_{ true };
                
        ''')

        # Generate validate device features method
        out.append('''
            void ValidateDeviceFeatures(const DeviceFeatures &deviceFeatures, const DeviceFeatures &pipelineFeatures)
            {
                const char* pipeline_feature_missing_error_str = 
                    " is enabled at device creation, but is not enabled in the pipeline description\\n";
                const char* device_feature_missing_error_str =
                    " is enabled in the pipeline description, but is not enabled at device creation\\n";
            ''')

        for origins, feature in featuresAndOrigins:
            out.append(f'''if (deviceFeatures.{feature} && !pipelineFeatures.{feature}) {{
                            Error() << "{feature}" << pipeline_feature_missing_error_str;
                        }}
                        if (pipelineFeatures.{feature} && !deviceFeatures.{feature}) {{
                            Error() << "{feature}" << device_feature_missing_error_str;
                        }}
            ''')

        out.append('''
            }
            ''')

        # Handle pCreateInfo->pEnabledFeatures first, it's the only one not necessarily found in the
        # pNext chain.
        out.append('''
            void GetEnabledFeatures(const VkPhysicalDeviceFeatures *pEnabledFeatures, const void* pInNext, uint32_t enabledExtensionCount,
                                          const char* const* ppEnabledExtensionNames, DeviceFeatures *features) {
                // Initialize all to false
                *features = {};

                // handle VkPhysicalDeviceFeatures specially as it is not part of the pNext chain,
                // and when it is (through VkPhysicalDeviceFeatures2), it requires an extra indirection.
                const VkPhysicalDeviceFeatures *core_features = pEnabledFeatures;
                if (core_features == nullptr) {
                    const VkPhysicalDeviceFeatures2 *features2 = vku::FindStructInPNextChain<VkPhysicalDeviceFeatures2>(pInNext);
                    if (features2 != nullptr) {
                        core_features = &features2->features;
                    }
                }
                if (core_features != nullptr) {
            ''')
        for member in self.vk.structs['VkPhysicalDeviceFeatures'].members:
            if member.type == 'VkBool32':
                out.append(f'features->{member.name} = core_features->{member.name} == VK_TRUE;\n')
        out.append('}\n')

        # Handle every features struct in the pnext chain.
        out.append('''
                for(const VkBaseInStructure* pNext = reinterpret_cast<const VkBaseInStructure *>(pInNext);
                    pNext != nullptr; pNext = pNext->pNext) {
                    switch (pNext->sType) {
            ''')

        for struct, info in self.vk.structs.items():
            if featuresStructPattern.match(struct) is None:
                continue
            if info.sType is None:
                # Only features struct without an sType is VkPhysicalDeviceFeatures
                assert(struct == 'VkPhysicalDeviceFeatures')
                continue
            if struct == 'VkPhysicalDeviceFeatures2':
                # VkPhysicalDeviceFeatures2 is already handled
                continue

            out.extend([f'#ifdef {info.protect}\n'] if info.protect else [])
            out.append(f'case {info.sType}:')
            out.append('{\n')
            out.append(f'const {struct} *enabled = reinterpret_cast<const {struct} *>(pNext);\n')

            for member in info.members:
                if member.type == 'VkBool32':
                    feature = member.name
                    out.append(f'features->{feature} |= enabled->{feature} == VK_TRUE;\n')

            out.append('break;\n}\n')
            out.extend([f'#endif //{info.protect}\n'] if info.protect else [])

        out.append('''
                    default:
                        break;
                    }
                }
            ''')

        # collect extensions implicitly enable features
        extension_feature_aliases = {}
        for struct, info in self.vk.structs.items():
            if coreFeaturesStructPattern.match(struct) is None:
                continue

            for member in info.members:
                if member.type == 'VkBool32':
                    if isinstance(member.capabilityAlias, ExtensionCapabilityAlias):
                        extension = member.capabilityAlias.name
                        if not extension in self.vk.extensions.values():
                            continue
                        feature = member.name
                        if not extension in extension_feature_aliases:
                            extension_feature_aliases[extension] = []
                        extension_feature_aliases[extension].append(feature)

        if extension_feature_aliases:
            out.append('''
                    // Some older extensions were made without features, but equivalent features were
                    // added to the core spec when they were promoted.  When those extensions are
                    // enabled, treat validation rules as if the corresponding feature is enabled.
                    for (uint32_t i = 0; i < enabledExtensionCount; i++) {
                        const char* extension = ppEnabledExtensionNames[i];
                ''')
            for ext, features in sorted(extension_feature_aliases.items()):
                out.append(f'if (strcmp(extension, "{ext}") == 0) {{\n')
                for feature in features:
                    out.append(f'    features->{feature} = true;\n')
                out.append('}\n')
            out.append('}\n')

        out.append('}\n')
        out.append('''
            bool IsDeviceExtension(const char* extension) {
                static UnsafeExtensionSet extension_set {
            ''')
        for extension in self.vk.extensions.values():
            if extension.device:
                out.append(f'"{extension.name}",\n')
        out.append('''    };
                const auto it = extension_set.find(extension);
                return it != extension_set.end();
            }

            bool IsDeviceExtension(const std::string& extension) {
                return IsDeviceExtension(extension.c_str());
            }
        ''')

        out.append('''
            bool IsInstanceExtension(const char* extension) {
                static UnsafeExtensionSet extension_set {
            ''')
        for extension in self.vk.extensions.values():
            if extension.instance:
                out.append(f'"{extension.name}",\n')
        out.append('''    };
                const auto it = extension_set.find(extension);
                return it != extension_set.end();
            }

            bool IsInstanceExtension(const std::string& extension) {
                return IsInstanceExtension(extension.c_str());
            }
        ''')

        out.append(f'''
            {"".join(self.validate_basic_methods)}
            {"".join(self.validate_Enum_methods)}
            {"".join(self.validate_Flags_methods)}
            {"".join(self.validate_Handle_methods)}
            {"".join(self.validate_struct_contents_methods)}
            {"".join(self.validate_structChain_methods)}
        ''')

        out.append('''
            };

            }  // namespace pcjson

            ''')

        out.append('// NOLINTEND') # Wrap for clang-tidy to ignore

        self.write("".join(out))

    def genBasicMethods(self):
        # For basic types we generate simple wrappers
        self.basicTypes = ['int8_t', 'uint8_t', 'int16_t', 'uint16_t', 'int32_t', 'uint32_t', 'int64_t', 'uint64_t', 'float']
        self.basicTypes.extend(['VkDeviceSize', 'VkSampleMask'])
        self.basicTypes.append('VkBool32')
        self.basicTypes.append('size_t')

        for typeName in self.basicTypes:
            self.generatedMethods[typeName] = f'validate_{typeName}'
            return_statement = 'return v;' if typeName != 'float' else 'if (std::isnan(v)) return "NaN"; else return v;'
            self.validate_basic_methods.append(f'''void validate_{typeName}(const {typeName} deviceValue, const {typeName} pipelineValue, const LocationScope&)
            {{
                if (deviceValue != pipelineValue) {{
                    Error() << "Value mismatch";
                }}
            }}\n''')

    def genEnumMethod(self, enum: Enum) -> str:
        self.validate_Enum_methods.append(f'''
            void validate_{enum.name}(const {enum.name} deviceEnum, const {enum.name} pipelineEnum, const LocationScope&) {{
                if (deviceEnum != pipelineEnum) {{
                    Error() << "Enum value mismatch; API value: " << string_{enum.name}(deviceEnum) <<
                        "; pipeline data value: " << string_{enum.name}(pipelineEnum);
                }}
            }}
        ''')

        self.generatedMethods[enum.name] = f'validate_{enum.name}'
        return self.generatedMethods[enum.name]

    def genFlagsMethod(self, flags: Flags) -> str:
        out = []
        out.append(f'''
            void validate_{flags.name}(const {flags.name} deviceFlags, const {flags.name} pipelineFlags, const LocationScope&) {{
                if (deviceFlags != pipelineFlags) {{
                    Error() << "Flag value mismatch";
                }}
            }}
        ''')

        self.validate_Flags_methods.extend(out)
        self.generatedMethods[flags.name] = f'validate_{flags.name}'
        return self.generatedMethods[flags.name]

    def genHandleMethod(self, handle: Handle) -> str:
        # Handles are converted to uint64_t values through constructor syntax or to NULL
        self.validate_Handle_methods.append(f'''
            void validate_{handle.name}(const {handle.name} deviceHandle, const {handle.name} pipelineHandle, const LocationScope&) {{
                if (referred_object_create_info_validation_enabled_ && pipelineHandle != VK_NULL_HANDLE) {{
                    Error() << "Unable to validate handle: {handle.name}";
                }}
            }}
            ''')
        self.generatedMethods[handle.name] = f'validate_{handle.name}'
        return self.generatedMethods[handle.name]

    def genTypeMethod(self, typeName: str) -> str:
        if typeName in self.generatedMethods:
            # Do not generate methods for types if they already are generated
            return self.generatedMethods[typeName]
        elif typeName in self.vk.handles:
            return self.genHandleMethod(self.vk.handles[typeName])
        elif typeName in self.vk.structs:
            struct = self.vk.structs[typeName]
            if struct.sType is not None:
                # This is an extensible structure, generate struct chain method for it
                return self.genStructChainMethod(struct)
            else:
                # Otherwise generate the regular struct content method
                return self.genStructContentsMethod(struct)
        elif typeName in self.vk.enums:
            return self.genEnumMethod(self.vk.enums[typeName])
        elif typeName in self.vk.bitmasks:
            return self.genBitmaskMethod(self.vk.bitmasks[typeName])
        elif typeName in self.vk.flags:
            return self.genFlagsMethod(self.vk.flags[typeName])
        else:
            raise Exception(f'Unexpected type name "{typeName}"')

    def genStructChainMethod(self, struct: Struct) -> str:
        self.genStructContentsMethod(struct)

        out = []
        out.append(f'''
            void validate_{struct.name}(const {struct.name}& deviceStruct, const {struct.name}& pipelineStruct, const LocationScope& l) {{
                validate_{struct.name}_contents(deviceStruct, pipelineStruct, l);

                const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
                const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

                std::unordered_set<VkStructureType> pnext_types{{}};
                pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
                pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

                for (const auto pnext_type : pnext_types) {{
                    switch (pnext_type) {{
            ''')

        if struct.extendedBy:
            guard_helper = PlatformGuardHelper()

            for extStruct in [self.vk.structs[x] for x in struct.extendedBy]:
                out.extend(guard_helper.add_guard(extStruct.protect))

                if extStruct.name == "VkPipelineOfflineCreateInfo":
                    out.append(f'''
                        case {extStruct.sType}: {{
                            // No validation for {extStruct.name}
                            break;
                        }}
                    ''')
                else:
                    out.append(f'''
                                case {extStruct.sType}: {{
                                    const auto devicePNext = vku::FindStructInPNextChain<{extStruct.name}>(deviceStruct.pNext);
                                    const auto pipelinePNext = vku::FindStructInPNextChain<{extStruct.name}>(pipelineStruct.pNext);

                                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {{
                                        Error() << "device pnext not extended by {extStruct.sType}";
                                    }} else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {{
                                        Error() << "pipeline pnext not extended by {extStruct.sType}";
                                    }} else {{
                                        {self.genStructContentsMethod(extStruct)}(*devicePNext, *pipelinePNext, CreateScope("pNext<{extStruct.name}>"));
                                    }}
                                    break;
                                }}
                        ''')

            out.extend(guard_helper.add_guard(None))

        out.append(f'''
                        default:
                            if (device_pnext_types.count(pnext_type) != 0) {{
                                Error() << "[Device] Invalid structure type extending {struct.name}: " << pnext_type;
                            }}
                            if (pipeline_pnext_types.count(pnext_type) != 0) {{
                                Error() << "[PipelineData] Invalid structure type extending {struct.name}: " << pnext_type;
                            }}
                            break;
                    }}
                }}
            }};
            ''')

        self.validate_structChain_methods.extend(out)

        self.generatedMethods[struct.name] = f'validate_{struct.name}'
        return self.generatedMethods[struct.name]

    def genStructContentsMethod(self, struct: Struct):
        if struct.name in self.generatedMethods:
            return f'validate_{struct.name}_contents'
        
        guard_helper = PlatformGuardHelper()

        out = []
        out.extend(guard_helper.add_guard(struct.protect))

        out.append(f'''
            void validate_{struct.name}_contents (const {struct.name}& deviceStruct, const {struct.name}& pipelineStruct, const LocationScope& l) {{
        ''')

        for member in struct.members:
            if member.name in ['pNext']:
                # Do not handle pNext here as it is already handled in genStructChainMethod
                continue

            match StructMemberHelper.getMemberType(self.vk, self.basicTypes, member):
                case TypeCategory.STRING:
                    if (struct.name == 'VkPipelineShaderStageCreateInfo' and member.name == 'pName'):
                        out.append(f'''
                            if (deviceStruct.{member.name} != nullptr && pipelineStruct.{member.name} != nullptr) {{
                                if (strcmp(deviceStruct.{member.name}, pipelineStruct.{member.name}) != 0) {{
                                    Error() << "String value mismatch in {struct.name}.{member.name}";
                                }}
                            }}
                        ''')
                    else:
                        out.append(f'''
                            if (deviceStruct.{member.name} != nullptr && pipelineStruct.{member.name} != nullptr) {{
                                if (strcmp(deviceStruct.{member.name}, pipelineStruct.{member.name}) != 0) {{
                                    Error() << "String value mismatch in {struct.name}.{member.name}";
                                }}
                            }} else if (deviceStruct.{member.name} == nullptr && pipelineStruct.{member.name} != nullptr) {{
                                Error() << "{member.name} is null in device create info";
                            }} else if (deviceStruct.{member.name} != nullptr && pipelineStruct.{member.name} == nullptr) {{
                                Error() << "{member.name} is null in pipeline info";
                            }}
                        ''')
                        

                case TypeCategory.STRING_FIXED_SIZE_ARRAY | TypeCategory.STRING_ARRAY:
                    raise Exception(f"Unhandled string array")

                case TypeCategory.BINARY:
                    if (struct.name == 'VkSpecializationInfo' and member.name == 'pData'):
                        out.append(f'''
                            if (deviceStruct.pData != nullptr && pipelineStruct.pData != nullptr) {{
                                size_t minDataSize = std::min(deviceStruct.dataSize, pipelineStruct.dataSize);
                                if (memcmp(deviceStruct.pData, pipelineStruct.pData, minDataSize) != 0) {{
                                    Error() << "Binary data mismatch";
                                }}
                            }}
                        ''')
                    else:
                        raise Exception(f"Unhandled binary data")

                case TypeCategory.POINTER:
                    if (member.name == "pSpecializationInfo"):
                        out.append(f'''
                            if (deviceStruct.{member.name} != nullptr && pipelineStruct.{member.name} != nullptr) {{
                                {self.genTypeMethod(member.type)}(*deviceStruct.{member.name}, *pipelineStruct.{member.name}, CreateScope("{member.name}"));
                            }}''')
                    else:   
                        out.append(f'''
                            if (deviceStruct.{member.name} != nullptr && pipelineStruct.{member.name} != nullptr) {{
                                {self.genTypeMethod(member.type)}(*deviceStruct.{member.name}, *pipelineStruct.{member.name}, CreateScope("{member.name}"));
                            }} else if (deviceStruct.{member.name} == nullptr && pipelineStruct.{member.name} != nullptr) {{
                                Error() << "{member.name} is null in device create info";
                            }} else if (deviceStruct.{member.name} != nullptr && pipelineStruct.{member.name} == nullptr) {{
                                Error() << "{member.name} is null in pipeline info";
                            }}
                        ''')

                case TypeCategory.FIXED_SIZE_ARRAY | TypeCategory.ARRAY:
                    if member.fixedSizeArray and (len(member.fixedSizeArray) != 1 or member.length != member.fixedSizeArray[0]):
                        raise Exception(f"Unhandled fixedSizedArray: {struct.name}.{member.name} size: {member.fixedSizeArray}")

                    def fixupLengthExpr(structName, lengthExpr):
                        if "rasterizationSamples" in lengthExpr:
                            return "size_t(" + lengthExpr.replace("rasterizationSamples", structName + ".rasterizationSamples") + ")"
                        elif lengthExpr.isdigit():
                            return lengthExpr
                        elif lengthExpr == "VK_UUID_SIZE":
                            # TODO: Add constant handling once we have constants
                            return lengthExpr
                        else:
                            return structName + "." + lengthExpr

                    out.append(f'''
                        {{
                            if (deviceStruct.{member.name} != nullptr && pipelineStruct.{member.name} != nullptr) {{
                                size_t minCount = std::min({fixupLengthExpr("deviceStruct", member.length)}, {fixupLengthExpr("pipelineStruct", member.length)});
                                for (size_t i = 0; i < minCount; i++)
                                {{
                                    {self.genTypeMethod(member.type)}(deviceStruct.{member.name}[i], pipelineStruct.{member.name}[i], CreateScope("{member.name}"));
                                }}
                            }}
                        }}
                    ''')

                case TypeCategory.STRUCT | TypeCategory.BASIC | TypeCategory.ENUM | TypeCategory.FLAGS | TypeCategory.HANDLE:
                    out.append(f'{self.genTypeMethod(member.type)}(deviceStruct.{member.name}, pipelineStruct.{member.name}, CreateScope("{member.name}"));')

                case TypeCategory.BITMASK:
                    out.append(f'''
                    if (deviceStruct.{member.name} != pipelineStruct.{member.name}) {{
                        Error() << "Data mismatch in {struct.name}.{member.name}";
                    }}
                ''')

        out.append(f'''
            }}

            void validate_{struct.name}_contents (const {struct.name}* deviceStruct, const {struct.name}* pipelineStruct, const LocationScope& l) {{
                if (deviceStruct != nullptr && pipelineStruct != nullptr) {{
                    validate_{struct.name}_contents(*deviceStruct, *pipelineStruct, l);
                }} else if (deviceStruct == nullptr && pipelineStruct != nullptr) {{
                    Error() << "member is null in device create info";
                }} else if (deviceStruct != nullptr && pipelineStruct == nullptr) {{
                    Error() << "member is null in pipeline info";
                }}
            }}
        ''')

        out.extend(guard_helper.add_guard(None))

        self.validate_struct_contents_methods.extend(out)
        self.generatedMethods[struct.name] = f'validate_{struct.name}_contents'
        return self.generatedMethods[struct.name]
