#!/usr/bin/python3 -i
#
# Copyright (c) 2024-2026 The Khronos Group Inc.
# Copyright (c) 2024-2026 RasterGrid Kft.
#
# SPDX-License-Identifier: Apache-2.0

import os
import re
from base_generator import BaseGenerator
from vulkan_object import ExtensionCapabilityAlias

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

            #include <vulkan/vulkan.h>
            #include <vulkan/utility/vk_struct_helper.hpp>

            #include <sstream>
            #include <unordered_set>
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

        out.append('''
            };

            }  // namespace pcjson

            ''')

        out.append('// NOLINTEND') # Wrap for clang-tidy to ignore

        self.write("".join(out))
