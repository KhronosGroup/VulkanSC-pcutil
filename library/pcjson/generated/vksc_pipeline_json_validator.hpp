// *** THIS FILE IS GENERATED - DO NOT EDIT ***
// See json_validator_generator.py for modifications

/*
 * Copyright (c) 2024-2026 The Khronos Group Inc.
 * Copyright (c) 2024-2026 RasterGrid Kft.
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#pragma once

// NOLINTBEGIN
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
    size_t operator()(const char* s) const { return std::hash<std::string_view>{}(s); }
};

struct CStringEqual {
    bool operator()(const char* a, const char* b) const { return strcmp(a, b) == 0; }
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
    // VkPhysicalDevice16BitStorageFeatures, VkPhysicalDeviceVulkan11Features
    bool storageBuffer16BitAccess;
    // VkPhysicalDevice16BitStorageFeatures, VkPhysicalDeviceVulkan11Features
    bool storageInputOutput16;
    // VkPhysicalDevice16BitStorageFeatures, VkPhysicalDeviceVulkan11Features
    bool storagePushConstant16;
    // VkPhysicalDevice16BitStorageFeatures, VkPhysicalDeviceVulkan11Features
    bool uniformAndStorageBuffer16BitAccess;
    // VkPhysicalDevice4444FormatsFeaturesEXT
    bool formatA4B4G4R4;
    // VkPhysicalDevice4444FormatsFeaturesEXT
    bool formatA4R4G4B4;
    // VkPhysicalDevice8BitStorageFeatures, VkPhysicalDeviceVulkan12Features
    bool storageBuffer8BitAccess;
    // VkPhysicalDevice8BitStorageFeatures, VkPhysicalDeviceVulkan12Features
    bool storagePushConstant8;
    // VkPhysicalDevice8BitStorageFeatures, VkPhysicalDeviceVulkan12Features
    bool uniformAndStorageBuffer8BitAccess;
    // VkPhysicalDeviceASTCDecodeFeaturesEXT
    bool decodeModeSharedExponent;
    // VkPhysicalDeviceBlendOperationAdvancedFeaturesEXT
    bool advancedBlendCoherentOperations;
    // VkPhysicalDeviceBufferDeviceAddressFeatures, VkPhysicalDeviceVulkan12Features
    bool bufferDeviceAddress;
    // VkPhysicalDeviceBufferDeviceAddressFeatures, VkPhysicalDeviceVulkan12Features
    bool bufferDeviceAddressCaptureReplay;
    // VkPhysicalDeviceBufferDeviceAddressFeatures, VkPhysicalDeviceVulkan12Features
    bool bufferDeviceAddressMultiDevice;
    // VkPhysicalDeviceColorWriteEnableFeaturesEXT
    bool colorWriteEnable;
    // VkPhysicalDeviceCustomBorderColorFeaturesEXT
    bool customBorderColorWithoutFormat;
    // VkPhysicalDeviceCustomBorderColorFeaturesEXT
    bool customBorderColors;
    // VkPhysicalDeviceDepthClipEnableFeaturesEXT
    bool depthClipEnable;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool descriptorBindingPartiallyBound;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool descriptorBindingSampledImageUpdateAfterBind;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool descriptorBindingStorageBufferUpdateAfterBind;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool descriptorBindingStorageImageUpdateAfterBind;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool descriptorBindingStorageTexelBufferUpdateAfterBind;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool descriptorBindingUniformBufferUpdateAfterBind;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool descriptorBindingUniformTexelBufferUpdateAfterBind;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool descriptorBindingUpdateUnusedWhilePending;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool descriptorBindingVariableDescriptorCount;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool runtimeDescriptorArray;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool shaderInputAttachmentArrayDynamicIndexing;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool shaderInputAttachmentArrayNonUniformIndexing;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool shaderSampledImageArrayNonUniformIndexing;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool shaderStorageBufferArrayNonUniformIndexing;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool shaderStorageImageArrayNonUniformIndexing;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool shaderStorageTexelBufferArrayDynamicIndexing;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool shaderStorageTexelBufferArrayNonUniformIndexing;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool shaderUniformBufferArrayNonUniformIndexing;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool shaderUniformTexelBufferArrayDynamicIndexing;
    // VkPhysicalDeviceDescriptorIndexingFeatures, VkPhysicalDeviceVulkan12Features
    bool shaderUniformTexelBufferArrayNonUniformIndexing;
    // VkPhysicalDeviceDynamicRenderingFeatures, VkPhysicalDeviceVulkan13Features
    bool dynamicRendering;
    // VkPhysicalDeviceDynamicRenderingLocalReadFeatures, VkPhysicalDeviceVulkan14Features
    bool dynamicRenderingLocalRead;
    // VkPhysicalDeviceExtendedDynamicState2FeaturesEXT
    bool extendedDynamicState2;
    // VkPhysicalDeviceExtendedDynamicState2FeaturesEXT
    bool extendedDynamicState2LogicOp;
    // VkPhysicalDeviceExtendedDynamicState2FeaturesEXT
    bool extendedDynamicState2PatchControlPoints;
    // VkPhysicalDeviceExtendedDynamicStateFeaturesEXT
    bool extendedDynamicState;
    // VkPhysicalDeviceExternalMemorySciBufFeaturesNV
    bool sciBufExport;
    // VkPhysicalDeviceExternalMemorySciBufFeaturesNV
    bool sciBufImport;
    // VkPhysicalDeviceExternalMemoryScreenBufferFeaturesQNX
    bool screenBufferImport;
    // VkPhysicalDeviceExternalSciSync2FeaturesNV
    bool sciSyncSemaphore2;
    // VkPhysicalDeviceExternalSciSync2FeaturesNV, VkPhysicalDeviceExternalSciSyncFeaturesNV
    bool sciSyncExport;
    // VkPhysicalDeviceExternalSciSync2FeaturesNV, VkPhysicalDeviceExternalSciSyncFeaturesNV
    bool sciSyncFence;
    // VkPhysicalDeviceExternalSciSync2FeaturesNV, VkPhysicalDeviceExternalSciSyncFeaturesNV
    bool sciSyncImport;
    // VkPhysicalDeviceExternalSciSyncFeaturesNV
    bool sciSyncSemaphore;
    // VkPhysicalDeviceFeatures
    bool alphaToOne;
    // VkPhysicalDeviceFeatures
    bool depthBiasClamp;
    // VkPhysicalDeviceFeatures
    bool depthBounds;
    // VkPhysicalDeviceFeatures
    bool depthClamp;
    // VkPhysicalDeviceFeatures
    bool drawIndirectFirstInstance;
    // VkPhysicalDeviceFeatures
    bool dualSrcBlend;
    // VkPhysicalDeviceFeatures
    bool fillModeNonSolid;
    // VkPhysicalDeviceFeatures
    bool fragmentStoresAndAtomics;
    // VkPhysicalDeviceFeatures
    bool fullDrawIndexUint32;
    // VkPhysicalDeviceFeatures
    bool geometryShader;
    // VkPhysicalDeviceFeatures
    bool imageCubeArray;
    // VkPhysicalDeviceFeatures
    bool independentBlend;
    // VkPhysicalDeviceFeatures
    bool inheritedQueries;
    // VkPhysicalDeviceFeatures
    bool largePoints;
    // VkPhysicalDeviceFeatures
    bool logicOp;
    // VkPhysicalDeviceFeatures
    bool multiDrawIndirect;
    // VkPhysicalDeviceFeatures
    bool multiViewport;
    // VkPhysicalDeviceFeatures
    bool occlusionQueryPrecise;
    // VkPhysicalDeviceFeatures
    bool pipelineStatisticsQuery;
    // VkPhysicalDeviceFeatures
    bool robustBufferAccess;
    // VkPhysicalDeviceFeatures
    bool sampleRateShading;
    // VkPhysicalDeviceFeatures
    bool samplerAnisotropy;
    // VkPhysicalDeviceFeatures
    bool shaderClipDistance;
    // VkPhysicalDeviceFeatures
    bool shaderCullDistance;
    // VkPhysicalDeviceFeatures
    bool shaderFloat64;
    // VkPhysicalDeviceFeatures
    bool shaderImageGatherExtended;
    // VkPhysicalDeviceFeatures
    bool shaderInt16;
    // VkPhysicalDeviceFeatures
    bool shaderInt64;
    // VkPhysicalDeviceFeatures
    bool shaderResourceMinLod;
    // VkPhysicalDeviceFeatures
    bool shaderResourceResidency;
    // VkPhysicalDeviceFeatures
    bool shaderSampledImageArrayDynamicIndexing;
    // VkPhysicalDeviceFeatures
    bool shaderStorageBufferArrayDynamicIndexing;
    // VkPhysicalDeviceFeatures
    bool shaderStorageImageArrayDynamicIndexing;
    // VkPhysicalDeviceFeatures
    bool shaderStorageImageExtendedFormats;
    // VkPhysicalDeviceFeatures
    bool shaderStorageImageMultisample;
    // VkPhysicalDeviceFeatures
    bool shaderStorageImageReadWithoutFormat;
    // VkPhysicalDeviceFeatures
    bool shaderStorageImageWriteWithoutFormat;
    // VkPhysicalDeviceFeatures
    bool shaderTessellationAndGeometryPointSize;
    // VkPhysicalDeviceFeatures
    bool shaderUniformBufferArrayDynamicIndexing;
    // VkPhysicalDeviceFeatures
    bool sparseBinding;
    // VkPhysicalDeviceFeatures
    bool sparseResidency16Samples;
    // VkPhysicalDeviceFeatures
    bool sparseResidency2Samples;
    // VkPhysicalDeviceFeatures
    bool sparseResidency4Samples;
    // VkPhysicalDeviceFeatures
    bool sparseResidency8Samples;
    // VkPhysicalDeviceFeatures
    bool sparseResidencyAliased;
    // VkPhysicalDeviceFeatures
    bool sparseResidencyBuffer;
    // VkPhysicalDeviceFeatures
    bool sparseResidencyImage2D;
    // VkPhysicalDeviceFeatures
    bool sparseResidencyImage3D;
    // VkPhysicalDeviceFeatures
    bool tessellationShader;
    // VkPhysicalDeviceFeatures
    bool textureCompressionASTC_LDR;
    // VkPhysicalDeviceFeatures
    bool textureCompressionBC;
    // VkPhysicalDeviceFeatures
    bool textureCompressionETC2;
    // VkPhysicalDeviceFeatures
    bool variableMultisampleRate;
    // VkPhysicalDeviceFeatures
    bool vertexPipelineStoresAndAtomics;
    // VkPhysicalDeviceFeatures
    bool wideLines;
    // VkPhysicalDeviceFragmentShaderInterlockFeaturesEXT
    bool fragmentShaderPixelInterlock;
    // VkPhysicalDeviceFragmentShaderInterlockFeaturesEXT
    bool fragmentShaderSampleInterlock;
    // VkPhysicalDeviceFragmentShaderInterlockFeaturesEXT
    bool fragmentShaderShadingRateInterlock;
    // VkPhysicalDeviceFragmentShadingRateFeaturesKHR
    bool attachmentFragmentShadingRate;
    // VkPhysicalDeviceFragmentShadingRateFeaturesKHR
    bool pipelineFragmentShadingRate;
    // VkPhysicalDeviceFragmentShadingRateFeaturesKHR
    bool primitiveFragmentShadingRate;
    // VkPhysicalDeviceGlobalPriorityQueryFeatures, VkPhysicalDeviceVulkan14Features
    bool globalPriorityQuery;
    // VkPhysicalDeviceHostImageCopyFeatures, VkPhysicalDeviceVulkan14Features
    bool hostImageCopy;
    // VkPhysicalDeviceHostQueryResetFeatures, VkPhysicalDeviceVulkan12Features
    bool hostQueryReset;
    // VkPhysicalDeviceImageRobustnessFeatures, VkPhysicalDeviceVulkan13Features
    bool robustImageAccess;
    // VkPhysicalDeviceImagelessFramebufferFeatures, VkPhysicalDeviceVulkan12Features
    bool imagelessFramebuffer;
    // VkPhysicalDeviceIndexTypeUint8Features, VkPhysicalDeviceVulkan14Features
    bool indexTypeUint8;
    // VkPhysicalDeviceInlineUniformBlockFeatures, VkPhysicalDeviceVulkan13Features
    bool descriptorBindingInlineUniformBlockUpdateAfterBind;
    // VkPhysicalDeviceInlineUniformBlockFeatures, VkPhysicalDeviceVulkan13Features
    bool inlineUniformBlock;
    // VkPhysicalDeviceLineRasterizationFeatures, VkPhysicalDeviceVulkan14Features
    bool bresenhamLines;
    // VkPhysicalDeviceLineRasterizationFeatures, VkPhysicalDeviceVulkan14Features
    bool rectangularLines;
    // VkPhysicalDeviceLineRasterizationFeatures, VkPhysicalDeviceVulkan14Features
    bool smoothLines;
    // VkPhysicalDeviceLineRasterizationFeatures, VkPhysicalDeviceVulkan14Features
    bool stippledBresenhamLines;
    // VkPhysicalDeviceLineRasterizationFeatures, VkPhysicalDeviceVulkan14Features
    bool stippledRectangularLines;
    // VkPhysicalDeviceLineRasterizationFeatures, VkPhysicalDeviceVulkan14Features
    bool stippledSmoothLines;
    // VkPhysicalDeviceMaintenance4Features, VkPhysicalDeviceVulkan13Features
    bool maintenance4;
    // VkPhysicalDeviceMaintenance5Features, VkPhysicalDeviceVulkan14Features
    bool maintenance5;
    // VkPhysicalDeviceMaintenance6Features, VkPhysicalDeviceVulkan14Features
    bool maintenance6;
    // VkPhysicalDeviceMultiviewFeatures, VkPhysicalDeviceVulkan11Features
    bool multiview;
    // VkPhysicalDeviceMultiviewFeatures, VkPhysicalDeviceVulkan11Features
    bool multiviewGeometryShader;
    // VkPhysicalDeviceMultiviewFeatures, VkPhysicalDeviceVulkan11Features
    bool multiviewTessellationShader;
    // VkPhysicalDevicePerformanceQueryFeaturesKHR
    bool performanceCounterMultipleQueryPools;
    // VkPhysicalDevicePerformanceQueryFeaturesKHR
    bool performanceCounterQueryPools;
    // VkPhysicalDevicePipelineCreationCacheControlFeatures, VkPhysicalDeviceVulkan13Features
    bool pipelineCreationCacheControl;
    // VkPhysicalDevicePipelineProtectedAccessFeatures, VkPhysicalDeviceVulkan14Features
    bool pipelineProtectedAccess;
    // VkPhysicalDevicePipelineRobustnessFeatures, VkPhysicalDeviceVulkan14Features
    bool pipelineRobustness;
    // VkPhysicalDevicePrivateDataFeatures, VkPhysicalDeviceVulkan13Features
    bool privateData;
    // VkPhysicalDeviceProtectedMemoryFeatures, VkPhysicalDeviceVulkan11Features
    bool protectedMemory;
    // VkPhysicalDeviceRobustness2FeaturesKHR
    bool nullDescriptor;
    // VkPhysicalDeviceRobustness2FeaturesKHR
    bool robustBufferAccess2;
    // VkPhysicalDeviceRobustness2FeaturesKHR
    bool robustImageAccess2;
    // VkPhysicalDeviceSamplerYcbcrConversionFeatures, VkPhysicalDeviceVulkan11Features
    bool samplerYcbcrConversion;
    // VkPhysicalDeviceScalarBlockLayoutFeatures, VkPhysicalDeviceVulkan12Features
    bool scalarBlockLayout;
    // VkPhysicalDeviceSeparateDepthStencilLayoutsFeatures, VkPhysicalDeviceVulkan12Features
    bool separateDepthStencilLayouts;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool shaderBufferFloat32AtomicAdd;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool shaderBufferFloat32Atomics;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool shaderBufferFloat64AtomicAdd;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool shaderBufferFloat64Atomics;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool shaderImageFloat32AtomicAdd;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool shaderImageFloat32Atomics;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool shaderSharedFloat32AtomicAdd;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool shaderSharedFloat32Atomics;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool shaderSharedFloat64AtomicAdd;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool shaderSharedFloat64Atomics;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool sparseImageFloat32AtomicAdd;
    // VkPhysicalDeviceShaderAtomicFloatFeaturesEXT
    bool sparseImageFloat32Atomics;
    // VkPhysicalDeviceShaderAtomicInt64Features, VkPhysicalDeviceVulkan12Features
    bool shaderBufferInt64Atomics;
    // VkPhysicalDeviceShaderAtomicInt64Features, VkPhysicalDeviceVulkan12Features
    bool shaderSharedInt64Atomics;
    // VkPhysicalDeviceShaderClockFeaturesKHR
    bool shaderDeviceClock;
    // VkPhysicalDeviceShaderClockFeaturesKHR
    bool shaderSubgroupClock;
    // VkPhysicalDeviceShaderDemoteToHelperInvocationFeatures, VkPhysicalDeviceVulkan13Features
    bool shaderDemoteToHelperInvocation;
    // VkPhysicalDeviceShaderDrawParametersFeatures, VkPhysicalDeviceVulkan11Features
    bool shaderDrawParameters;
    // VkPhysicalDeviceShaderExpectAssumeFeatures, VkPhysicalDeviceVulkan14Features
    bool shaderExpectAssume;
    // VkPhysicalDeviceShaderFloat16Int8Features, VkPhysicalDeviceVulkan12Features
    bool shaderFloat16;
    // VkPhysicalDeviceShaderFloat16Int8Features, VkPhysicalDeviceVulkan12Features
    bool shaderInt8;
    // VkPhysicalDeviceShaderFloatControls2Features, VkPhysicalDeviceVulkan14Features
    bool shaderFloatControls2;
    // VkPhysicalDeviceShaderImageAtomicInt64FeaturesEXT
    bool shaderImageInt64Atomics;
    // VkPhysicalDeviceShaderImageAtomicInt64FeaturesEXT
    bool sparseImageInt64Atomics;
    // VkPhysicalDeviceShaderIntegerDotProductFeatures, VkPhysicalDeviceVulkan13Features
    bool shaderIntegerDotProduct;
    // VkPhysicalDeviceShaderSubgroupExtendedTypesFeatures, VkPhysicalDeviceVulkan12Features
    bool shaderSubgroupExtendedTypes;
    // VkPhysicalDeviceShaderSubgroupRotateFeatures, VkPhysicalDeviceVulkan14Features
    bool shaderSubgroupRotate;
    // VkPhysicalDeviceShaderSubgroupRotateFeatures, VkPhysicalDeviceVulkan14Features
    bool shaderSubgroupRotateClustered;
    // VkPhysicalDeviceShaderTerminateInvocationFeatures, VkPhysicalDeviceVulkan13Features
    bool shaderTerminateInvocation;
    // VkPhysicalDeviceSubgroupSizeControlFeatures, VkPhysicalDeviceVulkan13Features
    bool computeFullSubgroups;
    // VkPhysicalDeviceSubgroupSizeControlFeatures, VkPhysicalDeviceVulkan13Features
    bool subgroupSizeControl;
    // VkPhysicalDeviceSynchronization2Features, VkPhysicalDeviceVulkan13Features
    bool synchronization2;
    // VkPhysicalDeviceTexelBufferAlignmentFeaturesEXT
    bool texelBufferAlignment;
    // VkPhysicalDeviceTextureCompressionASTCHDRFeatures, VkPhysicalDeviceVulkan13Features
    bool textureCompressionASTC_HDR;
    // VkPhysicalDeviceTimelineSemaphoreFeatures, VkPhysicalDeviceVulkan12Features
    bool timelineSemaphore;
    // VkPhysicalDeviceUniformBufferStandardLayoutFeatures, VkPhysicalDeviceVulkan12Features
    bool uniformBufferStandardLayout;
    // VkPhysicalDeviceVariablePointersFeatures, VkPhysicalDeviceVulkan11Features
    bool variablePointers;
    // VkPhysicalDeviceVariablePointersFeatures, VkPhysicalDeviceVulkan11Features
    bool variablePointersStorageBuffer;
    // VkPhysicalDeviceVertexAttributeDivisorFeatures, VkPhysicalDeviceVulkan14Features
    bool vertexAttributeInstanceRateDivisor;
    // VkPhysicalDeviceVertexAttributeDivisorFeatures, VkPhysicalDeviceVulkan14Features
    bool vertexAttributeInstanceRateZeroDivisor;
    // VkPhysicalDeviceVertexInputDynamicStateFeaturesEXT
    bool vertexInputDynamicState;
    // VkPhysicalDeviceVulkan12Features
    bool descriptorIndexing;
    // VkPhysicalDeviceVulkan12Features
    bool drawIndirectCount;
    // VkPhysicalDeviceVulkan12Features
    bool samplerFilterMinmax;
    // VkPhysicalDeviceVulkan12Features
    bool samplerMirrorClampToEdge;
    // VkPhysicalDeviceVulkan12Features
    bool shaderOutputLayer;
    // VkPhysicalDeviceVulkan12Features
    bool shaderOutputViewportIndex;
    // VkPhysicalDeviceVulkan12Features
    bool subgroupBroadcastDynamicId;
    // VkPhysicalDeviceVulkan12Features, VkPhysicalDeviceVulkanMemoryModelFeatures
    bool vulkanMemoryModel;
    // VkPhysicalDeviceVulkan12Features, VkPhysicalDeviceVulkanMemoryModelFeatures
    bool vulkanMemoryModelAvailabilityVisibilityChains;
    // VkPhysicalDeviceVulkan12Features, VkPhysicalDeviceVulkanMemoryModelFeatures
    bool vulkanMemoryModelDeviceScope;
    // VkPhysicalDeviceVulkan13Features, VkPhysicalDeviceZeroInitializeWorkgroupMemoryFeatures
    bool shaderZeroInitializeWorkgroupMemory;
    // VkPhysicalDeviceVulkan14Features
    bool pushDescriptor;
    // VkPhysicalDeviceVulkanSC10Features
    bool shaderAtomicInstructions;
    // VkPhysicalDeviceYcbcr2Plane444FormatsFeaturesEXT
    bool ycbcr2plane444Formats;
    // VkPhysicalDeviceYcbcrImageArraysFeaturesEXT
    bool ycbcrImageArrays;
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
    const VpjData* pipeline_data_{nullptr};
    bool referred_object_create_info_validation_enabled_{true};

    void ValidateDeviceFeatures(const DeviceFeatures& deviceFeatures, const DeviceFeatures& pipelineFeatures) {
        const char* pipeline_feature_missing_error_str =
            " is enabled at device creation, but is not enabled in the pipeline description\n";
        const char* device_feature_missing_error_str =
            " is enabled in the pipeline description, but is not enabled at device creation\n";
        if (deviceFeatures.storageBuffer16BitAccess && !pipelineFeatures.storageBuffer16BitAccess) {
            Error() << "storageBuffer16BitAccess" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.storageBuffer16BitAccess && !deviceFeatures.storageBuffer16BitAccess) {
            Error() << "storageBuffer16BitAccess" << device_feature_missing_error_str;
        }
        if (deviceFeatures.storageInputOutput16 && !pipelineFeatures.storageInputOutput16) {
            Error() << "storageInputOutput16" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.storageInputOutput16 && !deviceFeatures.storageInputOutput16) {
            Error() << "storageInputOutput16" << device_feature_missing_error_str;
        }
        if (deviceFeatures.storagePushConstant16 && !pipelineFeatures.storagePushConstant16) {
            Error() << "storagePushConstant16" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.storagePushConstant16 && !deviceFeatures.storagePushConstant16) {
            Error() << "storagePushConstant16" << device_feature_missing_error_str;
        }
        if (deviceFeatures.uniformAndStorageBuffer16BitAccess && !pipelineFeatures.uniformAndStorageBuffer16BitAccess) {
            Error() << "uniformAndStorageBuffer16BitAccess" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.uniformAndStorageBuffer16BitAccess && !deviceFeatures.uniformAndStorageBuffer16BitAccess) {
            Error() << "uniformAndStorageBuffer16BitAccess" << device_feature_missing_error_str;
        }
        if (deviceFeatures.formatA4B4G4R4 && !pipelineFeatures.formatA4B4G4R4) {
            Error() << "formatA4B4G4R4" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.formatA4B4G4R4 && !deviceFeatures.formatA4B4G4R4) {
            Error() << "formatA4B4G4R4" << device_feature_missing_error_str;
        }
        if (deviceFeatures.formatA4R4G4B4 && !pipelineFeatures.formatA4R4G4B4) {
            Error() << "formatA4R4G4B4" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.formatA4R4G4B4 && !deviceFeatures.formatA4R4G4B4) {
            Error() << "formatA4R4G4B4" << device_feature_missing_error_str;
        }
        if (deviceFeatures.storageBuffer8BitAccess && !pipelineFeatures.storageBuffer8BitAccess) {
            Error() << "storageBuffer8BitAccess" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.storageBuffer8BitAccess && !deviceFeatures.storageBuffer8BitAccess) {
            Error() << "storageBuffer8BitAccess" << device_feature_missing_error_str;
        }
        if (deviceFeatures.storagePushConstant8 && !pipelineFeatures.storagePushConstant8) {
            Error() << "storagePushConstant8" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.storagePushConstant8 && !deviceFeatures.storagePushConstant8) {
            Error() << "storagePushConstant8" << device_feature_missing_error_str;
        }
        if (deviceFeatures.uniformAndStorageBuffer8BitAccess && !pipelineFeatures.uniformAndStorageBuffer8BitAccess) {
            Error() << "uniformAndStorageBuffer8BitAccess" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.uniformAndStorageBuffer8BitAccess && !deviceFeatures.uniformAndStorageBuffer8BitAccess) {
            Error() << "uniformAndStorageBuffer8BitAccess" << device_feature_missing_error_str;
        }
        if (deviceFeatures.decodeModeSharedExponent && !pipelineFeatures.decodeModeSharedExponent) {
            Error() << "decodeModeSharedExponent" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.decodeModeSharedExponent && !deviceFeatures.decodeModeSharedExponent) {
            Error() << "decodeModeSharedExponent" << device_feature_missing_error_str;
        }
        if (deviceFeatures.advancedBlendCoherentOperations && !pipelineFeatures.advancedBlendCoherentOperations) {
            Error() << "advancedBlendCoherentOperations" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.advancedBlendCoherentOperations && !deviceFeatures.advancedBlendCoherentOperations) {
            Error() << "advancedBlendCoherentOperations" << device_feature_missing_error_str;
        }
        if (deviceFeatures.bufferDeviceAddress && !pipelineFeatures.bufferDeviceAddress) {
            Error() << "bufferDeviceAddress" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.bufferDeviceAddress && !deviceFeatures.bufferDeviceAddress) {
            Error() << "bufferDeviceAddress" << device_feature_missing_error_str;
        }
        if (deviceFeatures.bufferDeviceAddressCaptureReplay && !pipelineFeatures.bufferDeviceAddressCaptureReplay) {
            Error() << "bufferDeviceAddressCaptureReplay" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.bufferDeviceAddressCaptureReplay && !deviceFeatures.bufferDeviceAddressCaptureReplay) {
            Error() << "bufferDeviceAddressCaptureReplay" << device_feature_missing_error_str;
        }
        if (deviceFeatures.bufferDeviceAddressMultiDevice && !pipelineFeatures.bufferDeviceAddressMultiDevice) {
            Error() << "bufferDeviceAddressMultiDevice" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.bufferDeviceAddressMultiDevice && !deviceFeatures.bufferDeviceAddressMultiDevice) {
            Error() << "bufferDeviceAddressMultiDevice" << device_feature_missing_error_str;
        }
        if (deviceFeatures.colorWriteEnable && !pipelineFeatures.colorWriteEnable) {
            Error() << "colorWriteEnable" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.colorWriteEnable && !deviceFeatures.colorWriteEnable) {
            Error() << "colorWriteEnable" << device_feature_missing_error_str;
        }
        if (deviceFeatures.customBorderColorWithoutFormat && !pipelineFeatures.customBorderColorWithoutFormat) {
            Error() << "customBorderColorWithoutFormat" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.customBorderColorWithoutFormat && !deviceFeatures.customBorderColorWithoutFormat) {
            Error() << "customBorderColorWithoutFormat" << device_feature_missing_error_str;
        }
        if (deviceFeatures.customBorderColors && !pipelineFeatures.customBorderColors) {
            Error() << "customBorderColors" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.customBorderColors && !deviceFeatures.customBorderColors) {
            Error() << "customBorderColors" << device_feature_missing_error_str;
        }
        if (deviceFeatures.depthClipEnable && !pipelineFeatures.depthClipEnable) {
            Error() << "depthClipEnable" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.depthClipEnable && !deviceFeatures.depthClipEnable) {
            Error() << "depthClipEnable" << device_feature_missing_error_str;
        }
        if (deviceFeatures.descriptorBindingPartiallyBound && !pipelineFeatures.descriptorBindingPartiallyBound) {
            Error() << "descriptorBindingPartiallyBound" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.descriptorBindingPartiallyBound && !deviceFeatures.descriptorBindingPartiallyBound) {
            Error() << "descriptorBindingPartiallyBound" << device_feature_missing_error_str;
        }
        if (deviceFeatures.descriptorBindingSampledImageUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingSampledImageUpdateAfterBind) {
            Error() << "descriptorBindingSampledImageUpdateAfterBind" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.descriptorBindingSampledImageUpdateAfterBind &&
            !deviceFeatures.descriptorBindingSampledImageUpdateAfterBind) {
            Error() << "descriptorBindingSampledImageUpdateAfterBind" << device_feature_missing_error_str;
        }
        if (deviceFeatures.descriptorBindingStorageBufferUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingStorageBufferUpdateAfterBind) {
            Error() << "descriptorBindingStorageBufferUpdateAfterBind" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.descriptorBindingStorageBufferUpdateAfterBind &&
            !deviceFeatures.descriptorBindingStorageBufferUpdateAfterBind) {
            Error() << "descriptorBindingStorageBufferUpdateAfterBind" << device_feature_missing_error_str;
        }
        if (deviceFeatures.descriptorBindingStorageImageUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingStorageImageUpdateAfterBind) {
            Error() << "descriptorBindingStorageImageUpdateAfterBind" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.descriptorBindingStorageImageUpdateAfterBind &&
            !deviceFeatures.descriptorBindingStorageImageUpdateAfterBind) {
            Error() << "descriptorBindingStorageImageUpdateAfterBind" << device_feature_missing_error_str;
        }
        if (deviceFeatures.descriptorBindingStorageTexelBufferUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingStorageTexelBufferUpdateAfterBind) {
            Error() << "descriptorBindingStorageTexelBufferUpdateAfterBind" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.descriptorBindingStorageTexelBufferUpdateAfterBind &&
            !deviceFeatures.descriptorBindingStorageTexelBufferUpdateAfterBind) {
            Error() << "descriptorBindingStorageTexelBufferUpdateAfterBind" << device_feature_missing_error_str;
        }
        if (deviceFeatures.descriptorBindingUniformBufferUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingUniformBufferUpdateAfterBind) {
            Error() << "descriptorBindingUniformBufferUpdateAfterBind" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.descriptorBindingUniformBufferUpdateAfterBind &&
            !deviceFeatures.descriptorBindingUniformBufferUpdateAfterBind) {
            Error() << "descriptorBindingUniformBufferUpdateAfterBind" << device_feature_missing_error_str;
        }
        if (deviceFeatures.descriptorBindingUniformTexelBufferUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingUniformTexelBufferUpdateAfterBind) {
            Error() << "descriptorBindingUniformTexelBufferUpdateAfterBind" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.descriptorBindingUniformTexelBufferUpdateAfterBind &&
            !deviceFeatures.descriptorBindingUniformTexelBufferUpdateAfterBind) {
            Error() << "descriptorBindingUniformTexelBufferUpdateAfterBind" << device_feature_missing_error_str;
        }
        if (deviceFeatures.descriptorBindingUpdateUnusedWhilePending &&
            !pipelineFeatures.descriptorBindingUpdateUnusedWhilePending) {
            Error() << "descriptorBindingUpdateUnusedWhilePending" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.descriptorBindingUpdateUnusedWhilePending &&
            !deviceFeatures.descriptorBindingUpdateUnusedWhilePending) {
            Error() << "descriptorBindingUpdateUnusedWhilePending" << device_feature_missing_error_str;
        }
        if (deviceFeatures.descriptorBindingVariableDescriptorCount && !pipelineFeatures.descriptorBindingVariableDescriptorCount) {
            Error() << "descriptorBindingVariableDescriptorCount" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.descriptorBindingVariableDescriptorCount && !deviceFeatures.descriptorBindingVariableDescriptorCount) {
            Error() << "descriptorBindingVariableDescriptorCount" << device_feature_missing_error_str;
        }
        if (deviceFeatures.runtimeDescriptorArray && !pipelineFeatures.runtimeDescriptorArray) {
            Error() << "runtimeDescriptorArray" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.runtimeDescriptorArray && !deviceFeatures.runtimeDescriptorArray) {
            Error() << "runtimeDescriptorArray" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderInputAttachmentArrayDynamicIndexing &&
            !pipelineFeatures.shaderInputAttachmentArrayDynamicIndexing) {
            Error() << "shaderInputAttachmentArrayDynamicIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderInputAttachmentArrayDynamicIndexing &&
            !deviceFeatures.shaderInputAttachmentArrayDynamicIndexing) {
            Error() << "shaderInputAttachmentArrayDynamicIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderInputAttachmentArrayNonUniformIndexing &&
            !pipelineFeatures.shaderInputAttachmentArrayNonUniformIndexing) {
            Error() << "shaderInputAttachmentArrayNonUniformIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderInputAttachmentArrayNonUniformIndexing &&
            !deviceFeatures.shaderInputAttachmentArrayNonUniformIndexing) {
            Error() << "shaderInputAttachmentArrayNonUniformIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderSampledImageArrayNonUniformIndexing &&
            !pipelineFeatures.shaderSampledImageArrayNonUniformIndexing) {
            Error() << "shaderSampledImageArrayNonUniformIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderSampledImageArrayNonUniformIndexing &&
            !deviceFeatures.shaderSampledImageArrayNonUniformIndexing) {
            Error() << "shaderSampledImageArrayNonUniformIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderStorageBufferArrayNonUniformIndexing &&
            !pipelineFeatures.shaderStorageBufferArrayNonUniformIndexing) {
            Error() << "shaderStorageBufferArrayNonUniformIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderStorageBufferArrayNonUniformIndexing &&
            !deviceFeatures.shaderStorageBufferArrayNonUniformIndexing) {
            Error() << "shaderStorageBufferArrayNonUniformIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderStorageImageArrayNonUniformIndexing &&
            !pipelineFeatures.shaderStorageImageArrayNonUniformIndexing) {
            Error() << "shaderStorageImageArrayNonUniformIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderStorageImageArrayNonUniformIndexing &&
            !deviceFeatures.shaderStorageImageArrayNonUniformIndexing) {
            Error() << "shaderStorageImageArrayNonUniformIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderStorageTexelBufferArrayDynamicIndexing &&
            !pipelineFeatures.shaderStorageTexelBufferArrayDynamicIndexing) {
            Error() << "shaderStorageTexelBufferArrayDynamicIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderStorageTexelBufferArrayDynamicIndexing &&
            !deviceFeatures.shaderStorageTexelBufferArrayDynamicIndexing) {
            Error() << "shaderStorageTexelBufferArrayDynamicIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderStorageTexelBufferArrayNonUniformIndexing &&
            !pipelineFeatures.shaderStorageTexelBufferArrayNonUniformIndexing) {
            Error() << "shaderStorageTexelBufferArrayNonUniformIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderStorageTexelBufferArrayNonUniformIndexing &&
            !deviceFeatures.shaderStorageTexelBufferArrayNonUniformIndexing) {
            Error() << "shaderStorageTexelBufferArrayNonUniformIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderUniformBufferArrayNonUniformIndexing &&
            !pipelineFeatures.shaderUniformBufferArrayNonUniformIndexing) {
            Error() << "shaderUniformBufferArrayNonUniformIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderUniformBufferArrayNonUniformIndexing &&
            !deviceFeatures.shaderUniformBufferArrayNonUniformIndexing) {
            Error() << "shaderUniformBufferArrayNonUniformIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderUniformTexelBufferArrayDynamicIndexing &&
            !pipelineFeatures.shaderUniformTexelBufferArrayDynamicIndexing) {
            Error() << "shaderUniformTexelBufferArrayDynamicIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderUniformTexelBufferArrayDynamicIndexing &&
            !deviceFeatures.shaderUniformTexelBufferArrayDynamicIndexing) {
            Error() << "shaderUniformTexelBufferArrayDynamicIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderUniformTexelBufferArrayNonUniformIndexing &&
            !pipelineFeatures.shaderUniformTexelBufferArrayNonUniformIndexing) {
            Error() << "shaderUniformTexelBufferArrayNonUniformIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderUniformTexelBufferArrayNonUniformIndexing &&
            !deviceFeatures.shaderUniformTexelBufferArrayNonUniformIndexing) {
            Error() << "shaderUniformTexelBufferArrayNonUniformIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.dynamicRendering && !pipelineFeatures.dynamicRendering) {
            Error() << "dynamicRendering" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.dynamicRendering && !deviceFeatures.dynamicRendering) {
            Error() << "dynamicRendering" << device_feature_missing_error_str;
        }
        if (deviceFeatures.dynamicRenderingLocalRead && !pipelineFeatures.dynamicRenderingLocalRead) {
            Error() << "dynamicRenderingLocalRead" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.dynamicRenderingLocalRead && !deviceFeatures.dynamicRenderingLocalRead) {
            Error() << "dynamicRenderingLocalRead" << device_feature_missing_error_str;
        }
        if (deviceFeatures.extendedDynamicState2 && !pipelineFeatures.extendedDynamicState2) {
            Error() << "extendedDynamicState2" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.extendedDynamicState2 && !deviceFeatures.extendedDynamicState2) {
            Error() << "extendedDynamicState2" << device_feature_missing_error_str;
        }
        if (deviceFeatures.extendedDynamicState2LogicOp && !pipelineFeatures.extendedDynamicState2LogicOp) {
            Error() << "extendedDynamicState2LogicOp" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.extendedDynamicState2LogicOp && !deviceFeatures.extendedDynamicState2LogicOp) {
            Error() << "extendedDynamicState2LogicOp" << device_feature_missing_error_str;
        }
        if (deviceFeatures.extendedDynamicState2PatchControlPoints && !pipelineFeatures.extendedDynamicState2PatchControlPoints) {
            Error() << "extendedDynamicState2PatchControlPoints" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.extendedDynamicState2PatchControlPoints && !deviceFeatures.extendedDynamicState2PatchControlPoints) {
            Error() << "extendedDynamicState2PatchControlPoints" << device_feature_missing_error_str;
        }
        if (deviceFeatures.extendedDynamicState && !pipelineFeatures.extendedDynamicState) {
            Error() << "extendedDynamicState" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.extendedDynamicState && !deviceFeatures.extendedDynamicState) {
            Error() << "extendedDynamicState" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sciBufExport && !pipelineFeatures.sciBufExport) {
            Error() << "sciBufExport" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sciBufExport && !deviceFeatures.sciBufExport) {
            Error() << "sciBufExport" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sciBufImport && !pipelineFeatures.sciBufImport) {
            Error() << "sciBufImport" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sciBufImport && !deviceFeatures.sciBufImport) {
            Error() << "sciBufImport" << device_feature_missing_error_str;
        }
        if (deviceFeatures.screenBufferImport && !pipelineFeatures.screenBufferImport) {
            Error() << "screenBufferImport" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.screenBufferImport && !deviceFeatures.screenBufferImport) {
            Error() << "screenBufferImport" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sciSyncSemaphore2 && !pipelineFeatures.sciSyncSemaphore2) {
            Error() << "sciSyncSemaphore2" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sciSyncSemaphore2 && !deviceFeatures.sciSyncSemaphore2) {
            Error() << "sciSyncSemaphore2" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sciSyncExport && !pipelineFeatures.sciSyncExport) {
            Error() << "sciSyncExport" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sciSyncExport && !deviceFeatures.sciSyncExport) {
            Error() << "sciSyncExport" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sciSyncFence && !pipelineFeatures.sciSyncFence) {
            Error() << "sciSyncFence" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sciSyncFence && !deviceFeatures.sciSyncFence) {
            Error() << "sciSyncFence" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sciSyncImport && !pipelineFeatures.sciSyncImport) {
            Error() << "sciSyncImport" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sciSyncImport && !deviceFeatures.sciSyncImport) {
            Error() << "sciSyncImport" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sciSyncSemaphore && !pipelineFeatures.sciSyncSemaphore) {
            Error() << "sciSyncSemaphore" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sciSyncSemaphore && !deviceFeatures.sciSyncSemaphore) {
            Error() << "sciSyncSemaphore" << device_feature_missing_error_str;
        }
        if (deviceFeatures.alphaToOne && !pipelineFeatures.alphaToOne) {
            Error() << "alphaToOne" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.alphaToOne && !deviceFeatures.alphaToOne) {
            Error() << "alphaToOne" << device_feature_missing_error_str;
        }
        if (deviceFeatures.depthBiasClamp && !pipelineFeatures.depthBiasClamp) {
            Error() << "depthBiasClamp" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.depthBiasClamp && !deviceFeatures.depthBiasClamp) {
            Error() << "depthBiasClamp" << device_feature_missing_error_str;
        }
        if (deviceFeatures.depthBounds && !pipelineFeatures.depthBounds) {
            Error() << "depthBounds" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.depthBounds && !deviceFeatures.depthBounds) {
            Error() << "depthBounds" << device_feature_missing_error_str;
        }
        if (deviceFeatures.depthClamp && !pipelineFeatures.depthClamp) {
            Error() << "depthClamp" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.depthClamp && !deviceFeatures.depthClamp) {
            Error() << "depthClamp" << device_feature_missing_error_str;
        }
        if (deviceFeatures.drawIndirectFirstInstance && !pipelineFeatures.drawIndirectFirstInstance) {
            Error() << "drawIndirectFirstInstance" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.drawIndirectFirstInstance && !deviceFeatures.drawIndirectFirstInstance) {
            Error() << "drawIndirectFirstInstance" << device_feature_missing_error_str;
        }
        if (deviceFeatures.dualSrcBlend && !pipelineFeatures.dualSrcBlend) {
            Error() << "dualSrcBlend" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.dualSrcBlend && !deviceFeatures.dualSrcBlend) {
            Error() << "dualSrcBlend" << device_feature_missing_error_str;
        }
        if (deviceFeatures.fillModeNonSolid && !pipelineFeatures.fillModeNonSolid) {
            Error() << "fillModeNonSolid" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.fillModeNonSolid && !deviceFeatures.fillModeNonSolid) {
            Error() << "fillModeNonSolid" << device_feature_missing_error_str;
        }
        if (deviceFeatures.fragmentStoresAndAtomics && !pipelineFeatures.fragmentStoresAndAtomics) {
            Error() << "fragmentStoresAndAtomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.fragmentStoresAndAtomics && !deviceFeatures.fragmentStoresAndAtomics) {
            Error() << "fragmentStoresAndAtomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.fullDrawIndexUint32 && !pipelineFeatures.fullDrawIndexUint32) {
            Error() << "fullDrawIndexUint32" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.fullDrawIndexUint32 && !deviceFeatures.fullDrawIndexUint32) {
            Error() << "fullDrawIndexUint32" << device_feature_missing_error_str;
        }
        if (deviceFeatures.geometryShader && !pipelineFeatures.geometryShader) {
            Error() << "geometryShader" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.geometryShader && !deviceFeatures.geometryShader) {
            Error() << "geometryShader" << device_feature_missing_error_str;
        }
        if (deviceFeatures.imageCubeArray && !pipelineFeatures.imageCubeArray) {
            Error() << "imageCubeArray" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.imageCubeArray && !deviceFeatures.imageCubeArray) {
            Error() << "imageCubeArray" << device_feature_missing_error_str;
        }
        if (deviceFeatures.independentBlend && !pipelineFeatures.independentBlend) {
            Error() << "independentBlend" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.independentBlend && !deviceFeatures.independentBlend) {
            Error() << "independentBlend" << device_feature_missing_error_str;
        }
        if (deviceFeatures.inheritedQueries && !pipelineFeatures.inheritedQueries) {
            Error() << "inheritedQueries" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.inheritedQueries && !deviceFeatures.inheritedQueries) {
            Error() << "inheritedQueries" << device_feature_missing_error_str;
        }
        if (deviceFeatures.largePoints && !pipelineFeatures.largePoints) {
            Error() << "largePoints" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.largePoints && !deviceFeatures.largePoints) {
            Error() << "largePoints" << device_feature_missing_error_str;
        }
        if (deviceFeatures.logicOp && !pipelineFeatures.logicOp) {
            Error() << "logicOp" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.logicOp && !deviceFeatures.logicOp) {
            Error() << "logicOp" << device_feature_missing_error_str;
        }
        if (deviceFeatures.multiDrawIndirect && !pipelineFeatures.multiDrawIndirect) {
            Error() << "multiDrawIndirect" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.multiDrawIndirect && !deviceFeatures.multiDrawIndirect) {
            Error() << "multiDrawIndirect" << device_feature_missing_error_str;
        }
        if (deviceFeatures.multiViewport && !pipelineFeatures.multiViewport) {
            Error() << "multiViewport" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.multiViewport && !deviceFeatures.multiViewport) {
            Error() << "multiViewport" << device_feature_missing_error_str;
        }
        if (deviceFeatures.occlusionQueryPrecise && !pipelineFeatures.occlusionQueryPrecise) {
            Error() << "occlusionQueryPrecise" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.occlusionQueryPrecise && !deviceFeatures.occlusionQueryPrecise) {
            Error() << "occlusionQueryPrecise" << device_feature_missing_error_str;
        }
        if (deviceFeatures.pipelineStatisticsQuery && !pipelineFeatures.pipelineStatisticsQuery) {
            Error() << "pipelineStatisticsQuery" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.pipelineStatisticsQuery && !deviceFeatures.pipelineStatisticsQuery) {
            Error() << "pipelineStatisticsQuery" << device_feature_missing_error_str;
        }
        if (deviceFeatures.robustBufferAccess && !pipelineFeatures.robustBufferAccess) {
            Error() << "robustBufferAccess" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.robustBufferAccess && !deviceFeatures.robustBufferAccess) {
            Error() << "robustBufferAccess" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sampleRateShading && !pipelineFeatures.sampleRateShading) {
            Error() << "sampleRateShading" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sampleRateShading && !deviceFeatures.sampleRateShading) {
            Error() << "sampleRateShading" << device_feature_missing_error_str;
        }
        if (deviceFeatures.samplerAnisotropy && !pipelineFeatures.samplerAnisotropy) {
            Error() << "samplerAnisotropy" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.samplerAnisotropy && !deviceFeatures.samplerAnisotropy) {
            Error() << "samplerAnisotropy" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderClipDistance && !pipelineFeatures.shaderClipDistance) {
            Error() << "shaderClipDistance" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderClipDistance && !deviceFeatures.shaderClipDistance) {
            Error() << "shaderClipDistance" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderCullDistance && !pipelineFeatures.shaderCullDistance) {
            Error() << "shaderCullDistance" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderCullDistance && !deviceFeatures.shaderCullDistance) {
            Error() << "shaderCullDistance" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderFloat64 && !pipelineFeatures.shaderFloat64) {
            Error() << "shaderFloat64" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderFloat64 && !deviceFeatures.shaderFloat64) {
            Error() << "shaderFloat64" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderImageGatherExtended && !pipelineFeatures.shaderImageGatherExtended) {
            Error() << "shaderImageGatherExtended" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderImageGatherExtended && !deviceFeatures.shaderImageGatherExtended) {
            Error() << "shaderImageGatherExtended" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderInt16 && !pipelineFeatures.shaderInt16) {
            Error() << "shaderInt16" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderInt16 && !deviceFeatures.shaderInt16) {
            Error() << "shaderInt16" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderInt64 && !pipelineFeatures.shaderInt64) {
            Error() << "shaderInt64" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderInt64 && !deviceFeatures.shaderInt64) {
            Error() << "shaderInt64" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderResourceMinLod && !pipelineFeatures.shaderResourceMinLod) {
            Error() << "shaderResourceMinLod" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderResourceMinLod && !deviceFeatures.shaderResourceMinLod) {
            Error() << "shaderResourceMinLod" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderResourceResidency && !pipelineFeatures.shaderResourceResidency) {
            Error() << "shaderResourceResidency" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderResourceResidency && !deviceFeatures.shaderResourceResidency) {
            Error() << "shaderResourceResidency" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderSampledImageArrayDynamicIndexing && !pipelineFeatures.shaderSampledImageArrayDynamicIndexing) {
            Error() << "shaderSampledImageArrayDynamicIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderSampledImageArrayDynamicIndexing && !deviceFeatures.shaderSampledImageArrayDynamicIndexing) {
            Error() << "shaderSampledImageArrayDynamicIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderStorageBufferArrayDynamicIndexing && !pipelineFeatures.shaderStorageBufferArrayDynamicIndexing) {
            Error() << "shaderStorageBufferArrayDynamicIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderStorageBufferArrayDynamicIndexing && !deviceFeatures.shaderStorageBufferArrayDynamicIndexing) {
            Error() << "shaderStorageBufferArrayDynamicIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderStorageImageArrayDynamicIndexing && !pipelineFeatures.shaderStorageImageArrayDynamicIndexing) {
            Error() << "shaderStorageImageArrayDynamicIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderStorageImageArrayDynamicIndexing && !deviceFeatures.shaderStorageImageArrayDynamicIndexing) {
            Error() << "shaderStorageImageArrayDynamicIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderStorageImageExtendedFormats && !pipelineFeatures.shaderStorageImageExtendedFormats) {
            Error() << "shaderStorageImageExtendedFormats" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderStorageImageExtendedFormats && !deviceFeatures.shaderStorageImageExtendedFormats) {
            Error() << "shaderStorageImageExtendedFormats" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderStorageImageMultisample && !pipelineFeatures.shaderStorageImageMultisample) {
            Error() << "shaderStorageImageMultisample" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderStorageImageMultisample && !deviceFeatures.shaderStorageImageMultisample) {
            Error() << "shaderStorageImageMultisample" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderStorageImageReadWithoutFormat && !pipelineFeatures.shaderStorageImageReadWithoutFormat) {
            Error() << "shaderStorageImageReadWithoutFormat" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderStorageImageReadWithoutFormat && !deviceFeatures.shaderStorageImageReadWithoutFormat) {
            Error() << "shaderStorageImageReadWithoutFormat" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderStorageImageWriteWithoutFormat && !pipelineFeatures.shaderStorageImageWriteWithoutFormat) {
            Error() << "shaderStorageImageWriteWithoutFormat" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderStorageImageWriteWithoutFormat && !deviceFeatures.shaderStorageImageWriteWithoutFormat) {
            Error() << "shaderStorageImageWriteWithoutFormat" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderTessellationAndGeometryPointSize && !pipelineFeatures.shaderTessellationAndGeometryPointSize) {
            Error() << "shaderTessellationAndGeometryPointSize" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderTessellationAndGeometryPointSize && !deviceFeatures.shaderTessellationAndGeometryPointSize) {
            Error() << "shaderTessellationAndGeometryPointSize" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderUniformBufferArrayDynamicIndexing && !pipelineFeatures.shaderUniformBufferArrayDynamicIndexing) {
            Error() << "shaderUniformBufferArrayDynamicIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderUniformBufferArrayDynamicIndexing && !deviceFeatures.shaderUniformBufferArrayDynamicIndexing) {
            Error() << "shaderUniformBufferArrayDynamicIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseBinding && !pipelineFeatures.sparseBinding) {
            Error() << "sparseBinding" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseBinding && !deviceFeatures.sparseBinding) {
            Error() << "sparseBinding" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseResidency16Samples && !pipelineFeatures.sparseResidency16Samples) {
            Error() << "sparseResidency16Samples" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseResidency16Samples && !deviceFeatures.sparseResidency16Samples) {
            Error() << "sparseResidency16Samples" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseResidency2Samples && !pipelineFeatures.sparseResidency2Samples) {
            Error() << "sparseResidency2Samples" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseResidency2Samples && !deviceFeatures.sparseResidency2Samples) {
            Error() << "sparseResidency2Samples" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseResidency4Samples && !pipelineFeatures.sparseResidency4Samples) {
            Error() << "sparseResidency4Samples" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseResidency4Samples && !deviceFeatures.sparseResidency4Samples) {
            Error() << "sparseResidency4Samples" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseResidency8Samples && !pipelineFeatures.sparseResidency8Samples) {
            Error() << "sparseResidency8Samples" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseResidency8Samples && !deviceFeatures.sparseResidency8Samples) {
            Error() << "sparseResidency8Samples" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseResidencyAliased && !pipelineFeatures.sparseResidencyAliased) {
            Error() << "sparseResidencyAliased" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseResidencyAliased && !deviceFeatures.sparseResidencyAliased) {
            Error() << "sparseResidencyAliased" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseResidencyBuffer && !pipelineFeatures.sparseResidencyBuffer) {
            Error() << "sparseResidencyBuffer" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseResidencyBuffer && !deviceFeatures.sparseResidencyBuffer) {
            Error() << "sparseResidencyBuffer" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseResidencyImage2D && !pipelineFeatures.sparseResidencyImage2D) {
            Error() << "sparseResidencyImage2D" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseResidencyImage2D && !deviceFeatures.sparseResidencyImage2D) {
            Error() << "sparseResidencyImage2D" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseResidencyImage3D && !pipelineFeatures.sparseResidencyImage3D) {
            Error() << "sparseResidencyImage3D" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseResidencyImage3D && !deviceFeatures.sparseResidencyImage3D) {
            Error() << "sparseResidencyImage3D" << device_feature_missing_error_str;
        }
        if (deviceFeatures.tessellationShader && !pipelineFeatures.tessellationShader) {
            Error() << "tessellationShader" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.tessellationShader && !deviceFeatures.tessellationShader) {
            Error() << "tessellationShader" << device_feature_missing_error_str;
        }
        if (deviceFeatures.textureCompressionASTC_LDR && !pipelineFeatures.textureCompressionASTC_LDR) {
            Error() << "textureCompressionASTC_LDR" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.textureCompressionASTC_LDR && !deviceFeatures.textureCompressionASTC_LDR) {
            Error() << "textureCompressionASTC_LDR" << device_feature_missing_error_str;
        }
        if (deviceFeatures.textureCompressionBC && !pipelineFeatures.textureCompressionBC) {
            Error() << "textureCompressionBC" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.textureCompressionBC && !deviceFeatures.textureCompressionBC) {
            Error() << "textureCompressionBC" << device_feature_missing_error_str;
        }
        if (deviceFeatures.textureCompressionETC2 && !pipelineFeatures.textureCompressionETC2) {
            Error() << "textureCompressionETC2" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.textureCompressionETC2 && !deviceFeatures.textureCompressionETC2) {
            Error() << "textureCompressionETC2" << device_feature_missing_error_str;
        }
        if (deviceFeatures.variableMultisampleRate && !pipelineFeatures.variableMultisampleRate) {
            Error() << "variableMultisampleRate" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.variableMultisampleRate && !deviceFeatures.variableMultisampleRate) {
            Error() << "variableMultisampleRate" << device_feature_missing_error_str;
        }
        if (deviceFeatures.vertexPipelineStoresAndAtomics && !pipelineFeatures.vertexPipelineStoresAndAtomics) {
            Error() << "vertexPipelineStoresAndAtomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.vertexPipelineStoresAndAtomics && !deviceFeatures.vertexPipelineStoresAndAtomics) {
            Error() << "vertexPipelineStoresAndAtomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.wideLines && !pipelineFeatures.wideLines) {
            Error() << "wideLines" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.wideLines && !deviceFeatures.wideLines) {
            Error() << "wideLines" << device_feature_missing_error_str;
        }
        if (deviceFeatures.fragmentShaderPixelInterlock && !pipelineFeatures.fragmentShaderPixelInterlock) {
            Error() << "fragmentShaderPixelInterlock" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.fragmentShaderPixelInterlock && !deviceFeatures.fragmentShaderPixelInterlock) {
            Error() << "fragmentShaderPixelInterlock" << device_feature_missing_error_str;
        }
        if (deviceFeatures.fragmentShaderSampleInterlock && !pipelineFeatures.fragmentShaderSampleInterlock) {
            Error() << "fragmentShaderSampleInterlock" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.fragmentShaderSampleInterlock && !deviceFeatures.fragmentShaderSampleInterlock) {
            Error() << "fragmentShaderSampleInterlock" << device_feature_missing_error_str;
        }
        if (deviceFeatures.fragmentShaderShadingRateInterlock && !pipelineFeatures.fragmentShaderShadingRateInterlock) {
            Error() << "fragmentShaderShadingRateInterlock" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.fragmentShaderShadingRateInterlock && !deviceFeatures.fragmentShaderShadingRateInterlock) {
            Error() << "fragmentShaderShadingRateInterlock" << device_feature_missing_error_str;
        }
        if (deviceFeatures.attachmentFragmentShadingRate && !pipelineFeatures.attachmentFragmentShadingRate) {
            Error() << "attachmentFragmentShadingRate" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.attachmentFragmentShadingRate && !deviceFeatures.attachmentFragmentShadingRate) {
            Error() << "attachmentFragmentShadingRate" << device_feature_missing_error_str;
        }
        if (deviceFeatures.pipelineFragmentShadingRate && !pipelineFeatures.pipelineFragmentShadingRate) {
            Error() << "pipelineFragmentShadingRate" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.pipelineFragmentShadingRate && !deviceFeatures.pipelineFragmentShadingRate) {
            Error() << "pipelineFragmentShadingRate" << device_feature_missing_error_str;
        }
        if (deviceFeatures.primitiveFragmentShadingRate && !pipelineFeatures.primitiveFragmentShadingRate) {
            Error() << "primitiveFragmentShadingRate" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.primitiveFragmentShadingRate && !deviceFeatures.primitiveFragmentShadingRate) {
            Error() << "primitiveFragmentShadingRate" << device_feature_missing_error_str;
        }
        if (deviceFeatures.globalPriorityQuery && !pipelineFeatures.globalPriorityQuery) {
            Error() << "globalPriorityQuery" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.globalPriorityQuery && !deviceFeatures.globalPriorityQuery) {
            Error() << "globalPriorityQuery" << device_feature_missing_error_str;
        }
        if (deviceFeatures.hostImageCopy && !pipelineFeatures.hostImageCopy) {
            Error() << "hostImageCopy" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.hostImageCopy && !deviceFeatures.hostImageCopy) {
            Error() << "hostImageCopy" << device_feature_missing_error_str;
        }
        if (deviceFeatures.hostQueryReset && !pipelineFeatures.hostQueryReset) {
            Error() << "hostQueryReset" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.hostQueryReset && !deviceFeatures.hostQueryReset) {
            Error() << "hostQueryReset" << device_feature_missing_error_str;
        }
        if (deviceFeatures.robustImageAccess && !pipelineFeatures.robustImageAccess) {
            Error() << "robustImageAccess" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.robustImageAccess && !deviceFeatures.robustImageAccess) {
            Error() << "robustImageAccess" << device_feature_missing_error_str;
        }
        if (deviceFeatures.imagelessFramebuffer && !pipelineFeatures.imagelessFramebuffer) {
            Error() << "imagelessFramebuffer" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.imagelessFramebuffer && !deviceFeatures.imagelessFramebuffer) {
            Error() << "imagelessFramebuffer" << device_feature_missing_error_str;
        }
        if (deviceFeatures.indexTypeUint8 && !pipelineFeatures.indexTypeUint8) {
            Error() << "indexTypeUint8" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.indexTypeUint8 && !deviceFeatures.indexTypeUint8) {
            Error() << "indexTypeUint8" << device_feature_missing_error_str;
        }
        if (deviceFeatures.descriptorBindingInlineUniformBlockUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingInlineUniformBlockUpdateAfterBind) {
            Error() << "descriptorBindingInlineUniformBlockUpdateAfterBind" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.descriptorBindingInlineUniformBlockUpdateAfterBind &&
            !deviceFeatures.descriptorBindingInlineUniformBlockUpdateAfterBind) {
            Error() << "descriptorBindingInlineUniformBlockUpdateAfterBind" << device_feature_missing_error_str;
        }
        if (deviceFeatures.inlineUniformBlock && !pipelineFeatures.inlineUniformBlock) {
            Error() << "inlineUniformBlock" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.inlineUniformBlock && !deviceFeatures.inlineUniformBlock) {
            Error() << "inlineUniformBlock" << device_feature_missing_error_str;
        }
        if (deviceFeatures.bresenhamLines && !pipelineFeatures.bresenhamLines) {
            Error() << "bresenhamLines" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.bresenhamLines && !deviceFeatures.bresenhamLines) {
            Error() << "bresenhamLines" << device_feature_missing_error_str;
        }
        if (deviceFeatures.rectangularLines && !pipelineFeatures.rectangularLines) {
            Error() << "rectangularLines" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.rectangularLines && !deviceFeatures.rectangularLines) {
            Error() << "rectangularLines" << device_feature_missing_error_str;
        }
        if (deviceFeatures.smoothLines && !pipelineFeatures.smoothLines) {
            Error() << "smoothLines" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.smoothLines && !deviceFeatures.smoothLines) {
            Error() << "smoothLines" << device_feature_missing_error_str;
        }
        if (deviceFeatures.stippledBresenhamLines && !pipelineFeatures.stippledBresenhamLines) {
            Error() << "stippledBresenhamLines" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.stippledBresenhamLines && !deviceFeatures.stippledBresenhamLines) {
            Error() << "stippledBresenhamLines" << device_feature_missing_error_str;
        }
        if (deviceFeatures.stippledRectangularLines && !pipelineFeatures.stippledRectangularLines) {
            Error() << "stippledRectangularLines" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.stippledRectangularLines && !deviceFeatures.stippledRectangularLines) {
            Error() << "stippledRectangularLines" << device_feature_missing_error_str;
        }
        if (deviceFeatures.stippledSmoothLines && !pipelineFeatures.stippledSmoothLines) {
            Error() << "stippledSmoothLines" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.stippledSmoothLines && !deviceFeatures.stippledSmoothLines) {
            Error() << "stippledSmoothLines" << device_feature_missing_error_str;
        }
        if (deviceFeatures.maintenance4 && !pipelineFeatures.maintenance4) {
            Error() << "maintenance4" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.maintenance4 && !deviceFeatures.maintenance4) {
            Error() << "maintenance4" << device_feature_missing_error_str;
        }
        if (deviceFeatures.maintenance5 && !pipelineFeatures.maintenance5) {
            Error() << "maintenance5" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.maintenance5 && !deviceFeatures.maintenance5) {
            Error() << "maintenance5" << device_feature_missing_error_str;
        }
        if (deviceFeatures.maintenance6 && !pipelineFeatures.maintenance6) {
            Error() << "maintenance6" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.maintenance6 && !deviceFeatures.maintenance6) {
            Error() << "maintenance6" << device_feature_missing_error_str;
        }
        if (deviceFeatures.multiview && !pipelineFeatures.multiview) {
            Error() << "multiview" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.multiview && !deviceFeatures.multiview) {
            Error() << "multiview" << device_feature_missing_error_str;
        }
        if (deviceFeatures.multiviewGeometryShader && !pipelineFeatures.multiviewGeometryShader) {
            Error() << "multiviewGeometryShader" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.multiviewGeometryShader && !deviceFeatures.multiviewGeometryShader) {
            Error() << "multiviewGeometryShader" << device_feature_missing_error_str;
        }
        if (deviceFeatures.multiviewTessellationShader && !pipelineFeatures.multiviewTessellationShader) {
            Error() << "multiviewTessellationShader" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.multiviewTessellationShader && !deviceFeatures.multiviewTessellationShader) {
            Error() << "multiviewTessellationShader" << device_feature_missing_error_str;
        }
        if (deviceFeatures.performanceCounterMultipleQueryPools && !pipelineFeatures.performanceCounterMultipleQueryPools) {
            Error() << "performanceCounterMultipleQueryPools" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.performanceCounterMultipleQueryPools && !deviceFeatures.performanceCounterMultipleQueryPools) {
            Error() << "performanceCounterMultipleQueryPools" << device_feature_missing_error_str;
        }
        if (deviceFeatures.performanceCounterQueryPools && !pipelineFeatures.performanceCounterQueryPools) {
            Error() << "performanceCounterQueryPools" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.performanceCounterQueryPools && !deviceFeatures.performanceCounterQueryPools) {
            Error() << "performanceCounterQueryPools" << device_feature_missing_error_str;
        }
        if (deviceFeatures.pipelineCreationCacheControl && !pipelineFeatures.pipelineCreationCacheControl) {
            Error() << "pipelineCreationCacheControl" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.pipelineCreationCacheControl && !deviceFeatures.pipelineCreationCacheControl) {
            Error() << "pipelineCreationCacheControl" << device_feature_missing_error_str;
        }
        if (deviceFeatures.pipelineProtectedAccess && !pipelineFeatures.pipelineProtectedAccess) {
            Error() << "pipelineProtectedAccess" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.pipelineProtectedAccess && !deviceFeatures.pipelineProtectedAccess) {
            Error() << "pipelineProtectedAccess" << device_feature_missing_error_str;
        }
        if (deviceFeatures.pipelineRobustness && !pipelineFeatures.pipelineRobustness) {
            Error() << "pipelineRobustness" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.pipelineRobustness && !deviceFeatures.pipelineRobustness) {
            Error() << "pipelineRobustness" << device_feature_missing_error_str;
        }
        if (deviceFeatures.privateData && !pipelineFeatures.privateData) {
            Error() << "privateData" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.privateData && !deviceFeatures.privateData) {
            Error() << "privateData" << device_feature_missing_error_str;
        }
        if (deviceFeatures.protectedMemory && !pipelineFeatures.protectedMemory) {
            Error() << "protectedMemory" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.protectedMemory && !deviceFeatures.protectedMemory) {
            Error() << "protectedMemory" << device_feature_missing_error_str;
        }
        if (deviceFeatures.nullDescriptor && !pipelineFeatures.nullDescriptor) {
            Error() << "nullDescriptor" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.nullDescriptor && !deviceFeatures.nullDescriptor) {
            Error() << "nullDescriptor" << device_feature_missing_error_str;
        }
        if (deviceFeatures.robustBufferAccess2 && !pipelineFeatures.robustBufferAccess2) {
            Error() << "robustBufferAccess2" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.robustBufferAccess2 && !deviceFeatures.robustBufferAccess2) {
            Error() << "robustBufferAccess2" << device_feature_missing_error_str;
        }
        if (deviceFeatures.robustImageAccess2 && !pipelineFeatures.robustImageAccess2) {
            Error() << "robustImageAccess2" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.robustImageAccess2 && !deviceFeatures.robustImageAccess2) {
            Error() << "robustImageAccess2" << device_feature_missing_error_str;
        }
        if (deviceFeatures.samplerYcbcrConversion && !pipelineFeatures.samplerYcbcrConversion) {
            Error() << "samplerYcbcrConversion" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.samplerYcbcrConversion && !deviceFeatures.samplerYcbcrConversion) {
            Error() << "samplerYcbcrConversion" << device_feature_missing_error_str;
        }
        if (deviceFeatures.scalarBlockLayout && !pipelineFeatures.scalarBlockLayout) {
            Error() << "scalarBlockLayout" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.scalarBlockLayout && !deviceFeatures.scalarBlockLayout) {
            Error() << "scalarBlockLayout" << device_feature_missing_error_str;
        }
        if (deviceFeatures.separateDepthStencilLayouts && !pipelineFeatures.separateDepthStencilLayouts) {
            Error() << "separateDepthStencilLayouts" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.separateDepthStencilLayouts && !deviceFeatures.separateDepthStencilLayouts) {
            Error() << "separateDepthStencilLayouts" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderBufferFloat32AtomicAdd && !pipelineFeatures.shaderBufferFloat32AtomicAdd) {
            Error() << "shaderBufferFloat32AtomicAdd" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderBufferFloat32AtomicAdd && !deviceFeatures.shaderBufferFloat32AtomicAdd) {
            Error() << "shaderBufferFloat32AtomicAdd" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderBufferFloat32Atomics && !pipelineFeatures.shaderBufferFloat32Atomics) {
            Error() << "shaderBufferFloat32Atomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderBufferFloat32Atomics && !deviceFeatures.shaderBufferFloat32Atomics) {
            Error() << "shaderBufferFloat32Atomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderBufferFloat64AtomicAdd && !pipelineFeatures.shaderBufferFloat64AtomicAdd) {
            Error() << "shaderBufferFloat64AtomicAdd" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderBufferFloat64AtomicAdd && !deviceFeatures.shaderBufferFloat64AtomicAdd) {
            Error() << "shaderBufferFloat64AtomicAdd" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderBufferFloat64Atomics && !pipelineFeatures.shaderBufferFloat64Atomics) {
            Error() << "shaderBufferFloat64Atomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderBufferFloat64Atomics && !deviceFeatures.shaderBufferFloat64Atomics) {
            Error() << "shaderBufferFloat64Atomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderImageFloat32AtomicAdd && !pipelineFeatures.shaderImageFloat32AtomicAdd) {
            Error() << "shaderImageFloat32AtomicAdd" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderImageFloat32AtomicAdd && !deviceFeatures.shaderImageFloat32AtomicAdd) {
            Error() << "shaderImageFloat32AtomicAdd" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderImageFloat32Atomics && !pipelineFeatures.shaderImageFloat32Atomics) {
            Error() << "shaderImageFloat32Atomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderImageFloat32Atomics && !deviceFeatures.shaderImageFloat32Atomics) {
            Error() << "shaderImageFloat32Atomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderSharedFloat32AtomicAdd && !pipelineFeatures.shaderSharedFloat32AtomicAdd) {
            Error() << "shaderSharedFloat32AtomicAdd" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderSharedFloat32AtomicAdd && !deviceFeatures.shaderSharedFloat32AtomicAdd) {
            Error() << "shaderSharedFloat32AtomicAdd" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderSharedFloat32Atomics && !pipelineFeatures.shaderSharedFloat32Atomics) {
            Error() << "shaderSharedFloat32Atomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderSharedFloat32Atomics && !deviceFeatures.shaderSharedFloat32Atomics) {
            Error() << "shaderSharedFloat32Atomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderSharedFloat64AtomicAdd && !pipelineFeatures.shaderSharedFloat64AtomicAdd) {
            Error() << "shaderSharedFloat64AtomicAdd" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderSharedFloat64AtomicAdd && !deviceFeatures.shaderSharedFloat64AtomicAdd) {
            Error() << "shaderSharedFloat64AtomicAdd" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderSharedFloat64Atomics && !pipelineFeatures.shaderSharedFloat64Atomics) {
            Error() << "shaderSharedFloat64Atomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderSharedFloat64Atomics && !deviceFeatures.shaderSharedFloat64Atomics) {
            Error() << "shaderSharedFloat64Atomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseImageFloat32AtomicAdd && !pipelineFeatures.sparseImageFloat32AtomicAdd) {
            Error() << "sparseImageFloat32AtomicAdd" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseImageFloat32AtomicAdd && !deviceFeatures.sparseImageFloat32AtomicAdd) {
            Error() << "sparseImageFloat32AtomicAdd" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseImageFloat32Atomics && !pipelineFeatures.sparseImageFloat32Atomics) {
            Error() << "sparseImageFloat32Atomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseImageFloat32Atomics && !deviceFeatures.sparseImageFloat32Atomics) {
            Error() << "sparseImageFloat32Atomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderBufferInt64Atomics && !pipelineFeatures.shaderBufferInt64Atomics) {
            Error() << "shaderBufferInt64Atomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderBufferInt64Atomics && !deviceFeatures.shaderBufferInt64Atomics) {
            Error() << "shaderBufferInt64Atomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderSharedInt64Atomics && !pipelineFeatures.shaderSharedInt64Atomics) {
            Error() << "shaderSharedInt64Atomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderSharedInt64Atomics && !deviceFeatures.shaderSharedInt64Atomics) {
            Error() << "shaderSharedInt64Atomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderDeviceClock && !pipelineFeatures.shaderDeviceClock) {
            Error() << "shaderDeviceClock" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderDeviceClock && !deviceFeatures.shaderDeviceClock) {
            Error() << "shaderDeviceClock" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderSubgroupClock && !pipelineFeatures.shaderSubgroupClock) {
            Error() << "shaderSubgroupClock" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderSubgroupClock && !deviceFeatures.shaderSubgroupClock) {
            Error() << "shaderSubgroupClock" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderDemoteToHelperInvocation && !pipelineFeatures.shaderDemoteToHelperInvocation) {
            Error() << "shaderDemoteToHelperInvocation" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderDemoteToHelperInvocation && !deviceFeatures.shaderDemoteToHelperInvocation) {
            Error() << "shaderDemoteToHelperInvocation" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderDrawParameters && !pipelineFeatures.shaderDrawParameters) {
            Error() << "shaderDrawParameters" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderDrawParameters && !deviceFeatures.shaderDrawParameters) {
            Error() << "shaderDrawParameters" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderExpectAssume && !pipelineFeatures.shaderExpectAssume) {
            Error() << "shaderExpectAssume" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderExpectAssume && !deviceFeatures.shaderExpectAssume) {
            Error() << "shaderExpectAssume" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderFloat16 && !pipelineFeatures.shaderFloat16) {
            Error() << "shaderFloat16" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderFloat16 && !deviceFeatures.shaderFloat16) {
            Error() << "shaderFloat16" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderInt8 && !pipelineFeatures.shaderInt8) {
            Error() << "shaderInt8" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderInt8 && !deviceFeatures.shaderInt8) {
            Error() << "shaderInt8" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderFloatControls2 && !pipelineFeatures.shaderFloatControls2) {
            Error() << "shaderFloatControls2" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderFloatControls2 && !deviceFeatures.shaderFloatControls2) {
            Error() << "shaderFloatControls2" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderImageInt64Atomics && !pipelineFeatures.shaderImageInt64Atomics) {
            Error() << "shaderImageInt64Atomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderImageInt64Atomics && !deviceFeatures.shaderImageInt64Atomics) {
            Error() << "shaderImageInt64Atomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.sparseImageInt64Atomics && !pipelineFeatures.sparseImageInt64Atomics) {
            Error() << "sparseImageInt64Atomics" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.sparseImageInt64Atomics && !deviceFeatures.sparseImageInt64Atomics) {
            Error() << "sparseImageInt64Atomics" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderIntegerDotProduct && !pipelineFeatures.shaderIntegerDotProduct) {
            Error() << "shaderIntegerDotProduct" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderIntegerDotProduct && !deviceFeatures.shaderIntegerDotProduct) {
            Error() << "shaderIntegerDotProduct" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderSubgroupExtendedTypes && !pipelineFeatures.shaderSubgroupExtendedTypes) {
            Error() << "shaderSubgroupExtendedTypes" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderSubgroupExtendedTypes && !deviceFeatures.shaderSubgroupExtendedTypes) {
            Error() << "shaderSubgroupExtendedTypes" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderSubgroupRotate && !pipelineFeatures.shaderSubgroupRotate) {
            Error() << "shaderSubgroupRotate" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderSubgroupRotate && !deviceFeatures.shaderSubgroupRotate) {
            Error() << "shaderSubgroupRotate" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderSubgroupRotateClustered && !pipelineFeatures.shaderSubgroupRotateClustered) {
            Error() << "shaderSubgroupRotateClustered" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderSubgroupRotateClustered && !deviceFeatures.shaderSubgroupRotateClustered) {
            Error() << "shaderSubgroupRotateClustered" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderTerminateInvocation && !pipelineFeatures.shaderTerminateInvocation) {
            Error() << "shaderTerminateInvocation" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderTerminateInvocation && !deviceFeatures.shaderTerminateInvocation) {
            Error() << "shaderTerminateInvocation" << device_feature_missing_error_str;
        }
        if (deviceFeatures.computeFullSubgroups && !pipelineFeatures.computeFullSubgroups) {
            Error() << "computeFullSubgroups" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.computeFullSubgroups && !deviceFeatures.computeFullSubgroups) {
            Error() << "computeFullSubgroups" << device_feature_missing_error_str;
        }
        if (deviceFeatures.subgroupSizeControl && !pipelineFeatures.subgroupSizeControl) {
            Error() << "subgroupSizeControl" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.subgroupSizeControl && !deviceFeatures.subgroupSizeControl) {
            Error() << "subgroupSizeControl" << device_feature_missing_error_str;
        }
        if (deviceFeatures.synchronization2 && !pipelineFeatures.synchronization2) {
            Error() << "synchronization2" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.synchronization2 && !deviceFeatures.synchronization2) {
            Error() << "synchronization2" << device_feature_missing_error_str;
        }
        if (deviceFeatures.texelBufferAlignment && !pipelineFeatures.texelBufferAlignment) {
            Error() << "texelBufferAlignment" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.texelBufferAlignment && !deviceFeatures.texelBufferAlignment) {
            Error() << "texelBufferAlignment" << device_feature_missing_error_str;
        }
        if (deviceFeatures.textureCompressionASTC_HDR && !pipelineFeatures.textureCompressionASTC_HDR) {
            Error() << "textureCompressionASTC_HDR" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.textureCompressionASTC_HDR && !deviceFeatures.textureCompressionASTC_HDR) {
            Error() << "textureCompressionASTC_HDR" << device_feature_missing_error_str;
        }
        if (deviceFeatures.timelineSemaphore && !pipelineFeatures.timelineSemaphore) {
            Error() << "timelineSemaphore" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.timelineSemaphore && !deviceFeatures.timelineSemaphore) {
            Error() << "timelineSemaphore" << device_feature_missing_error_str;
        }
        if (deviceFeatures.uniformBufferStandardLayout && !pipelineFeatures.uniformBufferStandardLayout) {
            Error() << "uniformBufferStandardLayout" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.uniformBufferStandardLayout && !deviceFeatures.uniformBufferStandardLayout) {
            Error() << "uniformBufferStandardLayout" << device_feature_missing_error_str;
        }
        if (deviceFeatures.variablePointers && !pipelineFeatures.variablePointers) {
            Error() << "variablePointers" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.variablePointers && !deviceFeatures.variablePointers) {
            Error() << "variablePointers" << device_feature_missing_error_str;
        }
        if (deviceFeatures.variablePointersStorageBuffer && !pipelineFeatures.variablePointersStorageBuffer) {
            Error() << "variablePointersStorageBuffer" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.variablePointersStorageBuffer && !deviceFeatures.variablePointersStorageBuffer) {
            Error() << "variablePointersStorageBuffer" << device_feature_missing_error_str;
        }
        if (deviceFeatures.vertexAttributeInstanceRateDivisor && !pipelineFeatures.vertexAttributeInstanceRateDivisor) {
            Error() << "vertexAttributeInstanceRateDivisor" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.vertexAttributeInstanceRateDivisor && !deviceFeatures.vertexAttributeInstanceRateDivisor) {
            Error() << "vertexAttributeInstanceRateDivisor" << device_feature_missing_error_str;
        }
        if (deviceFeatures.vertexAttributeInstanceRateZeroDivisor && !pipelineFeatures.vertexAttributeInstanceRateZeroDivisor) {
            Error() << "vertexAttributeInstanceRateZeroDivisor" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.vertexAttributeInstanceRateZeroDivisor && !deviceFeatures.vertexAttributeInstanceRateZeroDivisor) {
            Error() << "vertexAttributeInstanceRateZeroDivisor" << device_feature_missing_error_str;
        }
        if (deviceFeatures.vertexInputDynamicState && !pipelineFeatures.vertexInputDynamicState) {
            Error() << "vertexInputDynamicState" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.vertexInputDynamicState && !deviceFeatures.vertexInputDynamicState) {
            Error() << "vertexInputDynamicState" << device_feature_missing_error_str;
        }
        if (deviceFeatures.descriptorIndexing && !pipelineFeatures.descriptorIndexing) {
            Error() << "descriptorIndexing" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.descriptorIndexing && !deviceFeatures.descriptorIndexing) {
            Error() << "descriptorIndexing" << device_feature_missing_error_str;
        }
        if (deviceFeatures.drawIndirectCount && !pipelineFeatures.drawIndirectCount) {
            Error() << "drawIndirectCount" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.drawIndirectCount && !deviceFeatures.drawIndirectCount) {
            Error() << "drawIndirectCount" << device_feature_missing_error_str;
        }
        if (deviceFeatures.samplerFilterMinmax && !pipelineFeatures.samplerFilterMinmax) {
            Error() << "samplerFilterMinmax" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.samplerFilterMinmax && !deviceFeatures.samplerFilterMinmax) {
            Error() << "samplerFilterMinmax" << device_feature_missing_error_str;
        }
        if (deviceFeatures.samplerMirrorClampToEdge && !pipelineFeatures.samplerMirrorClampToEdge) {
            Error() << "samplerMirrorClampToEdge" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.samplerMirrorClampToEdge && !deviceFeatures.samplerMirrorClampToEdge) {
            Error() << "samplerMirrorClampToEdge" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderOutputLayer && !pipelineFeatures.shaderOutputLayer) {
            Error() << "shaderOutputLayer" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderOutputLayer && !deviceFeatures.shaderOutputLayer) {
            Error() << "shaderOutputLayer" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderOutputViewportIndex && !pipelineFeatures.shaderOutputViewportIndex) {
            Error() << "shaderOutputViewportIndex" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderOutputViewportIndex && !deviceFeatures.shaderOutputViewportIndex) {
            Error() << "shaderOutputViewportIndex" << device_feature_missing_error_str;
        }
        if (deviceFeatures.subgroupBroadcastDynamicId && !pipelineFeatures.subgroupBroadcastDynamicId) {
            Error() << "subgroupBroadcastDynamicId" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.subgroupBroadcastDynamicId && !deviceFeatures.subgroupBroadcastDynamicId) {
            Error() << "subgroupBroadcastDynamicId" << device_feature_missing_error_str;
        }
        if (deviceFeatures.vulkanMemoryModel && !pipelineFeatures.vulkanMemoryModel) {
            Error() << "vulkanMemoryModel" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.vulkanMemoryModel && !deviceFeatures.vulkanMemoryModel) {
            Error() << "vulkanMemoryModel" << device_feature_missing_error_str;
        }
        if (deviceFeatures.vulkanMemoryModelAvailabilityVisibilityChains &&
            !pipelineFeatures.vulkanMemoryModelAvailabilityVisibilityChains) {
            Error() << "vulkanMemoryModelAvailabilityVisibilityChains" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.vulkanMemoryModelAvailabilityVisibilityChains &&
            !deviceFeatures.vulkanMemoryModelAvailabilityVisibilityChains) {
            Error() << "vulkanMemoryModelAvailabilityVisibilityChains" << device_feature_missing_error_str;
        }
        if (deviceFeatures.vulkanMemoryModelDeviceScope && !pipelineFeatures.vulkanMemoryModelDeviceScope) {
            Error() << "vulkanMemoryModelDeviceScope" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.vulkanMemoryModelDeviceScope && !deviceFeatures.vulkanMemoryModelDeviceScope) {
            Error() << "vulkanMemoryModelDeviceScope" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderZeroInitializeWorkgroupMemory && !pipelineFeatures.shaderZeroInitializeWorkgroupMemory) {
            Error() << "shaderZeroInitializeWorkgroupMemory" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderZeroInitializeWorkgroupMemory && !deviceFeatures.shaderZeroInitializeWorkgroupMemory) {
            Error() << "shaderZeroInitializeWorkgroupMemory" << device_feature_missing_error_str;
        }
        if (deviceFeatures.pushDescriptor && !pipelineFeatures.pushDescriptor) {
            Error() << "pushDescriptor" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.pushDescriptor && !deviceFeatures.pushDescriptor) {
            Error() << "pushDescriptor" << device_feature_missing_error_str;
        }
        if (deviceFeatures.shaderAtomicInstructions && !pipelineFeatures.shaderAtomicInstructions) {
            Error() << "shaderAtomicInstructions" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.shaderAtomicInstructions && !deviceFeatures.shaderAtomicInstructions) {
            Error() << "shaderAtomicInstructions" << device_feature_missing_error_str;
        }
        if (deviceFeatures.ycbcr2plane444Formats && !pipelineFeatures.ycbcr2plane444Formats) {
            Error() << "ycbcr2plane444Formats" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.ycbcr2plane444Formats && !deviceFeatures.ycbcr2plane444Formats) {
            Error() << "ycbcr2plane444Formats" << device_feature_missing_error_str;
        }
        if (deviceFeatures.ycbcrImageArrays && !pipelineFeatures.ycbcrImageArrays) {
            Error() << "ycbcrImageArrays" << pipeline_feature_missing_error_str;
        }
        if (pipelineFeatures.ycbcrImageArrays && !deviceFeatures.ycbcrImageArrays) {
            Error() << "ycbcrImageArrays" << device_feature_missing_error_str;
        }
    }

    void GetEnabledFeatures(const VkPhysicalDeviceFeatures* pEnabledFeatures, const void* pInNext, uint32_t enabledExtensionCount,
                            const char* const* ppEnabledExtensionNames, DeviceFeatures* features) {
        // Initialize all to false
        *features = {};

        // handle VkPhysicalDeviceFeatures specially as it is not part of the pNext chain,
        // and when it is (through VkPhysicalDeviceFeatures2), it requires an extra indirection.
        const VkPhysicalDeviceFeatures* core_features = pEnabledFeatures;
        if (core_features == nullptr) {
            const VkPhysicalDeviceFeatures2* features2 = vku::FindStructInPNextChain<VkPhysicalDeviceFeatures2>(pInNext);
            if (features2 != nullptr) {
                core_features = &features2->features;
            }
        }
        if (core_features != nullptr) {
            features->robustBufferAccess = core_features->robustBufferAccess == VK_TRUE;
            features->fullDrawIndexUint32 = core_features->fullDrawIndexUint32 == VK_TRUE;
            features->imageCubeArray = core_features->imageCubeArray == VK_TRUE;
            features->independentBlend = core_features->independentBlend == VK_TRUE;
            features->geometryShader = core_features->geometryShader == VK_TRUE;
            features->tessellationShader = core_features->tessellationShader == VK_TRUE;
            features->sampleRateShading = core_features->sampleRateShading == VK_TRUE;
            features->dualSrcBlend = core_features->dualSrcBlend == VK_TRUE;
            features->logicOp = core_features->logicOp == VK_TRUE;
            features->multiDrawIndirect = core_features->multiDrawIndirect == VK_TRUE;
            features->drawIndirectFirstInstance = core_features->drawIndirectFirstInstance == VK_TRUE;
            features->depthClamp = core_features->depthClamp == VK_TRUE;
            features->depthBiasClamp = core_features->depthBiasClamp == VK_TRUE;
            features->fillModeNonSolid = core_features->fillModeNonSolid == VK_TRUE;
            features->depthBounds = core_features->depthBounds == VK_TRUE;
            features->wideLines = core_features->wideLines == VK_TRUE;
            features->largePoints = core_features->largePoints == VK_TRUE;
            features->alphaToOne = core_features->alphaToOne == VK_TRUE;
            features->multiViewport = core_features->multiViewport == VK_TRUE;
            features->samplerAnisotropy = core_features->samplerAnisotropy == VK_TRUE;
            features->textureCompressionETC2 = core_features->textureCompressionETC2 == VK_TRUE;
            features->textureCompressionASTC_LDR = core_features->textureCompressionASTC_LDR == VK_TRUE;
            features->textureCompressionBC = core_features->textureCompressionBC == VK_TRUE;
            features->occlusionQueryPrecise = core_features->occlusionQueryPrecise == VK_TRUE;
            features->pipelineStatisticsQuery = core_features->pipelineStatisticsQuery == VK_TRUE;
            features->vertexPipelineStoresAndAtomics = core_features->vertexPipelineStoresAndAtomics == VK_TRUE;
            features->fragmentStoresAndAtomics = core_features->fragmentStoresAndAtomics == VK_TRUE;
            features->shaderTessellationAndGeometryPointSize = core_features->shaderTessellationAndGeometryPointSize == VK_TRUE;
            features->shaderImageGatherExtended = core_features->shaderImageGatherExtended == VK_TRUE;
            features->shaderStorageImageExtendedFormats = core_features->shaderStorageImageExtendedFormats == VK_TRUE;
            features->shaderStorageImageMultisample = core_features->shaderStorageImageMultisample == VK_TRUE;
            features->shaderStorageImageReadWithoutFormat = core_features->shaderStorageImageReadWithoutFormat == VK_TRUE;
            features->shaderStorageImageWriteWithoutFormat = core_features->shaderStorageImageWriteWithoutFormat == VK_TRUE;
            features->shaderUniformBufferArrayDynamicIndexing = core_features->shaderUniformBufferArrayDynamicIndexing == VK_TRUE;
            features->shaderSampledImageArrayDynamicIndexing = core_features->shaderSampledImageArrayDynamicIndexing == VK_TRUE;
            features->shaderStorageBufferArrayDynamicIndexing = core_features->shaderStorageBufferArrayDynamicIndexing == VK_TRUE;
            features->shaderStorageImageArrayDynamicIndexing = core_features->shaderStorageImageArrayDynamicIndexing == VK_TRUE;
            features->shaderClipDistance = core_features->shaderClipDistance == VK_TRUE;
            features->shaderCullDistance = core_features->shaderCullDistance == VK_TRUE;
            features->shaderFloat64 = core_features->shaderFloat64 == VK_TRUE;
            features->shaderInt64 = core_features->shaderInt64 == VK_TRUE;
            features->shaderInt16 = core_features->shaderInt16 == VK_TRUE;
            features->shaderResourceResidency = core_features->shaderResourceResidency == VK_TRUE;
            features->shaderResourceMinLod = core_features->shaderResourceMinLod == VK_TRUE;
            features->sparseBinding = core_features->sparseBinding == VK_TRUE;
            features->sparseResidencyBuffer = core_features->sparseResidencyBuffer == VK_TRUE;
            features->sparseResidencyImage2D = core_features->sparseResidencyImage2D == VK_TRUE;
            features->sparseResidencyImage3D = core_features->sparseResidencyImage3D == VK_TRUE;
            features->sparseResidency2Samples = core_features->sparseResidency2Samples == VK_TRUE;
            features->sparseResidency4Samples = core_features->sparseResidency4Samples == VK_TRUE;
            features->sparseResidency8Samples = core_features->sparseResidency8Samples == VK_TRUE;
            features->sparseResidency16Samples = core_features->sparseResidency16Samples == VK_TRUE;
            features->sparseResidencyAliased = core_features->sparseResidencyAliased == VK_TRUE;
            features->variableMultisampleRate = core_features->variableMultisampleRate == VK_TRUE;
            features->inheritedQueries = core_features->inheritedQueries == VK_TRUE;
        }

        for (const VkBaseInStructure* pNext = reinterpret_cast<const VkBaseInStructure*>(pInNext); pNext != nullptr;
             pNext = pNext->pNext) {
            switch (pNext->sType) {
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROTECTED_MEMORY_FEATURES: {
                    const VkPhysicalDeviceProtectedMemoryFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceProtectedMemoryFeatures*>(pNext);
                    features->protectedMemory |= enabled->protectedMemory == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_16BIT_STORAGE_FEATURES: {
                    const VkPhysicalDevice16BitStorageFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDevice16BitStorageFeatures*>(pNext);
                    features->storageBuffer16BitAccess |= enabled->storageBuffer16BitAccess == VK_TRUE;
                    features->uniformAndStorageBuffer16BitAccess |= enabled->uniformAndStorageBuffer16BitAccess == VK_TRUE;
                    features->storagePushConstant16 |= enabled->storagePushConstant16 == VK_TRUE;
                    features->storageInputOutput16 |= enabled->storageInputOutput16 == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VARIABLE_POINTERS_FEATURES: {
                    const VkPhysicalDeviceVariablePointersFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceVariablePointersFeatures*>(pNext);
                    features->variablePointersStorageBuffer |= enabled->variablePointersStorageBuffer == VK_TRUE;
                    features->variablePointers |= enabled->variablePointers == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SAMPLER_YCBCR_CONVERSION_FEATURES: {
                    const VkPhysicalDeviceSamplerYcbcrConversionFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceSamplerYcbcrConversionFeatures*>(pNext);
                    features->samplerYcbcrConversion |= enabled->samplerYcbcrConversion == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MULTIVIEW_FEATURES: {
                    const VkPhysicalDeviceMultiviewFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceMultiviewFeatures*>(pNext);
                    features->multiview |= enabled->multiview == VK_TRUE;
                    features->multiviewGeometryShader |= enabled->multiviewGeometryShader == VK_TRUE;
                    features->multiviewTessellationShader |= enabled->multiviewTessellationShader == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_DRAW_PARAMETERS_FEATURES: {
                    const VkPhysicalDeviceShaderDrawParametersFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderDrawParametersFeatures*>(pNext);
                    features->shaderDrawParameters |= enabled->shaderDrawParameters == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_1_FEATURES: {
                    const VkPhysicalDeviceVulkan11Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceVulkan11Features*>(pNext);
                    features->storageBuffer16BitAccess |= enabled->storageBuffer16BitAccess == VK_TRUE;
                    features->uniformAndStorageBuffer16BitAccess |= enabled->uniformAndStorageBuffer16BitAccess == VK_TRUE;
                    features->storagePushConstant16 |= enabled->storagePushConstant16 == VK_TRUE;
                    features->storageInputOutput16 |= enabled->storageInputOutput16 == VK_TRUE;
                    features->multiview |= enabled->multiview == VK_TRUE;
                    features->multiviewGeometryShader |= enabled->multiviewGeometryShader == VK_TRUE;
                    features->multiviewTessellationShader |= enabled->multiviewTessellationShader == VK_TRUE;
                    features->variablePointersStorageBuffer |= enabled->variablePointersStorageBuffer == VK_TRUE;
                    features->variablePointers |= enabled->variablePointers == VK_TRUE;
                    features->protectedMemory |= enabled->protectedMemory == VK_TRUE;
                    features->samplerYcbcrConversion |= enabled->samplerYcbcrConversion == VK_TRUE;
                    features->shaderDrawParameters |= enabled->shaderDrawParameters == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_2_FEATURES: {
                    const VkPhysicalDeviceVulkan12Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceVulkan12Features*>(pNext);
                    features->samplerMirrorClampToEdge |= enabled->samplerMirrorClampToEdge == VK_TRUE;
                    features->drawIndirectCount |= enabled->drawIndirectCount == VK_TRUE;
                    features->storageBuffer8BitAccess |= enabled->storageBuffer8BitAccess == VK_TRUE;
                    features->uniformAndStorageBuffer8BitAccess |= enabled->uniformAndStorageBuffer8BitAccess == VK_TRUE;
                    features->storagePushConstant8 |= enabled->storagePushConstant8 == VK_TRUE;
                    features->shaderBufferInt64Atomics |= enabled->shaderBufferInt64Atomics == VK_TRUE;
                    features->shaderSharedInt64Atomics |= enabled->shaderSharedInt64Atomics == VK_TRUE;
                    features->shaderFloat16 |= enabled->shaderFloat16 == VK_TRUE;
                    features->shaderInt8 |= enabled->shaderInt8 == VK_TRUE;
                    features->descriptorIndexing |= enabled->descriptorIndexing == VK_TRUE;
                    features->shaderInputAttachmentArrayDynamicIndexing |=
                        enabled->shaderInputAttachmentArrayDynamicIndexing == VK_TRUE;
                    features->shaderUniformTexelBufferArrayDynamicIndexing |=
                        enabled->shaderUniformTexelBufferArrayDynamicIndexing == VK_TRUE;
                    features->shaderStorageTexelBufferArrayDynamicIndexing |=
                        enabled->shaderStorageTexelBufferArrayDynamicIndexing == VK_TRUE;
                    features->shaderUniformBufferArrayNonUniformIndexing |=
                        enabled->shaderUniformBufferArrayNonUniformIndexing == VK_TRUE;
                    features->shaderSampledImageArrayNonUniformIndexing |=
                        enabled->shaderSampledImageArrayNonUniformIndexing == VK_TRUE;
                    features->shaderStorageBufferArrayNonUniformIndexing |=
                        enabled->shaderStorageBufferArrayNonUniformIndexing == VK_TRUE;
                    features->shaderStorageImageArrayNonUniformIndexing |=
                        enabled->shaderStorageImageArrayNonUniformIndexing == VK_TRUE;
                    features->shaderInputAttachmentArrayNonUniformIndexing |=
                        enabled->shaderInputAttachmentArrayNonUniformIndexing == VK_TRUE;
                    features->shaderUniformTexelBufferArrayNonUniformIndexing |=
                        enabled->shaderUniformTexelBufferArrayNonUniformIndexing == VK_TRUE;
                    features->shaderStorageTexelBufferArrayNonUniformIndexing |=
                        enabled->shaderStorageTexelBufferArrayNonUniformIndexing == VK_TRUE;
                    features->descriptorBindingUniformBufferUpdateAfterBind |=
                        enabled->descriptorBindingUniformBufferUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingSampledImageUpdateAfterBind |=
                        enabled->descriptorBindingSampledImageUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingStorageImageUpdateAfterBind |=
                        enabled->descriptorBindingStorageImageUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingStorageBufferUpdateAfterBind |=
                        enabled->descriptorBindingStorageBufferUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingUniformTexelBufferUpdateAfterBind |=
                        enabled->descriptorBindingUniformTexelBufferUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingStorageTexelBufferUpdateAfterBind |=
                        enabled->descriptorBindingStorageTexelBufferUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingUpdateUnusedWhilePending |=
                        enabled->descriptorBindingUpdateUnusedWhilePending == VK_TRUE;
                    features->descriptorBindingPartiallyBound |= enabled->descriptorBindingPartiallyBound == VK_TRUE;
                    features->descriptorBindingVariableDescriptorCount |=
                        enabled->descriptorBindingVariableDescriptorCount == VK_TRUE;
                    features->runtimeDescriptorArray |= enabled->runtimeDescriptorArray == VK_TRUE;
                    features->samplerFilterMinmax |= enabled->samplerFilterMinmax == VK_TRUE;
                    features->scalarBlockLayout |= enabled->scalarBlockLayout == VK_TRUE;
                    features->imagelessFramebuffer |= enabled->imagelessFramebuffer == VK_TRUE;
                    features->uniformBufferStandardLayout |= enabled->uniformBufferStandardLayout == VK_TRUE;
                    features->shaderSubgroupExtendedTypes |= enabled->shaderSubgroupExtendedTypes == VK_TRUE;
                    features->separateDepthStencilLayouts |= enabled->separateDepthStencilLayouts == VK_TRUE;
                    features->hostQueryReset |= enabled->hostQueryReset == VK_TRUE;
                    features->timelineSemaphore |= enabled->timelineSemaphore == VK_TRUE;
                    features->bufferDeviceAddress |= enabled->bufferDeviceAddress == VK_TRUE;
                    features->bufferDeviceAddressCaptureReplay |= enabled->bufferDeviceAddressCaptureReplay == VK_TRUE;
                    features->bufferDeviceAddressMultiDevice |= enabled->bufferDeviceAddressMultiDevice == VK_TRUE;
                    features->vulkanMemoryModel |= enabled->vulkanMemoryModel == VK_TRUE;
                    features->vulkanMemoryModelDeviceScope |= enabled->vulkanMemoryModelDeviceScope == VK_TRUE;
                    features->vulkanMemoryModelAvailabilityVisibilityChains |=
                        enabled->vulkanMemoryModelAvailabilityVisibilityChains == VK_TRUE;
                    features->shaderOutputViewportIndex |= enabled->shaderOutputViewportIndex == VK_TRUE;
                    features->shaderOutputLayer |= enabled->shaderOutputLayer == VK_TRUE;
                    features->subgroupBroadcastDynamicId |= enabled->subgroupBroadcastDynamicId == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_MEMORY_MODEL_FEATURES: {
                    const VkPhysicalDeviceVulkanMemoryModelFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceVulkanMemoryModelFeatures*>(pNext);
                    features->vulkanMemoryModel |= enabled->vulkanMemoryModel == VK_TRUE;
                    features->vulkanMemoryModelDeviceScope |= enabled->vulkanMemoryModelDeviceScope == VK_TRUE;
                    features->vulkanMemoryModelAvailabilityVisibilityChains |=
                        enabled->vulkanMemoryModelAvailabilityVisibilityChains == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_HOST_QUERY_RESET_FEATURES: {
                    const VkPhysicalDeviceHostQueryResetFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceHostQueryResetFeatures*>(pNext);
                    features->hostQueryReset |= enabled->hostQueryReset == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_TIMELINE_SEMAPHORE_FEATURES: {
                    const VkPhysicalDeviceTimelineSemaphoreFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceTimelineSemaphoreFeatures*>(pNext);
                    features->timelineSemaphore |= enabled->timelineSemaphore == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_BUFFER_DEVICE_ADDRESS_FEATURES: {
                    const VkPhysicalDeviceBufferDeviceAddressFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceBufferDeviceAddressFeatures*>(pNext);
                    features->bufferDeviceAddress |= enabled->bufferDeviceAddress == VK_TRUE;
                    features->bufferDeviceAddressCaptureReplay |= enabled->bufferDeviceAddressCaptureReplay == VK_TRUE;
                    features->bufferDeviceAddressMultiDevice |= enabled->bufferDeviceAddressMultiDevice == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_8BIT_STORAGE_FEATURES: {
                    const VkPhysicalDevice8BitStorageFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDevice8BitStorageFeatures*>(pNext);
                    features->storageBuffer8BitAccess |= enabled->storageBuffer8BitAccess == VK_TRUE;
                    features->uniformAndStorageBuffer8BitAccess |= enabled->uniformAndStorageBuffer8BitAccess == VK_TRUE;
                    features->storagePushConstant8 |= enabled->storagePushConstant8 == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_ATOMIC_INT64_FEATURES: {
                    const VkPhysicalDeviceShaderAtomicInt64Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderAtomicInt64Features*>(pNext);
                    features->shaderBufferInt64Atomics |= enabled->shaderBufferInt64Atomics == VK_TRUE;
                    features->shaderSharedInt64Atomics |= enabled->shaderSharedInt64Atomics == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_FLOAT16_INT8_FEATURES: {
                    const VkPhysicalDeviceShaderFloat16Int8Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderFloat16Int8Features*>(pNext);
                    features->shaderFloat16 |= enabled->shaderFloat16 == VK_TRUE;
                    features->shaderInt8 |= enabled->shaderInt8 == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DESCRIPTOR_INDEXING_FEATURES: {
                    const VkPhysicalDeviceDescriptorIndexingFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceDescriptorIndexingFeatures*>(pNext);
                    features->shaderInputAttachmentArrayDynamicIndexing |=
                        enabled->shaderInputAttachmentArrayDynamicIndexing == VK_TRUE;
                    features->shaderUniformTexelBufferArrayDynamicIndexing |=
                        enabled->shaderUniformTexelBufferArrayDynamicIndexing == VK_TRUE;
                    features->shaderStorageTexelBufferArrayDynamicIndexing |=
                        enabled->shaderStorageTexelBufferArrayDynamicIndexing == VK_TRUE;
                    features->shaderUniformBufferArrayNonUniformIndexing |=
                        enabled->shaderUniformBufferArrayNonUniformIndexing == VK_TRUE;
                    features->shaderSampledImageArrayNonUniformIndexing |=
                        enabled->shaderSampledImageArrayNonUniformIndexing == VK_TRUE;
                    features->shaderStorageBufferArrayNonUniformIndexing |=
                        enabled->shaderStorageBufferArrayNonUniformIndexing == VK_TRUE;
                    features->shaderStorageImageArrayNonUniformIndexing |=
                        enabled->shaderStorageImageArrayNonUniformIndexing == VK_TRUE;
                    features->shaderInputAttachmentArrayNonUniformIndexing |=
                        enabled->shaderInputAttachmentArrayNonUniformIndexing == VK_TRUE;
                    features->shaderUniformTexelBufferArrayNonUniformIndexing |=
                        enabled->shaderUniformTexelBufferArrayNonUniformIndexing == VK_TRUE;
                    features->shaderStorageTexelBufferArrayNonUniformIndexing |=
                        enabled->shaderStorageTexelBufferArrayNonUniformIndexing == VK_TRUE;
                    features->descriptorBindingUniformBufferUpdateAfterBind |=
                        enabled->descriptorBindingUniformBufferUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingSampledImageUpdateAfterBind |=
                        enabled->descriptorBindingSampledImageUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingStorageImageUpdateAfterBind |=
                        enabled->descriptorBindingStorageImageUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingStorageBufferUpdateAfterBind |=
                        enabled->descriptorBindingStorageBufferUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingUniformTexelBufferUpdateAfterBind |=
                        enabled->descriptorBindingUniformTexelBufferUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingStorageTexelBufferUpdateAfterBind |=
                        enabled->descriptorBindingStorageTexelBufferUpdateAfterBind == VK_TRUE;
                    features->descriptorBindingUpdateUnusedWhilePending |=
                        enabled->descriptorBindingUpdateUnusedWhilePending == VK_TRUE;
                    features->descriptorBindingPartiallyBound |= enabled->descriptorBindingPartiallyBound == VK_TRUE;
                    features->descriptorBindingVariableDescriptorCount |=
                        enabled->descriptorBindingVariableDescriptorCount == VK_TRUE;
                    features->runtimeDescriptorArray |= enabled->runtimeDescriptorArray == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SCALAR_BLOCK_LAYOUT_FEATURES: {
                    const VkPhysicalDeviceScalarBlockLayoutFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceScalarBlockLayoutFeatures*>(pNext);
                    features->scalarBlockLayout |= enabled->scalarBlockLayout == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_UNIFORM_BUFFER_STANDARD_LAYOUT_FEATURES: {
                    const VkPhysicalDeviceUniformBufferStandardLayoutFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceUniformBufferStandardLayoutFeatures*>(pNext);
                    features->uniformBufferStandardLayout |= enabled->uniformBufferStandardLayout == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_SUBGROUP_EXTENDED_TYPES_FEATURES: {
                    const VkPhysicalDeviceShaderSubgroupExtendedTypesFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderSubgroupExtendedTypesFeatures*>(pNext);
                    features->shaderSubgroupExtendedTypes |= enabled->shaderSubgroupExtendedTypes == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_IMAGELESS_FRAMEBUFFER_FEATURES: {
                    const VkPhysicalDeviceImagelessFramebufferFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceImagelessFramebufferFeatures*>(pNext);
                    features->imagelessFramebuffer |= enabled->imagelessFramebuffer == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SEPARATE_DEPTH_STENCIL_LAYOUTS_FEATURES: {
                    const VkPhysicalDeviceSeparateDepthStencilLayoutsFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceSeparateDepthStencilLayoutsFeatures*>(pNext);
                    features->separateDepthStencilLayouts |= enabled->separateDepthStencilLayouts == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_3_FEATURES: {
                    const VkPhysicalDeviceVulkan13Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceVulkan13Features*>(pNext);
                    features->robustImageAccess |= enabled->robustImageAccess == VK_TRUE;
                    features->inlineUniformBlock |= enabled->inlineUniformBlock == VK_TRUE;
                    features->descriptorBindingInlineUniformBlockUpdateAfterBind |=
                        enabled->descriptorBindingInlineUniformBlockUpdateAfterBind == VK_TRUE;
                    features->pipelineCreationCacheControl |= enabled->pipelineCreationCacheControl == VK_TRUE;
                    features->privateData |= enabled->privateData == VK_TRUE;
                    features->shaderDemoteToHelperInvocation |= enabled->shaderDemoteToHelperInvocation == VK_TRUE;
                    features->shaderTerminateInvocation |= enabled->shaderTerminateInvocation == VK_TRUE;
                    features->subgroupSizeControl |= enabled->subgroupSizeControl == VK_TRUE;
                    features->computeFullSubgroups |= enabled->computeFullSubgroups == VK_TRUE;
                    features->synchronization2 |= enabled->synchronization2 == VK_TRUE;
                    features->textureCompressionASTC_HDR |= enabled->textureCompressionASTC_HDR == VK_TRUE;
                    features->shaderZeroInitializeWorkgroupMemory |= enabled->shaderZeroInitializeWorkgroupMemory == VK_TRUE;
                    features->dynamicRendering |= enabled->dynamicRendering == VK_TRUE;
                    features->shaderIntegerDotProduct |= enabled->shaderIntegerDotProduct == VK_TRUE;
                    features->maintenance4 |= enabled->maintenance4 == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PRIVATE_DATA_FEATURES: {
                    const VkPhysicalDevicePrivateDataFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDevicePrivateDataFeatures*>(pNext);
                    features->privateData |= enabled->privateData == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SYNCHRONIZATION_2_FEATURES: {
                    const VkPhysicalDeviceSynchronization2Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceSynchronization2Features*>(pNext);
                    features->synchronization2 |= enabled->synchronization2 == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_TEXTURE_COMPRESSION_ASTC_HDR_FEATURES: {
                    const VkPhysicalDeviceTextureCompressionASTCHDRFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceTextureCompressionASTCHDRFeatures*>(pNext);
                    features->textureCompressionASTC_HDR |= enabled->textureCompressionASTC_HDR == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MAINTENANCE_4_FEATURES: {
                    const VkPhysicalDeviceMaintenance4Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceMaintenance4Features*>(pNext);
                    features->maintenance4 |= enabled->maintenance4 == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_TERMINATE_INVOCATION_FEATURES: {
                    const VkPhysicalDeviceShaderTerminateInvocationFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderTerminateInvocationFeatures*>(pNext);
                    features->shaderTerminateInvocation |= enabled->shaderTerminateInvocation == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_DEMOTE_TO_HELPER_INVOCATION_FEATURES: {
                    const VkPhysicalDeviceShaderDemoteToHelperInvocationFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderDemoteToHelperInvocationFeatures*>(pNext);
                    features->shaderDemoteToHelperInvocation |= enabled->shaderDemoteToHelperInvocation == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PIPELINE_CREATION_CACHE_CONTROL_FEATURES: {
                    const VkPhysicalDevicePipelineCreationCacheControlFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDevicePipelineCreationCacheControlFeatures*>(pNext);
                    features->pipelineCreationCacheControl |= enabled->pipelineCreationCacheControl == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_ZERO_INITIALIZE_WORKGROUP_MEMORY_FEATURES: {
                    const VkPhysicalDeviceZeroInitializeWorkgroupMemoryFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceZeroInitializeWorkgroupMemoryFeatures*>(pNext);
                    features->shaderZeroInitializeWorkgroupMemory |= enabled->shaderZeroInitializeWorkgroupMemory == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_IMAGE_ROBUSTNESS_FEATURES: {
                    const VkPhysicalDeviceImageRobustnessFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceImageRobustnessFeatures*>(pNext);
                    features->robustImageAccess |= enabled->robustImageAccess == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SUBGROUP_SIZE_CONTROL_FEATURES: {
                    const VkPhysicalDeviceSubgroupSizeControlFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceSubgroupSizeControlFeatures*>(pNext);
                    features->subgroupSizeControl |= enabled->subgroupSizeControl == VK_TRUE;
                    features->computeFullSubgroups |= enabled->computeFullSubgroups == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_INLINE_UNIFORM_BLOCK_FEATURES: {
                    const VkPhysicalDeviceInlineUniformBlockFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceInlineUniformBlockFeatures*>(pNext);
                    features->inlineUniformBlock |= enabled->inlineUniformBlock == VK_TRUE;
                    features->descriptorBindingInlineUniformBlockUpdateAfterBind |=
                        enabled->descriptorBindingInlineUniformBlockUpdateAfterBind == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_INTEGER_DOT_PRODUCT_FEATURES: {
                    const VkPhysicalDeviceShaderIntegerDotProductFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderIntegerDotProductFeatures*>(pNext);
                    features->shaderIntegerDotProduct |= enabled->shaderIntegerDotProduct == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DYNAMIC_RENDERING_FEATURES: {
                    const VkPhysicalDeviceDynamicRenderingFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceDynamicRenderingFeatures*>(pNext);
                    features->dynamicRendering |= enabled->dynamicRendering == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_4_FEATURES: {
                    const VkPhysicalDeviceVulkan14Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceVulkan14Features*>(pNext);
                    features->globalPriorityQuery |= enabled->globalPriorityQuery == VK_TRUE;
                    features->shaderSubgroupRotate |= enabled->shaderSubgroupRotate == VK_TRUE;
                    features->shaderSubgroupRotateClustered |= enabled->shaderSubgroupRotateClustered == VK_TRUE;
                    features->shaderFloatControls2 |= enabled->shaderFloatControls2 == VK_TRUE;
                    features->shaderExpectAssume |= enabled->shaderExpectAssume == VK_TRUE;
                    features->rectangularLines |= enabled->rectangularLines == VK_TRUE;
                    features->bresenhamLines |= enabled->bresenhamLines == VK_TRUE;
                    features->smoothLines |= enabled->smoothLines == VK_TRUE;
                    features->stippledRectangularLines |= enabled->stippledRectangularLines == VK_TRUE;
                    features->stippledBresenhamLines |= enabled->stippledBresenhamLines == VK_TRUE;
                    features->stippledSmoothLines |= enabled->stippledSmoothLines == VK_TRUE;
                    features->vertexAttributeInstanceRateDivisor |= enabled->vertexAttributeInstanceRateDivisor == VK_TRUE;
                    features->vertexAttributeInstanceRateZeroDivisor |= enabled->vertexAttributeInstanceRateZeroDivisor == VK_TRUE;
                    features->indexTypeUint8 |= enabled->indexTypeUint8 == VK_TRUE;
                    features->dynamicRenderingLocalRead |= enabled->dynamicRenderingLocalRead == VK_TRUE;
                    features->maintenance5 |= enabled->maintenance5 == VK_TRUE;
                    features->maintenance6 |= enabled->maintenance6 == VK_TRUE;
                    features->pipelineProtectedAccess |= enabled->pipelineProtectedAccess == VK_TRUE;
                    features->pipelineRobustness |= enabled->pipelineRobustness == VK_TRUE;
                    features->hostImageCopy |= enabled->hostImageCopy == VK_TRUE;
                    features->pushDescriptor |= enabled->pushDescriptor == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_GLOBAL_PRIORITY_QUERY_FEATURES: {
                    const VkPhysicalDeviceGlobalPriorityQueryFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceGlobalPriorityQueryFeatures*>(pNext);
                    features->globalPriorityQuery |= enabled->globalPriorityQuery == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_INDEX_TYPE_UINT8_FEATURES: {
                    const VkPhysicalDeviceIndexTypeUint8Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceIndexTypeUint8Features*>(pNext);
                    features->indexTypeUint8 |= enabled->indexTypeUint8 == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MAINTENANCE_5_FEATURES: {
                    const VkPhysicalDeviceMaintenance5Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceMaintenance5Features*>(pNext);
                    features->maintenance5 |= enabled->maintenance5 == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MAINTENANCE_6_FEATURES: {
                    const VkPhysicalDeviceMaintenance6Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceMaintenance6Features*>(pNext);
                    features->maintenance6 |= enabled->maintenance6 == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_HOST_IMAGE_COPY_FEATURES: {
                    const VkPhysicalDeviceHostImageCopyFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceHostImageCopyFeatures*>(pNext);
                    features->hostImageCopy |= enabled->hostImageCopy == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_SUBGROUP_ROTATE_FEATURES: {
                    const VkPhysicalDeviceShaderSubgroupRotateFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderSubgroupRotateFeatures*>(pNext);
                    features->shaderSubgroupRotate |= enabled->shaderSubgroupRotate == VK_TRUE;
                    features->shaderSubgroupRotateClustered |= enabled->shaderSubgroupRotateClustered == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_FLOAT_CONTROLS_2_FEATURES: {
                    const VkPhysicalDeviceShaderFloatControls2Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderFloatControls2Features*>(pNext);
                    features->shaderFloatControls2 |= enabled->shaderFloatControls2 == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_EXPECT_ASSUME_FEATURES: {
                    const VkPhysicalDeviceShaderExpectAssumeFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderExpectAssumeFeatures*>(pNext);
                    features->shaderExpectAssume |= enabled->shaderExpectAssume == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PIPELINE_PROTECTED_ACCESS_FEATURES: {
                    const VkPhysicalDevicePipelineProtectedAccessFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDevicePipelineProtectedAccessFeatures*>(pNext);
                    features->pipelineProtectedAccess |= enabled->pipelineProtectedAccess == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PIPELINE_ROBUSTNESS_FEATURES: {
                    const VkPhysicalDevicePipelineRobustnessFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDevicePipelineRobustnessFeatures*>(pNext);
                    features->pipelineRobustness |= enabled->pipelineRobustness == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_LINE_RASTERIZATION_FEATURES: {
                    const VkPhysicalDeviceLineRasterizationFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceLineRasterizationFeatures*>(pNext);
                    features->rectangularLines |= enabled->rectangularLines == VK_TRUE;
                    features->bresenhamLines |= enabled->bresenhamLines == VK_TRUE;
                    features->smoothLines |= enabled->smoothLines == VK_TRUE;
                    features->stippledRectangularLines |= enabled->stippledRectangularLines == VK_TRUE;
                    features->stippledBresenhamLines |= enabled->stippledBresenhamLines == VK_TRUE;
                    features->stippledSmoothLines |= enabled->stippledSmoothLines == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VERTEX_ATTRIBUTE_DIVISOR_FEATURES: {
                    const VkPhysicalDeviceVertexAttributeDivisorFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceVertexAttributeDivisorFeatures*>(pNext);
                    features->vertexAttributeInstanceRateDivisor |= enabled->vertexAttributeInstanceRateDivisor == VK_TRUE;
                    features->vertexAttributeInstanceRateZeroDivisor |= enabled->vertexAttributeInstanceRateZeroDivisor == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DYNAMIC_RENDERING_LOCAL_READ_FEATURES: {
                    const VkPhysicalDeviceDynamicRenderingLocalReadFeatures* enabled =
                        reinterpret_cast<const VkPhysicalDeviceDynamicRenderingLocalReadFeatures*>(pNext);
                    features->dynamicRenderingLocalRead |= enabled->dynamicRenderingLocalRead == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_SC_1_0_FEATURES: {
                    const VkPhysicalDeviceVulkanSC10Features* enabled =
                        reinterpret_cast<const VkPhysicalDeviceVulkanSC10Features*>(pNext);
                    features->shaderAtomicInstructions |= enabled->shaderAtomicInstructions == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PERFORMANCE_QUERY_FEATURES_KHR: {
                    const VkPhysicalDevicePerformanceQueryFeaturesKHR* enabled =
                        reinterpret_cast<const VkPhysicalDevicePerformanceQueryFeaturesKHR*>(pNext);
                    features->performanceCounterQueryPools |= enabled->performanceCounterQueryPools == VK_TRUE;
                    features->performanceCounterMultipleQueryPools |= enabled->performanceCounterMultipleQueryPools == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_CLOCK_FEATURES_KHR: {
                    const VkPhysicalDeviceShaderClockFeaturesKHR* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderClockFeaturesKHR*>(pNext);
                    features->shaderSubgroupClock |= enabled->shaderSubgroupClock == VK_TRUE;
                    features->shaderDeviceClock |= enabled->shaderDeviceClock == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FRAGMENT_SHADING_RATE_FEATURES_KHR: {
                    const VkPhysicalDeviceFragmentShadingRateFeaturesKHR* enabled =
                        reinterpret_cast<const VkPhysicalDeviceFragmentShadingRateFeaturesKHR*>(pNext);
                    features->pipelineFragmentShadingRate |= enabled->pipelineFragmentShadingRate == VK_TRUE;
                    features->primitiveFragmentShadingRate |= enabled->primitiveFragmentShadingRate == VK_TRUE;
                    features->attachmentFragmentShadingRate |= enabled->attachmentFragmentShadingRate == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_ASTC_DECODE_FEATURES_EXT: {
                    const VkPhysicalDeviceASTCDecodeFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceASTCDecodeFeaturesEXT*>(pNext);
                    features->decodeModeSharedExponent |= enabled->decodeModeSharedExponent == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DEPTH_CLIP_ENABLE_FEATURES_EXT: {
                    const VkPhysicalDeviceDepthClipEnableFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceDepthClipEnableFeaturesEXT*>(pNext);
                    features->depthClipEnable |= enabled->depthClipEnable == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_BLEND_OPERATION_ADVANCED_FEATURES_EXT: {
                    const VkPhysicalDeviceBlendOperationAdvancedFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceBlendOperationAdvancedFeaturesEXT*>(pNext);
                    features->advancedBlendCoherentOperations |= enabled->advancedBlendCoherentOperations == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_IMAGE_ATOMIC_INT64_FEATURES_EXT: {
                    const VkPhysicalDeviceShaderImageAtomicInt64FeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderImageAtomicInt64FeaturesEXT*>(pNext);
                    features->shaderImageInt64Atomics |= enabled->shaderImageInt64Atomics == VK_TRUE;
                    features->sparseImageInt64Atomics |= enabled->sparseImageInt64Atomics == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FRAGMENT_SHADER_INTERLOCK_FEATURES_EXT: {
                    const VkPhysicalDeviceFragmentShaderInterlockFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceFragmentShaderInterlockFeaturesEXT*>(pNext);
                    features->fragmentShaderSampleInterlock |= enabled->fragmentShaderSampleInterlock == VK_TRUE;
                    features->fragmentShaderPixelInterlock |= enabled->fragmentShaderPixelInterlock == VK_TRUE;
                    features->fragmentShaderShadingRateInterlock |= enabled->fragmentShaderShadingRateInterlock == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_YCBCR_IMAGE_ARRAYS_FEATURES_EXT: {
                    const VkPhysicalDeviceYcbcrImageArraysFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceYcbcrImageArraysFeaturesEXT*>(pNext);
                    features->ycbcrImageArrays |= enabled->ycbcrImageArrays == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_ATOMIC_FLOAT_FEATURES_EXT: {
                    const VkPhysicalDeviceShaderAtomicFloatFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceShaderAtomicFloatFeaturesEXT*>(pNext);
                    features->shaderBufferFloat32Atomics |= enabled->shaderBufferFloat32Atomics == VK_TRUE;
                    features->shaderBufferFloat32AtomicAdd |= enabled->shaderBufferFloat32AtomicAdd == VK_TRUE;
                    features->shaderBufferFloat64Atomics |= enabled->shaderBufferFloat64Atomics == VK_TRUE;
                    features->shaderBufferFloat64AtomicAdd |= enabled->shaderBufferFloat64AtomicAdd == VK_TRUE;
                    features->shaderSharedFloat32Atomics |= enabled->shaderSharedFloat32Atomics == VK_TRUE;
                    features->shaderSharedFloat32AtomicAdd |= enabled->shaderSharedFloat32AtomicAdd == VK_TRUE;
                    features->shaderSharedFloat64Atomics |= enabled->shaderSharedFloat64Atomics == VK_TRUE;
                    features->shaderSharedFloat64AtomicAdd |= enabled->shaderSharedFloat64AtomicAdd == VK_TRUE;
                    features->shaderImageFloat32Atomics |= enabled->shaderImageFloat32Atomics == VK_TRUE;
                    features->shaderImageFloat32AtomicAdd |= enabled->shaderImageFloat32AtomicAdd == VK_TRUE;
                    features->sparseImageFloat32Atomics |= enabled->sparseImageFloat32Atomics == VK_TRUE;
                    features->sparseImageFloat32AtomicAdd |= enabled->sparseImageFloat32AtomicAdd == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTENDED_DYNAMIC_STATE_FEATURES_EXT: {
                    const VkPhysicalDeviceExtendedDynamicStateFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceExtendedDynamicStateFeaturesEXT*>(pNext);
                    features->extendedDynamicState |= enabled->extendedDynamicState == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_TEXEL_BUFFER_ALIGNMENT_FEATURES_EXT: {
                    const VkPhysicalDeviceTexelBufferAlignmentFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceTexelBufferAlignmentFeaturesEXT*>(pNext);
                    features->texelBufferAlignment |= enabled->texelBufferAlignment == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_ROBUSTNESS_2_FEATURES_KHR: {
                    const VkPhysicalDeviceRobustness2FeaturesKHR* enabled =
                        reinterpret_cast<const VkPhysicalDeviceRobustness2FeaturesKHR*>(pNext);
                    features->robustBufferAccess2 |= enabled->robustBufferAccess2 == VK_TRUE;
                    features->robustImageAccess2 |= enabled->robustImageAccess2 == VK_TRUE;
                    features->nullDescriptor |= enabled->nullDescriptor == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_CUSTOM_BORDER_COLOR_FEATURES_EXT: {
                    const VkPhysicalDeviceCustomBorderColorFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceCustomBorderColorFeaturesEXT*>(pNext);
                    features->customBorderColors |= enabled->customBorderColors == VK_TRUE;
                    features->customBorderColorWithoutFormat |= enabled->customBorderColorWithoutFormat == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_YCBCR_2_PLANE_444_FORMATS_FEATURES_EXT: {
                    const VkPhysicalDeviceYcbcr2Plane444FormatsFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceYcbcr2Plane444FormatsFeaturesEXT*>(pNext);
                    features->ycbcr2plane444Formats |= enabled->ycbcr2plane444Formats == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_4444_FORMATS_FEATURES_EXT: {
                    const VkPhysicalDevice4444FormatsFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDevice4444FormatsFeaturesEXT*>(pNext);
                    features->formatA4R4G4B4 |= enabled->formatA4R4G4B4 == VK_TRUE;
                    features->formatA4B4G4R4 |= enabled->formatA4B4G4R4 == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VERTEX_INPUT_DYNAMIC_STATE_FEATURES_EXT: {
                    const VkPhysicalDeviceVertexInputDynamicStateFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceVertexInputDynamicStateFeaturesEXT*>(pNext);
                    features->vertexInputDynamicState |= enabled->vertexInputDynamicState == VK_TRUE;
                    break;
                }
#ifdef VK_USE_PLATFORM_SCI
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTERNAL_SCI_SYNC_FEATURES_NV: {
                    const VkPhysicalDeviceExternalSciSyncFeaturesNV* enabled =
                        reinterpret_cast<const VkPhysicalDeviceExternalSciSyncFeaturesNV*>(pNext);
                    features->sciSyncFence |= enabled->sciSyncFence == VK_TRUE;
                    features->sciSyncSemaphore |= enabled->sciSyncSemaphore == VK_TRUE;
                    features->sciSyncImport |= enabled->sciSyncImport == VK_TRUE;
                    features->sciSyncExport |= enabled->sciSyncExport == VK_TRUE;
                    break;
                }
#endif  // VK_USE_PLATFORM_SCI
#ifdef VK_USE_PLATFORM_SCI
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTERNAL_MEMORY_SCI_BUF_FEATURES_NV: {
                    const VkPhysicalDeviceExternalMemorySciBufFeaturesNV* enabled =
                        reinterpret_cast<const VkPhysicalDeviceExternalMemorySciBufFeaturesNV*>(pNext);
                    features->sciBufImport |= enabled->sciBufImport == VK_TRUE;
                    features->sciBufExport |= enabled->sciBufExport == VK_TRUE;
                    break;
                }
#endif  // VK_USE_PLATFORM_SCI
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTENDED_DYNAMIC_STATE_2_FEATURES_EXT: {
                    const VkPhysicalDeviceExtendedDynamicState2FeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceExtendedDynamicState2FeaturesEXT*>(pNext);
                    features->extendedDynamicState2 |= enabled->extendedDynamicState2 == VK_TRUE;
                    features->extendedDynamicState2LogicOp |= enabled->extendedDynamicState2LogicOp == VK_TRUE;
                    features->extendedDynamicState2PatchControlPoints |=
                        enabled->extendedDynamicState2PatchControlPoints == VK_TRUE;
                    break;
                }
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_COLOR_WRITE_ENABLE_FEATURES_EXT: {
                    const VkPhysicalDeviceColorWriteEnableFeaturesEXT* enabled =
                        reinterpret_cast<const VkPhysicalDeviceColorWriteEnableFeaturesEXT*>(pNext);
                    features->colorWriteEnable |= enabled->colorWriteEnable == VK_TRUE;
                    break;
                }
#ifdef VK_USE_PLATFORM_SCI
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTERNAL_SCI_SYNC_2_FEATURES_NV: {
                    const VkPhysicalDeviceExternalSciSync2FeaturesNV* enabled =
                        reinterpret_cast<const VkPhysicalDeviceExternalSciSync2FeaturesNV*>(pNext);
                    features->sciSyncFence |= enabled->sciSyncFence == VK_TRUE;
                    features->sciSyncSemaphore2 |= enabled->sciSyncSemaphore2 == VK_TRUE;
                    features->sciSyncImport |= enabled->sciSyncImport == VK_TRUE;
                    features->sciSyncExport |= enabled->sciSyncExport == VK_TRUE;
                    break;
                }
#endif  // VK_USE_PLATFORM_SCI
#ifdef VK_USE_PLATFORM_SCREEN_QNX
                case VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTERNAL_MEMORY_SCREEN_BUFFER_FEATURES_QNX: {
                    const VkPhysicalDeviceExternalMemoryScreenBufferFeaturesQNX* enabled =
                        reinterpret_cast<const VkPhysicalDeviceExternalMemoryScreenBufferFeaturesQNX*>(pNext);
                    features->screenBufferImport |= enabled->screenBufferImport == VK_TRUE;
                    break;
                }
#endif  // VK_USE_PLATFORM_SCREEN_QNX

                default:
                    break;
            }
        }
    }

    bool IsDeviceExtension(const char* extension) {
        static UnsafeExtensionSet extension_set{
            "VK_KHR_swapchain",
            "VK_KHR_display_swapchain",
            "VK_KHR_external_memory_fd",
            "VK_KHR_external_semaphore_fd",
            "VK_KHR_incremental_present",
            "VK_KHR_shared_presentable_image",
            "VK_KHR_external_fence_fd",
            "VK_KHR_performance_query",
            "VK_KHR_shader_clock",
            "VK_KHR_global_priority",
            "VK_KHR_swapchain_mutable_format",
            "VK_KHR_shader_terminate_invocation",
            "VK_KHR_fragment_shading_rate",
            "VK_KHR_object_refresh",
            "VK_KHR_synchronization2",
            "VK_KHR_copy_commands2",
            "VK_KHR_vertex_attribute_divisor",
            "VK_KHR_index_type_uint8",
            "VK_KHR_line_rasterization",
            "VK_KHR_calibrated_timestamps",
            "VK_EXT_depth_range_unrestricted",
            "VK_NV_private_vendor_info",
            "VK_EXT_texture_compression_astc_hdr",
            "VK_EXT_astc_decode_mode",
            "VK_EXT_display_control",
            "VK_EXT_discard_rectangles",
            "VK_EXT_conservative_rasterization",
            "VK_EXT_depth_clip_enable",
            "VK_EXT_hdr_metadata",
            "VK_EXT_external_memory_dma_buf",
            "VK_EXT_queue_family_foreign",
            "VK_EXT_shader_stencil_export",
            "VK_EXT_sample_locations",
            "VK_EXT_blend_operation_advanced",
            "VK_EXT_post_depth_coverage",
            "VK_EXT_image_drm_format_modifier",
            "VK_EXT_filter_cubic",
            "VK_EXT_external_memory_host",
            "VK_EXT_pci_bus_info",
            "VK_EXT_subgroup_size_control",
            "VK_EXT_shader_image_atomic_int64",
            "VK_EXT_memory_budget",
            "VK_EXT_fragment_shader_interlock",
            "VK_EXT_ycbcr_image_arrays",
            "VK_EXT_line_rasterization",
            "VK_EXT_shader_atomic_float",
            "VK_EXT_index_type_uint8",
            "VK_EXT_extended_dynamic_state",
            "VK_EXT_shader_demote_to_helper_invocation",
            "VK_EXT_texel_buffer_alignment",
            "VK_EXT_robustness2",
            "VK_EXT_custom_border_color",
            "VK_EXT_ycbcr_2plane_444_formats",
            "VK_EXT_image_robustness",
            "VK_EXT_4444_formats",
            "VK_NV_acquire_winrt_display",
            "VK_EXT_vertex_input_dynamic_state",
            "VK_NV_external_sci_sync",
            "VK_NV_external_memory_sci_buf",
            "VK_EXT_extended_dynamic_state2",
            "VK_EXT_color_write_enable",
            "VK_NV_external_sci_sync2",
            "VK_QNX_external_memory_screen_buffer",
        };
        const auto it = extension_set.find(extension);
        return it != extension_set.end();
    }

    bool IsDeviceExtension(const std::string& extension) { return IsDeviceExtension(extension.c_str()); }

    bool IsInstanceExtension(const char* extension) {
        static UnsafeExtensionSet extension_set{
            "VK_KHR_surface",
            "VK_KHR_display",
            "VK_KHR_get_surface_capabilities2",
            "VK_KHR_get_display_properties2",
            "VK_EXT_direct_mode_display",
            "VK_EXT_display_surface_counter",
            "VK_EXT_swapchain_colorspace",
            "VK_EXT_debug_utils",
            "VK_EXT_validation_features",
            "VK_EXT_headless_surface",
            "VK_EXT_application_parameters",
            "VK_EXT_layer_settings",
        };
        const auto it = extension_set.find(extension);
        return it != extension_set.end();
    }

    bool IsInstanceExtension(const std::string& extension) { return IsInstanceExtension(extension.c_str()); }

    void validate_int8_t(const int8_t deviceValue, const int8_t pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_uint8_t(const uint8_t deviceValue, const uint8_t pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_int16_t(const int16_t deviceValue, const int16_t pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_uint16_t(const uint16_t deviceValue, const uint16_t pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_int32_t(const int32_t deviceValue, const int32_t pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_uint32_t(const uint32_t deviceValue, const uint32_t pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_int64_t(const int64_t deviceValue, const int64_t pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_uint64_t(const uint64_t deviceValue, const uint64_t pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_float(const float deviceValue, const float pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_VkDeviceSize(const VkDeviceSize deviceValue, const VkDeviceSize pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_VkSampleMask(const VkSampleMask deviceValue, const VkSampleMask pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_VkBool32(const VkBool32 deviceValue, const VkBool32 pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }
    void validate_size_t(const size_t deviceValue, const size_t pipelineValue, const LocationScope&) {
        if (deviceValue != pipelineValue) {
            Error() << "Value mismatch";
        }
    }

    void validate_VkStructureType(const VkStructureType deviceEnum, const VkStructureType pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkStructureType(deviceEnum)
                    << "; pipeline data value: " << string_VkStructureType(pipelineEnum);
        }
    }

    void validate_VkObjectType(const VkObjectType deviceEnum, const VkObjectType pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkObjectType(deviceEnum)
                    << "; pipeline data value: " << string_VkObjectType(pipelineEnum);
        }
    }

    void validate_VkPipelineRobustnessBufferBehavior(const VkPipelineRobustnessBufferBehavior deviceEnum,
                                                     const VkPipelineRobustnessBufferBehavior pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkPipelineRobustnessBufferBehavior(deviceEnum)
                    << "; pipeline data value: " << string_VkPipelineRobustnessBufferBehavior(pipelineEnum);
        }
    }

    void validate_VkPipelineRobustnessImageBehavior(const VkPipelineRobustnessImageBehavior deviceEnum,
                                                    const VkPipelineRobustnessImageBehavior pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkPipelineRobustnessImageBehavior(deviceEnum)
                    << "; pipeline data value: " << string_VkPipelineRobustnessImageBehavior(pipelineEnum);
        }
    }

    void validate_VkValidationFeatureEnableEXT(const VkValidationFeatureEnableEXT deviceEnum,
                                               const VkValidationFeatureEnableEXT pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkValidationFeatureEnableEXT(deviceEnum)
                    << "; pipeline data value: " << string_VkValidationFeatureEnableEXT(pipelineEnum);
        }
    }

    void validate_VkValidationFeatureDisableEXT(const VkValidationFeatureDisableEXT deviceEnum,
                                                const VkValidationFeatureDisableEXT pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkValidationFeatureDisableEXT(deviceEnum)
                    << "; pipeline data value: " << string_VkValidationFeatureDisableEXT(pipelineEnum);
        }
    }

    void validate_VkVertexInputRate(const VkVertexInputRate deviceEnum, const VkVertexInputRate pipelineEnum,
                                    const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkVertexInputRate(deviceEnum)
                    << "; pipeline data value: " << string_VkVertexInputRate(pipelineEnum);
        }
    }

    void validate_VkFormat(const VkFormat deviceEnum, const VkFormat pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkFormat(deviceEnum)
                    << "; pipeline data value: " << string_VkFormat(pipelineEnum);
        }
    }

    void validate_VkPrimitiveTopology(const VkPrimitiveTopology deviceEnum, const VkPrimitiveTopology pipelineEnum,
                                      const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkPrimitiveTopology(deviceEnum)
                    << "; pipeline data value: " << string_VkPrimitiveTopology(pipelineEnum);
        }
    }

    void validate_VkTessellationDomainOrigin(const VkTessellationDomainOrigin deviceEnum,
                                             const VkTessellationDomainOrigin pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkTessellationDomainOrigin(deviceEnum)
                    << "; pipeline data value: " << string_VkTessellationDomainOrigin(pipelineEnum);
        }
    }

    void validate_VkPolygonMode(const VkPolygonMode deviceEnum, const VkPolygonMode pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkPolygonMode(deviceEnum)
                    << "; pipeline data value: " << string_VkPolygonMode(pipelineEnum);
        }
    }

    void validate_VkFrontFace(const VkFrontFace deviceEnum, const VkFrontFace pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkFrontFace(deviceEnum)
                    << "; pipeline data value: " << string_VkFrontFace(pipelineEnum);
        }
    }

    void validate_VkConservativeRasterizationModeEXT(const VkConservativeRasterizationModeEXT deviceEnum,
                                                     const VkConservativeRasterizationModeEXT pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkConservativeRasterizationModeEXT(deviceEnum)
                    << "; pipeline data value: " << string_VkConservativeRasterizationModeEXT(pipelineEnum);
        }
    }

    void validate_VkLineRasterizationMode(const VkLineRasterizationMode deviceEnum, const VkLineRasterizationMode pipelineEnum,
                                          const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkLineRasterizationMode(deviceEnum)
                    << "; pipeline data value: " << string_VkLineRasterizationMode(pipelineEnum);
        }
    }

    void validate_VkCompareOp(const VkCompareOp deviceEnum, const VkCompareOp pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkCompareOp(deviceEnum)
                    << "; pipeline data value: " << string_VkCompareOp(pipelineEnum);
        }
    }

    void validate_VkStencilOp(const VkStencilOp deviceEnum, const VkStencilOp pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkStencilOp(deviceEnum)
                    << "; pipeline data value: " << string_VkStencilOp(pipelineEnum);
        }
    }

    void validate_VkLogicOp(const VkLogicOp deviceEnum, const VkLogicOp pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkLogicOp(deviceEnum)
                    << "; pipeline data value: " << string_VkLogicOp(pipelineEnum);
        }
    }

    void validate_VkBlendFactor(const VkBlendFactor deviceEnum, const VkBlendFactor pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkBlendFactor(deviceEnum)
                    << "; pipeline data value: " << string_VkBlendFactor(pipelineEnum);
        }
    }

    void validate_VkBlendOp(const VkBlendOp deviceEnum, const VkBlendOp pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkBlendOp(deviceEnum)
                    << "; pipeline data value: " << string_VkBlendOp(pipelineEnum);
        }
    }

    void validate_VkBlendOverlapEXT(const VkBlendOverlapEXT deviceEnum, const VkBlendOverlapEXT pipelineEnum,
                                    const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkBlendOverlapEXT(deviceEnum)
                    << "; pipeline data value: " << string_VkBlendOverlapEXT(pipelineEnum);
        }
    }

    void validate_VkDynamicState(const VkDynamicState deviceEnum, const VkDynamicState pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkDynamicState(deviceEnum)
                    << "; pipeline data value: " << string_VkDynamicState(pipelineEnum);
        }
    }

    void validate_VkDiscardRectangleModeEXT(const VkDiscardRectangleModeEXT deviceEnum,
                                            const VkDiscardRectangleModeEXT pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkDiscardRectangleModeEXT(deviceEnum)
                    << "; pipeline data value: " << string_VkDiscardRectangleModeEXT(pipelineEnum);
        }
    }

    void validate_VkFragmentShadingRateCombinerOpKHR(const VkFragmentShadingRateCombinerOpKHR deviceEnum,
                                                     const VkFragmentShadingRateCombinerOpKHR pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkFragmentShadingRateCombinerOpKHR(deviceEnum)
                    << "; pipeline data value: " << string_VkFragmentShadingRateCombinerOpKHR(pipelineEnum);
        }
    }

    void validate_VkSamplerYcbcrModelConversion(const VkSamplerYcbcrModelConversion deviceEnum,
                                                const VkSamplerYcbcrModelConversion pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkSamplerYcbcrModelConversion(deviceEnum)
                    << "; pipeline data value: " << string_VkSamplerYcbcrModelConversion(pipelineEnum);
        }
    }

    void validate_VkSamplerYcbcrRange(const VkSamplerYcbcrRange deviceEnum, const VkSamplerYcbcrRange pipelineEnum,
                                      const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkSamplerYcbcrRange(deviceEnum)
                    << "; pipeline data value: " << string_VkSamplerYcbcrRange(pipelineEnum);
        }
    }

    void validate_VkComponentSwizzle(const VkComponentSwizzle deviceEnum, const VkComponentSwizzle pipelineEnum,
                                     const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkComponentSwizzle(deviceEnum)
                    << "; pipeline data value: " << string_VkComponentSwizzle(pipelineEnum);
        }
    }

    void validate_VkChromaLocation(const VkChromaLocation deviceEnum, const VkChromaLocation pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkChromaLocation(deviceEnum)
                    << "; pipeline data value: " << string_VkChromaLocation(pipelineEnum);
        }
    }

    void validate_VkFilter(const VkFilter deviceEnum, const VkFilter pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkFilter(deviceEnum)
                    << "; pipeline data value: " << string_VkFilter(pipelineEnum);
        }
    }

    void validate_VkSamplerMipmapMode(const VkSamplerMipmapMode deviceEnum, const VkSamplerMipmapMode pipelineEnum,
                                      const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkSamplerMipmapMode(deviceEnum)
                    << "; pipeline data value: " << string_VkSamplerMipmapMode(pipelineEnum);
        }
    }

    void validate_VkSamplerAddressMode(const VkSamplerAddressMode deviceEnum, const VkSamplerAddressMode pipelineEnum,
                                       const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkSamplerAddressMode(deviceEnum)
                    << "; pipeline data value: " << string_VkSamplerAddressMode(pipelineEnum);
        }
    }

    void validate_VkBorderColor(const VkBorderColor deviceEnum, const VkBorderColor pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkBorderColor(deviceEnum)
                    << "; pipeline data value: " << string_VkBorderColor(pipelineEnum);
        }
    }

    void validate_VkSamplerReductionMode(const VkSamplerReductionMode deviceEnum, const VkSamplerReductionMode pipelineEnum,
                                         const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkSamplerReductionMode(deviceEnum)
                    << "; pipeline data value: " << string_VkSamplerReductionMode(pipelineEnum);
        }
    }

    void validate_VkDescriptorType(const VkDescriptorType deviceEnum, const VkDescriptorType pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkDescriptorType(deviceEnum)
                    << "; pipeline data value: " << string_VkDescriptorType(pipelineEnum);
        }
    }

    void validate_VkAttachmentLoadOp(const VkAttachmentLoadOp deviceEnum, const VkAttachmentLoadOp pipelineEnum,
                                     const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkAttachmentLoadOp(deviceEnum)
                    << "; pipeline data value: " << string_VkAttachmentLoadOp(pipelineEnum);
        }
    }

    void validate_VkAttachmentStoreOp(const VkAttachmentStoreOp deviceEnum, const VkAttachmentStoreOp pipelineEnum,
                                      const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkAttachmentStoreOp(deviceEnum)
                    << "; pipeline data value: " << string_VkAttachmentStoreOp(pipelineEnum);
        }
    }

    void validate_VkImageLayout(const VkImageLayout deviceEnum, const VkImageLayout pipelineEnum, const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkImageLayout(deviceEnum)
                    << "; pipeline data value: " << string_VkImageLayout(pipelineEnum);
        }
    }

    void validate_VkPipelineBindPoint(const VkPipelineBindPoint deviceEnum, const VkPipelineBindPoint pipelineEnum,
                                      const LocationScope&) {
        if (deviceEnum != pipelineEnum) {
            Error() << "Enum value mismatch; API value: " << string_VkPipelineBindPoint(deviceEnum)
                    << "; pipeline data value: " << string_VkPipelineBindPoint(pipelineEnum);
        }
    }

    void validate_VkPipelineCreateFlags(const VkPipelineCreateFlags deviceFlags, const VkPipelineCreateFlags pipelineFlags,
                                        const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineShaderStageCreateFlags(const VkPipelineShaderStageCreateFlags deviceFlags,
                                                   const VkPipelineShaderStageCreateFlags pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineVertexInputStateCreateFlags(const VkPipelineVertexInputStateCreateFlags deviceFlags,
                                                        const VkPipelineVertexInputStateCreateFlags pipelineFlags,
                                                        const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineInputAssemblyStateCreateFlags(const VkPipelineInputAssemblyStateCreateFlags deviceFlags,
                                                          const VkPipelineInputAssemblyStateCreateFlags pipelineFlags,
                                                          const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineTessellationStateCreateFlags(const VkPipelineTessellationStateCreateFlags deviceFlags,
                                                         const VkPipelineTessellationStateCreateFlags pipelineFlags,
                                                         const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineViewportStateCreateFlags(const VkPipelineViewportStateCreateFlags deviceFlags,
                                                     const VkPipelineViewportStateCreateFlags pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineRasterizationStateCreateFlags(const VkPipelineRasterizationStateCreateFlags deviceFlags,
                                                          const VkPipelineRasterizationStateCreateFlags pipelineFlags,
                                                          const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkCullModeFlags(const VkCullModeFlags deviceFlags, const VkCullModeFlags pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineRasterizationConservativeStateCreateFlagsEXT(
        const VkPipelineRasterizationConservativeStateCreateFlagsEXT deviceFlags,
        const VkPipelineRasterizationConservativeStateCreateFlagsEXT pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineRasterizationDepthClipStateCreateFlagsEXT(
        const VkPipelineRasterizationDepthClipStateCreateFlagsEXT deviceFlags,
        const VkPipelineRasterizationDepthClipStateCreateFlagsEXT pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineMultisampleStateCreateFlags(const VkPipelineMultisampleStateCreateFlags deviceFlags,
                                                        const VkPipelineMultisampleStateCreateFlags pipelineFlags,
                                                        const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineDepthStencilStateCreateFlags(const VkPipelineDepthStencilStateCreateFlags deviceFlags,
                                                         const VkPipelineDepthStencilStateCreateFlags pipelineFlags,
                                                         const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineColorBlendStateCreateFlags(const VkPipelineColorBlendStateCreateFlags deviceFlags,
                                                       const VkPipelineColorBlendStateCreateFlags pipelineFlags,
                                                       const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkColorComponentFlags(const VkColorComponentFlags deviceFlags, const VkColorComponentFlags pipelineFlags,
                                        const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineDynamicStateCreateFlags(const VkPipelineDynamicStateCreateFlags deviceFlags,
                                                    const VkPipelineDynamicStateCreateFlags pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineCreateFlags2(const VkPipelineCreateFlags2 deviceFlags, const VkPipelineCreateFlags2 pipelineFlags,
                                         const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineCreationFeedbackFlags(const VkPipelineCreationFeedbackFlags deviceFlags,
                                                  const VkPipelineCreationFeedbackFlags pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineDiscardRectangleStateCreateFlagsEXT(const VkPipelineDiscardRectangleStateCreateFlagsEXT deviceFlags,
                                                                const VkPipelineDiscardRectangleStateCreateFlagsEXT pipelineFlags,
                                                                const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkSamplerCreateFlags(const VkSamplerCreateFlags deviceFlags, const VkSamplerCreateFlags pipelineFlags,
                                       const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkDescriptorSetLayoutCreateFlags(const VkDescriptorSetLayoutCreateFlags deviceFlags,
                                                   const VkDescriptorSetLayoutCreateFlags pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkShaderStageFlags(const VkShaderStageFlags deviceFlags, const VkShaderStageFlags pipelineFlags,
                                     const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkDescriptorBindingFlags(const VkDescriptorBindingFlags deviceFlags, const VkDescriptorBindingFlags pipelineFlags,
                                           const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineLayoutCreateFlags(const VkPipelineLayoutCreateFlags deviceFlags,
                                              const VkPipelineLayoutCreateFlags pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkRenderPassCreateFlags(const VkRenderPassCreateFlags deviceFlags, const VkRenderPassCreateFlags pipelineFlags,
                                          const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkAttachmentDescriptionFlags(const VkAttachmentDescriptionFlags deviceFlags,
                                               const VkAttachmentDescriptionFlags pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkSubpassDescriptionFlags(const VkSubpassDescriptionFlags deviceFlags,
                                            const VkSubpassDescriptionFlags pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineStageFlags(const VkPipelineStageFlags deviceFlags, const VkPipelineStageFlags pipelineFlags,
                                       const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkAccessFlags(const VkAccessFlags deviceFlags, const VkAccessFlags pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkDependencyFlags(const VkDependencyFlags deviceFlags, const VkDependencyFlags pipelineFlags,
                                    const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkImageAspectFlags(const VkImageAspectFlags deviceFlags, const VkImageAspectFlags pipelineFlags,
                                     const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkPipelineStageFlags2(const VkPipelineStageFlags2 deviceFlags, const VkPipelineStageFlags2 pipelineFlags,
                                        const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkAccessFlags2(const VkAccessFlags2 deviceFlags, const VkAccessFlags2 pipelineFlags, const LocationScope&) {
        if (deviceFlags != pipelineFlags) {
            Error() << "Flag value mismatch";
        }
    }

    void validate_VkShaderModule(const VkShaderModule deviceHandle, const VkShaderModule pipelineHandle, const LocationScope&) {
        if (referred_object_create_info_validation_enabled_ && pipelineHandle != VK_NULL_HANDLE) {
            Error() << "Unable to validate handle: VkShaderModule";
        }
    }

    void validate_VkPipelineLayout(const VkPipelineLayout deviceHandle, const VkPipelineLayout pipelineHandle,
                                   const LocationScope&) {
        if (referred_object_create_info_validation_enabled_ && pipelineHandle != VK_NULL_HANDLE) {
            Error() << "Unable to validate handle: VkPipelineLayout";
        }
    }

    void validate_VkRenderPass(const VkRenderPass deviceHandle, const VkRenderPass pipelineHandle, const LocationScope&) {
        if (referred_object_create_info_validation_enabled_ && pipelineHandle != VK_NULL_HANDLE) {
            Error() << "Unable to validate handle: VkRenderPass";
        }
    }

    void validate_VkPipeline(const VkPipeline deviceHandle, const VkPipeline pipelineHandle, const LocationScope&) {
        if (referred_object_create_info_validation_enabled_ && pipelineHandle != VK_NULL_HANDLE) {
            Error() << "Unable to validate handle: VkPipeline";
        }
    }

    void validate_VkSamplerYcbcrConversion(const VkSamplerYcbcrConversion deviceHandle,
                                           const VkSamplerYcbcrConversion pipelineHandle, const LocationScope&) {
        if (referred_object_create_info_validation_enabled_ && pipelineHandle != VK_NULL_HANDLE) {
            Error() << "Unable to validate handle: VkSamplerYcbcrConversion";
        }
    }

    void validate_VkSampler(const VkSampler deviceHandle, const VkSampler pipelineHandle, const LocationScope&) {
        if (referred_object_create_info_validation_enabled_ && pipelineHandle != VK_NULL_HANDLE) {
            Error() << "Unable to validate handle: VkSampler";
        }
    }

    void validate_VkDescriptorSetLayout(const VkDescriptorSetLayout deviceHandle, const VkDescriptorSetLayout pipelineHandle,
                                        const LocationScope&) {
        if (referred_object_create_info_validation_enabled_ && pipelineHandle != VK_NULL_HANDLE) {
            Error() << "Unable to validate handle: VkDescriptorSetLayout";
        }
    }

    void validate_VkSpecializationMapEntry_contents(const VkSpecializationMapEntry& deviceStruct,
                                                    const VkSpecializationMapEntry& pipelineStruct, const LocationScope& l) {
        validate_uint32_t(deviceStruct.constantID, pipelineStruct.constantID, CreateScope("constantID"));
        validate_uint32_t(deviceStruct.offset, pipelineStruct.offset, CreateScope("offset"));
        validate_size_t(deviceStruct.size, pipelineStruct.size, CreateScope("size"));
    }

    void validate_VkSpecializationMapEntry_contents(const VkSpecializationMapEntry* deviceStruct,
                                                    const VkSpecializationMapEntry* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSpecializationMapEntry_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSpecializationInfo_contents(const VkSpecializationInfo& deviceStruct,
                                                const VkSpecializationInfo& pipelineStruct, const LocationScope& l) {
        validate_uint32_t(deviceStruct.mapEntryCount, pipelineStruct.mapEntryCount, CreateScope("mapEntryCount"));
        {
            if (deviceStruct.pMapEntries != nullptr && pipelineStruct.pMapEntries != nullptr) {
                size_t minCount = std::min(deviceStruct.mapEntryCount, pipelineStruct.mapEntryCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkSpecializationMapEntry_contents(deviceStruct.pMapEntries[i], pipelineStruct.pMapEntries[i],
                                                               CreateScope("pMapEntries"));
                }
            }
        }
        validate_size_t(deviceStruct.dataSize, pipelineStruct.dataSize, CreateScope("dataSize"));
        if (deviceStruct.pData != nullptr && pipelineStruct.pData != nullptr) {
            size_t minDataSize = std::min(deviceStruct.dataSize, pipelineStruct.dataSize);
            if (memcmp(deviceStruct.pData, pipelineStruct.pData, minDataSize) != 0) {
                Error() << "Binary data mismatch";
            }
        }
    }

    void validate_VkSpecializationInfo_contents(const VkSpecializationInfo* deviceStruct,
                                                const VkSpecializationInfo* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSpecializationInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineShaderStageCreateInfo_contents(const VkPipelineShaderStageCreateInfo& deviceStruct,
                                                           const VkPipelineShaderStageCreateInfo& pipelineStruct,
                                                           const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineShaderStageCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        if (deviceStruct.stage != pipelineStruct.stage) {
            Error() << "Data mismatch in VkPipelineShaderStageCreateInfo.stage";
        }
        validate_VkShaderModule(deviceStruct.module, pipelineStruct.module, CreateScope("module"));
        if (deviceStruct.pName != nullptr && pipelineStruct.pName != nullptr) {
            if (strcmp(deviceStruct.pName, pipelineStruct.pName) != 0) {
                Error() << "String value mismatch in VkPipelineShaderStageCreateInfo.pName";
            }
        }

        if (deviceStruct.pSpecializationInfo != nullptr && pipelineStruct.pSpecializationInfo != nullptr) {
            validate_VkSpecializationInfo_contents(*deviceStruct.pSpecializationInfo, *pipelineStruct.pSpecializationInfo,
                                                   CreateScope("pSpecializationInfo"));
        }
    }

    void validate_VkPipelineShaderStageCreateInfo_contents(const VkPipelineShaderStageCreateInfo* deviceStruct,
                                                           const VkPipelineShaderStageCreateInfo* pipelineStruct,
                                                           const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineShaderStageCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkDebugUtilsObjectNameInfoEXT_contents(const VkDebugUtilsObjectNameInfoEXT& deviceStruct,
                                                         const VkDebugUtilsObjectNameInfoEXT& pipelineStruct,
                                                         const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkObjectType(deviceStruct.objectType, pipelineStruct.objectType, CreateScope("objectType"));
        validate_uint64_t(deviceStruct.objectHandle, pipelineStruct.objectHandle, CreateScope("objectHandle"));
        if (deviceStruct.pObjectName != nullptr && pipelineStruct.pObjectName != nullptr) {
            if (strcmp(deviceStruct.pObjectName, pipelineStruct.pObjectName) != 0) {
                Error() << "String value mismatch in VkDebugUtilsObjectNameInfoEXT.pObjectName";
            }
        } else if (deviceStruct.pObjectName == nullptr && pipelineStruct.pObjectName != nullptr) {
            Error() << "pObjectName is null in device create info";
        } else if (deviceStruct.pObjectName != nullptr && pipelineStruct.pObjectName == nullptr) {
            Error() << "pObjectName is null in pipeline info";
        }
    }

    void validate_VkDebugUtilsObjectNameInfoEXT_contents(const VkDebugUtilsObjectNameInfoEXT* deviceStruct,
                                                         const VkDebugUtilsObjectNameInfoEXT* pipelineStruct,
                                                         const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkDebugUtilsObjectNameInfoEXT_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineRobustnessCreateInfo_contents(const VkPipelineRobustnessCreateInfo& deviceStruct,
                                                          const VkPipelineRobustnessCreateInfo& pipelineStruct,
                                                          const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineRobustnessBufferBehavior(deviceStruct.storageBuffers, pipelineStruct.storageBuffers,
                                                    CreateScope("storageBuffers"));
        validate_VkPipelineRobustnessBufferBehavior(deviceStruct.uniformBuffers, pipelineStruct.uniformBuffers,
                                                    CreateScope("uniformBuffers"));
        validate_VkPipelineRobustnessBufferBehavior(deviceStruct.vertexInputs, pipelineStruct.vertexInputs,
                                                    CreateScope("vertexInputs"));
        validate_VkPipelineRobustnessImageBehavior(deviceStruct.images, pipelineStruct.images, CreateScope("images"));
    }

    void validate_VkPipelineRobustnessCreateInfo_contents(const VkPipelineRobustnessCreateInfo* deviceStruct,
                                                          const VkPipelineRobustnessCreateInfo* pipelineStruct,
                                                          const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineRobustnessCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineShaderStageRequiredSubgroupSizeCreateInfo_contents(
        const VkPipelineShaderStageRequiredSubgroupSizeCreateInfo& deviceStruct,
        const VkPipelineShaderStageRequiredSubgroupSizeCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.requiredSubgroupSize, pipelineStruct.requiredSubgroupSize,
                          CreateScope("requiredSubgroupSize"));
    }

    void validate_VkPipelineShaderStageRequiredSubgroupSizeCreateInfo_contents(
        const VkPipelineShaderStageRequiredSubgroupSizeCreateInfo* deviceStruct,
        const VkPipelineShaderStageRequiredSubgroupSizeCreateInfo* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineShaderStageRequiredSubgroupSizeCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkValidationFeaturesEXT_contents(const VkValidationFeaturesEXT& deviceStruct,
                                                   const VkValidationFeaturesEXT& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.enabledValidationFeatureCount, pipelineStruct.enabledValidationFeatureCount,
                          CreateScope("enabledValidationFeatureCount"));
        {
            if (deviceStruct.pEnabledValidationFeatures != nullptr && pipelineStruct.pEnabledValidationFeatures != nullptr) {
                size_t minCount =
                    std::min(deviceStruct.enabledValidationFeatureCount, pipelineStruct.enabledValidationFeatureCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkValidationFeatureEnableEXT(deviceStruct.pEnabledValidationFeatures[i],
                                                          pipelineStruct.pEnabledValidationFeatures[i],
                                                          CreateScope("pEnabledValidationFeatures"));
                }
            }
        }
        validate_uint32_t(deviceStruct.disabledValidationFeatureCount, pipelineStruct.disabledValidationFeatureCount,
                          CreateScope("disabledValidationFeatureCount"));
        {
            if (deviceStruct.pDisabledValidationFeatures != nullptr && pipelineStruct.pDisabledValidationFeatures != nullptr) {
                size_t minCount =
                    std::min(deviceStruct.disabledValidationFeatureCount, pipelineStruct.disabledValidationFeatureCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkValidationFeatureDisableEXT(deviceStruct.pDisabledValidationFeatures[i],
                                                           pipelineStruct.pDisabledValidationFeatures[i],
                                                           CreateScope("pDisabledValidationFeatures"));
                }
            }
        }
    }

    void validate_VkValidationFeaturesEXT_contents(const VkValidationFeaturesEXT* deviceStruct,
                                                   const VkValidationFeaturesEXT* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkValidationFeaturesEXT_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkVertexInputBindingDescription_contents(const VkVertexInputBindingDescription& deviceStruct,
                                                           const VkVertexInputBindingDescription& pipelineStruct,
                                                           const LocationScope& l) {
        validate_uint32_t(deviceStruct.binding, pipelineStruct.binding, CreateScope("binding"));
        validate_uint32_t(deviceStruct.stride, pipelineStruct.stride, CreateScope("stride"));
        validate_VkVertexInputRate(deviceStruct.inputRate, pipelineStruct.inputRate, CreateScope("inputRate"));
    }

    void validate_VkVertexInputBindingDescription_contents(const VkVertexInputBindingDescription* deviceStruct,
                                                           const VkVertexInputBindingDescription* pipelineStruct,
                                                           const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkVertexInputBindingDescription_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkVertexInputAttributeDescription_contents(const VkVertexInputAttributeDescription& deviceStruct,
                                                             const VkVertexInputAttributeDescription& pipelineStruct,
                                                             const LocationScope& l) {
        validate_uint32_t(deviceStruct.location, pipelineStruct.location, CreateScope("location"));
        validate_uint32_t(deviceStruct.binding, pipelineStruct.binding, CreateScope("binding"));
        validate_VkFormat(deviceStruct.format, pipelineStruct.format, CreateScope("format"));
        validate_uint32_t(deviceStruct.offset, pipelineStruct.offset, CreateScope("offset"));
    }

    void validate_VkVertexInputAttributeDescription_contents(const VkVertexInputAttributeDescription* deviceStruct,
                                                             const VkVertexInputAttributeDescription* pipelineStruct,
                                                             const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkVertexInputAttributeDescription_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineVertexInputStateCreateInfo_contents(const VkPipelineVertexInputStateCreateInfo& deviceStruct,
                                                                const VkPipelineVertexInputStateCreateInfo& pipelineStruct,
                                                                const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineVertexInputStateCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_uint32_t(deviceStruct.vertexBindingDescriptionCount, pipelineStruct.vertexBindingDescriptionCount,
                          CreateScope("vertexBindingDescriptionCount"));
        {
            if (deviceStruct.pVertexBindingDescriptions != nullptr && pipelineStruct.pVertexBindingDescriptions != nullptr) {
                size_t minCount =
                    std::min(deviceStruct.vertexBindingDescriptionCount, pipelineStruct.vertexBindingDescriptionCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkVertexInputBindingDescription_contents(deviceStruct.pVertexBindingDescriptions[i],
                                                                      pipelineStruct.pVertexBindingDescriptions[i],
                                                                      CreateScope("pVertexBindingDescriptions"));
                }
            }
        }
        validate_uint32_t(deviceStruct.vertexAttributeDescriptionCount, pipelineStruct.vertexAttributeDescriptionCount,
                          CreateScope("vertexAttributeDescriptionCount"));
        {
            if (deviceStruct.pVertexAttributeDescriptions != nullptr && pipelineStruct.pVertexAttributeDescriptions != nullptr) {
                size_t minCount =
                    std::min(deviceStruct.vertexAttributeDescriptionCount, pipelineStruct.vertexAttributeDescriptionCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkVertexInputAttributeDescription_contents(deviceStruct.pVertexAttributeDescriptions[i],
                                                                        pipelineStruct.pVertexAttributeDescriptions[i],
                                                                        CreateScope("pVertexAttributeDescriptions"));
                }
            }
        }
    }

    void validate_VkPipelineVertexInputStateCreateInfo_contents(const VkPipelineVertexInputStateCreateInfo* deviceStruct,
                                                                const VkPipelineVertexInputStateCreateInfo* pipelineStruct,
                                                                const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineVertexInputStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkVertexInputBindingDivisorDescription_contents(const VkVertexInputBindingDivisorDescription& deviceStruct,
                                                                  const VkVertexInputBindingDivisorDescription& pipelineStruct,
                                                                  const LocationScope& l) {
        validate_uint32_t(deviceStruct.binding, pipelineStruct.binding, CreateScope("binding"));
        validate_uint32_t(deviceStruct.divisor, pipelineStruct.divisor, CreateScope("divisor"));
    }

    void validate_VkVertexInputBindingDivisorDescription_contents(const VkVertexInputBindingDivisorDescription* deviceStruct,
                                                                  const VkVertexInputBindingDivisorDescription* pipelineStruct,
                                                                  const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkVertexInputBindingDivisorDescription_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineVertexInputDivisorStateCreateInfo_contents(
        const VkPipelineVertexInputDivisorStateCreateInfo& deviceStruct,
        const VkPipelineVertexInputDivisorStateCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.vertexBindingDivisorCount, pipelineStruct.vertexBindingDivisorCount,
                          CreateScope("vertexBindingDivisorCount"));
        {
            if (deviceStruct.pVertexBindingDivisors != nullptr && pipelineStruct.pVertexBindingDivisors != nullptr) {
                size_t minCount = std::min(deviceStruct.vertexBindingDivisorCount, pipelineStruct.vertexBindingDivisorCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkVertexInputBindingDivisorDescription_contents(deviceStruct.pVertexBindingDivisors[i],
                                                                             pipelineStruct.pVertexBindingDivisors[i],
                                                                             CreateScope("pVertexBindingDivisors"));
                }
            }
        }
    }

    void validate_VkPipelineVertexInputDivisorStateCreateInfo_contents(
        const VkPipelineVertexInputDivisorStateCreateInfo* deviceStruct,
        const VkPipelineVertexInputDivisorStateCreateInfo* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineVertexInputDivisorStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineInputAssemblyStateCreateInfo_contents(const VkPipelineInputAssemblyStateCreateInfo& deviceStruct,
                                                                  const VkPipelineInputAssemblyStateCreateInfo& pipelineStruct,
                                                                  const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineInputAssemblyStateCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_VkPrimitiveTopology(deviceStruct.topology, pipelineStruct.topology, CreateScope("topology"));
        validate_VkBool32(deviceStruct.primitiveRestartEnable, pipelineStruct.primitiveRestartEnable,
                          CreateScope("primitiveRestartEnable"));
    }

    void validate_VkPipelineInputAssemblyStateCreateInfo_contents(const VkPipelineInputAssemblyStateCreateInfo* deviceStruct,
                                                                  const VkPipelineInputAssemblyStateCreateInfo* pipelineStruct,
                                                                  const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineInputAssemblyStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineTessellationStateCreateInfo_contents(const VkPipelineTessellationStateCreateInfo& deviceStruct,
                                                                 const VkPipelineTessellationStateCreateInfo& pipelineStruct,
                                                                 const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineTessellationStateCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_uint32_t(deviceStruct.patchControlPoints, pipelineStruct.patchControlPoints, CreateScope("patchControlPoints"));
    }

    void validate_VkPipelineTessellationStateCreateInfo_contents(const VkPipelineTessellationStateCreateInfo* deviceStruct,
                                                                 const VkPipelineTessellationStateCreateInfo* pipelineStruct,
                                                                 const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineTessellationStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineTessellationDomainOriginStateCreateInfo_contents(
        const VkPipelineTessellationDomainOriginStateCreateInfo& deviceStruct,
        const VkPipelineTessellationDomainOriginStateCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkTessellationDomainOrigin(deviceStruct.domainOrigin, pipelineStruct.domainOrigin, CreateScope("domainOrigin"));
    }

    void validate_VkPipelineTessellationDomainOriginStateCreateInfo_contents(
        const VkPipelineTessellationDomainOriginStateCreateInfo* deviceStruct,
        const VkPipelineTessellationDomainOriginStateCreateInfo* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineTessellationDomainOriginStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkViewport_contents(const VkViewport& deviceStruct, const VkViewport& pipelineStruct, const LocationScope& l) {
        validate_float(deviceStruct.x, pipelineStruct.x, CreateScope("x"));
        validate_float(deviceStruct.y, pipelineStruct.y, CreateScope("y"));
        validate_float(deviceStruct.width, pipelineStruct.width, CreateScope("width"));
        validate_float(deviceStruct.height, pipelineStruct.height, CreateScope("height"));
        validate_float(deviceStruct.minDepth, pipelineStruct.minDepth, CreateScope("minDepth"));
        validate_float(deviceStruct.maxDepth, pipelineStruct.maxDepth, CreateScope("maxDepth"));
    }

    void validate_VkViewport_contents(const VkViewport* deviceStruct, const VkViewport* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkViewport_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkOffset2D_contents(const VkOffset2D& deviceStruct, const VkOffset2D& pipelineStruct, const LocationScope& l) {
        validate_int32_t(deviceStruct.x, pipelineStruct.x, CreateScope("x"));
        validate_int32_t(deviceStruct.y, pipelineStruct.y, CreateScope("y"));
    }

    void validate_VkOffset2D_contents(const VkOffset2D* deviceStruct, const VkOffset2D* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkOffset2D_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkExtent2D_contents(const VkExtent2D& deviceStruct, const VkExtent2D& pipelineStruct, const LocationScope& l) {
        validate_uint32_t(deviceStruct.width, pipelineStruct.width, CreateScope("width"));
        validate_uint32_t(deviceStruct.height, pipelineStruct.height, CreateScope("height"));
    }

    void validate_VkExtent2D_contents(const VkExtent2D* deviceStruct, const VkExtent2D* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkExtent2D_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkRect2D_contents(const VkRect2D& deviceStruct, const VkRect2D& pipelineStruct, const LocationScope& l) {
        validate_VkOffset2D_contents(deviceStruct.offset, pipelineStruct.offset, CreateScope("offset"));
        validate_VkExtent2D_contents(deviceStruct.extent, pipelineStruct.extent, CreateScope("extent"));
    }

    void validate_VkRect2D_contents(const VkRect2D* deviceStruct, const VkRect2D* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkRect2D_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineViewportStateCreateInfo_contents(const VkPipelineViewportStateCreateInfo& deviceStruct,
                                                             const VkPipelineViewportStateCreateInfo& pipelineStruct,
                                                             const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineViewportStateCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_uint32_t(deviceStruct.viewportCount, pipelineStruct.viewportCount, CreateScope("viewportCount"));
        {
            if (deviceStruct.pViewports != nullptr && pipelineStruct.pViewports != nullptr) {
                size_t minCount = std::min(deviceStruct.viewportCount, pipelineStruct.viewportCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkViewport_contents(deviceStruct.pViewports[i], pipelineStruct.pViewports[i],
                                                 CreateScope("pViewports"));
                }
            }
        }
        validate_uint32_t(deviceStruct.scissorCount, pipelineStruct.scissorCount, CreateScope("scissorCount"));
        {
            if (deviceStruct.pScissors != nullptr && pipelineStruct.pScissors != nullptr) {
                size_t minCount = std::min(deviceStruct.scissorCount, pipelineStruct.scissorCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkRect2D_contents(deviceStruct.pScissors[i], pipelineStruct.pScissors[i], CreateScope("pScissors"));
                }
            }
        }
    }

    void validate_VkPipelineViewportStateCreateInfo_contents(const VkPipelineViewportStateCreateInfo* deviceStruct,
                                                             const VkPipelineViewportStateCreateInfo* pipelineStruct,
                                                             const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineViewportStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineRasterizationStateCreateInfo_contents(const VkPipelineRasterizationStateCreateInfo& deviceStruct,
                                                                  const VkPipelineRasterizationStateCreateInfo& pipelineStruct,
                                                                  const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineRasterizationStateCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_VkBool32(deviceStruct.depthClampEnable, pipelineStruct.depthClampEnable, CreateScope("depthClampEnable"));
        validate_VkBool32(deviceStruct.rasterizerDiscardEnable, pipelineStruct.rasterizerDiscardEnable,
                          CreateScope("rasterizerDiscardEnable"));
        validate_VkPolygonMode(deviceStruct.polygonMode, pipelineStruct.polygonMode, CreateScope("polygonMode"));
        validate_VkCullModeFlags(deviceStruct.cullMode, pipelineStruct.cullMode, CreateScope("cullMode"));
        validate_VkFrontFace(deviceStruct.frontFace, pipelineStruct.frontFace, CreateScope("frontFace"));
        validate_VkBool32(deviceStruct.depthBiasEnable, pipelineStruct.depthBiasEnable, CreateScope("depthBiasEnable"));
        validate_float(deviceStruct.depthBiasConstantFactor, pipelineStruct.depthBiasConstantFactor,
                       CreateScope("depthBiasConstantFactor"));
        validate_float(deviceStruct.depthBiasClamp, pipelineStruct.depthBiasClamp, CreateScope("depthBiasClamp"));
        validate_float(deviceStruct.depthBiasSlopeFactor, pipelineStruct.depthBiasSlopeFactor, CreateScope("depthBiasSlopeFactor"));
        validate_float(deviceStruct.lineWidth, pipelineStruct.lineWidth, CreateScope("lineWidth"));
    }

    void validate_VkPipelineRasterizationStateCreateInfo_contents(const VkPipelineRasterizationStateCreateInfo* deviceStruct,
                                                                  const VkPipelineRasterizationStateCreateInfo* pipelineStruct,
                                                                  const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineRasterizationStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineRasterizationConservativeStateCreateInfoEXT_contents(
        const VkPipelineRasterizationConservativeStateCreateInfoEXT& deviceStruct,
        const VkPipelineRasterizationConservativeStateCreateInfoEXT& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineRasterizationConservativeStateCreateFlagsEXT(deviceStruct.flags, pipelineStruct.flags,
                                                                        CreateScope("flags"));
        validate_VkConservativeRasterizationModeEXT(deviceStruct.conservativeRasterizationMode,
                                                    pipelineStruct.conservativeRasterizationMode,
                                                    CreateScope("conservativeRasterizationMode"));
        validate_float(deviceStruct.extraPrimitiveOverestimationSize, pipelineStruct.extraPrimitiveOverestimationSize,
                       CreateScope("extraPrimitiveOverestimationSize"));
    }

    void validate_VkPipelineRasterizationConservativeStateCreateInfoEXT_contents(
        const VkPipelineRasterizationConservativeStateCreateInfoEXT* deviceStruct,
        const VkPipelineRasterizationConservativeStateCreateInfoEXT* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineRasterizationConservativeStateCreateInfoEXT_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineRasterizationDepthClipStateCreateInfoEXT_contents(
        const VkPipelineRasterizationDepthClipStateCreateInfoEXT& deviceStruct,
        const VkPipelineRasterizationDepthClipStateCreateInfoEXT& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineRasterizationDepthClipStateCreateFlagsEXT(deviceStruct.flags, pipelineStruct.flags,
                                                                     CreateScope("flags"));
        validate_VkBool32(deviceStruct.depthClipEnable, pipelineStruct.depthClipEnable, CreateScope("depthClipEnable"));
    }

    void validate_VkPipelineRasterizationDepthClipStateCreateInfoEXT_contents(
        const VkPipelineRasterizationDepthClipStateCreateInfoEXT* deviceStruct,
        const VkPipelineRasterizationDepthClipStateCreateInfoEXT* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineRasterizationDepthClipStateCreateInfoEXT_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineRasterizationLineStateCreateInfo_contents(
        const VkPipelineRasterizationLineStateCreateInfo& deviceStruct,
        const VkPipelineRasterizationLineStateCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkLineRasterizationMode(deviceStruct.lineRasterizationMode, pipelineStruct.lineRasterizationMode,
                                         CreateScope("lineRasterizationMode"));
        validate_VkBool32(deviceStruct.stippledLineEnable, pipelineStruct.stippledLineEnable, CreateScope("stippledLineEnable"));
        validate_uint32_t(deviceStruct.lineStippleFactor, pipelineStruct.lineStippleFactor, CreateScope("lineStippleFactor"));
        validate_uint16_t(deviceStruct.lineStipplePattern, pipelineStruct.lineStipplePattern, CreateScope("lineStipplePattern"));
    }

    void validate_VkPipelineRasterizationLineStateCreateInfo_contents(
        const VkPipelineRasterizationLineStateCreateInfo* deviceStruct,
        const VkPipelineRasterizationLineStateCreateInfo* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineRasterizationLineStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineMultisampleStateCreateInfo_contents(const VkPipelineMultisampleStateCreateInfo& deviceStruct,
                                                                const VkPipelineMultisampleStateCreateInfo& pipelineStruct,
                                                                const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineMultisampleStateCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        if (deviceStruct.rasterizationSamples != pipelineStruct.rasterizationSamples) {
            Error() << "Data mismatch in VkPipelineMultisampleStateCreateInfo.rasterizationSamples";
        }
        validate_VkBool32(deviceStruct.sampleShadingEnable, pipelineStruct.sampleShadingEnable, CreateScope("sampleShadingEnable"));
        validate_float(deviceStruct.minSampleShading, pipelineStruct.minSampleShading, CreateScope("minSampleShading"));
        {
            if (deviceStruct.pSampleMask != nullptr && pipelineStruct.pSampleMask != nullptr) {
                size_t minCount = std::min(size_t((deviceStruct.rasterizationSamples + 31) / 32),
                                           size_t((pipelineStruct.rasterizationSamples + 31) / 32));
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkSampleMask(deviceStruct.pSampleMask[i], pipelineStruct.pSampleMask[i], CreateScope("pSampleMask"));
                }
            }
        }
        validate_VkBool32(deviceStruct.alphaToCoverageEnable, pipelineStruct.alphaToCoverageEnable,
                          CreateScope("alphaToCoverageEnable"));
        validate_VkBool32(deviceStruct.alphaToOneEnable, pipelineStruct.alphaToOneEnable, CreateScope("alphaToOneEnable"));
    }

    void validate_VkPipelineMultisampleStateCreateInfo_contents(const VkPipelineMultisampleStateCreateInfo* deviceStruct,
                                                                const VkPipelineMultisampleStateCreateInfo* pipelineStruct,
                                                                const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineMultisampleStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSampleLocationEXT_contents(const VkSampleLocationEXT& deviceStruct, const VkSampleLocationEXT& pipelineStruct,
                                               const LocationScope& l) {
        validate_float(deviceStruct.x, pipelineStruct.x, CreateScope("x"));
        validate_float(deviceStruct.y, pipelineStruct.y, CreateScope("y"));
    }

    void validate_VkSampleLocationEXT_contents(const VkSampleLocationEXT* deviceStruct, const VkSampleLocationEXT* pipelineStruct,
                                               const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSampleLocationEXT_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSampleLocationsInfoEXT_contents(const VkSampleLocationsInfoEXT& deviceStruct,
                                                    const VkSampleLocationsInfoEXT& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        if (deviceStruct.sampleLocationsPerPixel != pipelineStruct.sampleLocationsPerPixel) {
            Error() << "Data mismatch in VkSampleLocationsInfoEXT.sampleLocationsPerPixel";
        }
        validate_VkExtent2D_contents(deviceStruct.sampleLocationGridSize, pipelineStruct.sampleLocationGridSize,
                                     CreateScope("sampleLocationGridSize"));
        validate_uint32_t(deviceStruct.sampleLocationsCount, pipelineStruct.sampleLocationsCount,
                          CreateScope("sampleLocationsCount"));
        {
            if (deviceStruct.pSampleLocations != nullptr && pipelineStruct.pSampleLocations != nullptr) {
                size_t minCount = std::min(deviceStruct.sampleLocationsCount, pipelineStruct.sampleLocationsCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkSampleLocationEXT_contents(deviceStruct.pSampleLocations[i], pipelineStruct.pSampleLocations[i],
                                                          CreateScope("pSampleLocations"));
                }
            }
        }
    }

    void validate_VkSampleLocationsInfoEXT_contents(const VkSampleLocationsInfoEXT* deviceStruct,
                                                    const VkSampleLocationsInfoEXT* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSampleLocationsInfoEXT_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineSampleLocationsStateCreateInfoEXT_contents(
        const VkPipelineSampleLocationsStateCreateInfoEXT& deviceStruct,
        const VkPipelineSampleLocationsStateCreateInfoEXT& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkBool32(deviceStruct.sampleLocationsEnable, pipelineStruct.sampleLocationsEnable,
                          CreateScope("sampleLocationsEnable"));
        validate_VkSampleLocationsInfoEXT(deviceStruct.sampleLocationsInfo, pipelineStruct.sampleLocationsInfo,
                                          CreateScope("sampleLocationsInfo"));
    }

    void validate_VkPipelineSampleLocationsStateCreateInfoEXT_contents(
        const VkPipelineSampleLocationsStateCreateInfoEXT* deviceStruct,
        const VkPipelineSampleLocationsStateCreateInfoEXT* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineSampleLocationsStateCreateInfoEXT_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkStencilOpState_contents(const VkStencilOpState& deviceStruct, const VkStencilOpState& pipelineStruct,
                                            const LocationScope& l) {
        validate_VkStencilOp(deviceStruct.failOp, pipelineStruct.failOp, CreateScope("failOp"));
        validate_VkStencilOp(deviceStruct.passOp, pipelineStruct.passOp, CreateScope("passOp"));
        validate_VkStencilOp(deviceStruct.depthFailOp, pipelineStruct.depthFailOp, CreateScope("depthFailOp"));
        validate_VkCompareOp(deviceStruct.compareOp, pipelineStruct.compareOp, CreateScope("compareOp"));
        validate_uint32_t(deviceStruct.compareMask, pipelineStruct.compareMask, CreateScope("compareMask"));
        validate_uint32_t(deviceStruct.writeMask, pipelineStruct.writeMask, CreateScope("writeMask"));
        validate_uint32_t(deviceStruct.reference, pipelineStruct.reference, CreateScope("reference"));
    }

    void validate_VkStencilOpState_contents(const VkStencilOpState* deviceStruct, const VkStencilOpState* pipelineStruct,
                                            const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkStencilOpState_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineDepthStencilStateCreateInfo_contents(const VkPipelineDepthStencilStateCreateInfo& deviceStruct,
                                                                 const VkPipelineDepthStencilStateCreateInfo& pipelineStruct,
                                                                 const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineDepthStencilStateCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_VkBool32(deviceStruct.depthTestEnable, pipelineStruct.depthTestEnable, CreateScope("depthTestEnable"));
        validate_VkBool32(deviceStruct.depthWriteEnable, pipelineStruct.depthWriteEnable, CreateScope("depthWriteEnable"));
        validate_VkCompareOp(deviceStruct.depthCompareOp, pipelineStruct.depthCompareOp, CreateScope("depthCompareOp"));
        validate_VkBool32(deviceStruct.depthBoundsTestEnable, pipelineStruct.depthBoundsTestEnable,
                          CreateScope("depthBoundsTestEnable"));
        validate_VkBool32(deviceStruct.stencilTestEnable, pipelineStruct.stencilTestEnable, CreateScope("stencilTestEnable"));
        validate_VkStencilOpState_contents(deviceStruct.front, pipelineStruct.front, CreateScope("front"));
        validate_VkStencilOpState_contents(deviceStruct.back, pipelineStruct.back, CreateScope("back"));
        validate_float(deviceStruct.minDepthBounds, pipelineStruct.minDepthBounds, CreateScope("minDepthBounds"));
        validate_float(deviceStruct.maxDepthBounds, pipelineStruct.maxDepthBounds, CreateScope("maxDepthBounds"));
    }

    void validate_VkPipelineDepthStencilStateCreateInfo_contents(const VkPipelineDepthStencilStateCreateInfo* deviceStruct,
                                                                 const VkPipelineDepthStencilStateCreateInfo* pipelineStruct,
                                                                 const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineDepthStencilStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineColorBlendAttachmentState_contents(const VkPipelineColorBlendAttachmentState& deviceStruct,
                                                               const VkPipelineColorBlendAttachmentState& pipelineStruct,
                                                               const LocationScope& l) {
        validate_VkBool32(deviceStruct.blendEnable, pipelineStruct.blendEnable, CreateScope("blendEnable"));
        validate_VkBlendFactor(deviceStruct.srcColorBlendFactor, pipelineStruct.srcColorBlendFactor,
                               CreateScope("srcColorBlendFactor"));
        validate_VkBlendFactor(deviceStruct.dstColorBlendFactor, pipelineStruct.dstColorBlendFactor,
                               CreateScope("dstColorBlendFactor"));
        validate_VkBlendOp(deviceStruct.colorBlendOp, pipelineStruct.colorBlendOp, CreateScope("colorBlendOp"));
        validate_VkBlendFactor(deviceStruct.srcAlphaBlendFactor, pipelineStruct.srcAlphaBlendFactor,
                               CreateScope("srcAlphaBlendFactor"));
        validate_VkBlendFactor(deviceStruct.dstAlphaBlendFactor, pipelineStruct.dstAlphaBlendFactor,
                               CreateScope("dstAlphaBlendFactor"));
        validate_VkBlendOp(deviceStruct.alphaBlendOp, pipelineStruct.alphaBlendOp, CreateScope("alphaBlendOp"));
        validate_VkColorComponentFlags(deviceStruct.colorWriteMask, pipelineStruct.colorWriteMask, CreateScope("colorWriteMask"));
    }

    void validate_VkPipelineColorBlendAttachmentState_contents(const VkPipelineColorBlendAttachmentState* deviceStruct,
                                                               const VkPipelineColorBlendAttachmentState* pipelineStruct,
                                                               const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineColorBlendAttachmentState_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineColorBlendStateCreateInfo_contents(const VkPipelineColorBlendStateCreateInfo& deviceStruct,
                                                               const VkPipelineColorBlendStateCreateInfo& pipelineStruct,
                                                               const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineColorBlendStateCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_VkBool32(deviceStruct.logicOpEnable, pipelineStruct.logicOpEnable, CreateScope("logicOpEnable"));
        validate_VkLogicOp(deviceStruct.logicOp, pipelineStruct.logicOp, CreateScope("logicOp"));
        validate_uint32_t(deviceStruct.attachmentCount, pipelineStruct.attachmentCount, CreateScope("attachmentCount"));
        {
            if (deviceStruct.pAttachments != nullptr && pipelineStruct.pAttachments != nullptr) {
                size_t minCount = std::min(deviceStruct.attachmentCount, pipelineStruct.attachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkPipelineColorBlendAttachmentState_contents(
                        deviceStruct.pAttachments[i], pipelineStruct.pAttachments[i], CreateScope("pAttachments"));
                }
            }
        }

        {
            if (deviceStruct.blendConstants != nullptr && pipelineStruct.blendConstants != nullptr) {
                size_t minCount = std::min(4, 4);
                for (size_t i = 0; i < minCount; i++) {
                    validate_float(deviceStruct.blendConstants[i], pipelineStruct.blendConstants[i], CreateScope("blendConstants"));
                }
            }
        }
    }

    void validate_VkPipelineColorBlendStateCreateInfo_contents(const VkPipelineColorBlendStateCreateInfo* deviceStruct,
                                                               const VkPipelineColorBlendStateCreateInfo* pipelineStruct,
                                                               const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineColorBlendStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineColorBlendAdvancedStateCreateInfoEXT_contents(
        const VkPipelineColorBlendAdvancedStateCreateInfoEXT& deviceStruct,
        const VkPipelineColorBlendAdvancedStateCreateInfoEXT& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkBool32(deviceStruct.srcPremultiplied, pipelineStruct.srcPremultiplied, CreateScope("srcPremultiplied"));
        validate_VkBool32(deviceStruct.dstPremultiplied, pipelineStruct.dstPremultiplied, CreateScope("dstPremultiplied"));
        validate_VkBlendOverlapEXT(deviceStruct.blendOverlap, pipelineStruct.blendOverlap, CreateScope("blendOverlap"));
    }

    void validate_VkPipelineColorBlendAdvancedStateCreateInfoEXT_contents(
        const VkPipelineColorBlendAdvancedStateCreateInfoEXT* deviceStruct,
        const VkPipelineColorBlendAdvancedStateCreateInfoEXT* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineColorBlendAdvancedStateCreateInfoEXT_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineColorWriteCreateInfoEXT_contents(const VkPipelineColorWriteCreateInfoEXT& deviceStruct,
                                                             const VkPipelineColorWriteCreateInfoEXT& pipelineStruct,
                                                             const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.attachmentCount, pipelineStruct.attachmentCount, CreateScope("attachmentCount"));
        {
            if (deviceStruct.pColorWriteEnables != nullptr && pipelineStruct.pColorWriteEnables != nullptr) {
                size_t minCount = std::min(deviceStruct.attachmentCount, pipelineStruct.attachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkBool32(deviceStruct.pColorWriteEnables[i], pipelineStruct.pColorWriteEnables[i],
                                      CreateScope("pColorWriteEnables"));
                }
            }
        }
    }

    void validate_VkPipelineColorWriteCreateInfoEXT_contents(const VkPipelineColorWriteCreateInfoEXT* deviceStruct,
                                                             const VkPipelineColorWriteCreateInfoEXT* pipelineStruct,
                                                             const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineColorWriteCreateInfoEXT_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineDynamicStateCreateInfo_contents(const VkPipelineDynamicStateCreateInfo& deviceStruct,
                                                            const VkPipelineDynamicStateCreateInfo& pipelineStruct,
                                                            const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineDynamicStateCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_uint32_t(deviceStruct.dynamicStateCount, pipelineStruct.dynamicStateCount, CreateScope("dynamicStateCount"));
        {
            if (deviceStruct.pDynamicStates != nullptr && pipelineStruct.pDynamicStates != nullptr) {
                size_t minCount = std::min(deviceStruct.dynamicStateCount, pipelineStruct.dynamicStateCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkDynamicState(deviceStruct.pDynamicStates[i], pipelineStruct.pDynamicStates[i],
                                            CreateScope("pDynamicStates"));
                }
            }
        }
    }

    void validate_VkPipelineDynamicStateCreateInfo_contents(const VkPipelineDynamicStateCreateInfo* deviceStruct,
                                                            const VkPipelineDynamicStateCreateInfo* pipelineStruct,
                                                            const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineDynamicStateCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkGraphicsPipelineCreateInfo_contents(const VkGraphicsPipelineCreateInfo& deviceStruct,
                                                        const VkGraphicsPipelineCreateInfo& pipelineStruct,
                                                        const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_uint32_t(deviceStruct.stageCount, pipelineStruct.stageCount, CreateScope("stageCount"));
        {
            if (deviceStruct.pStages != nullptr && pipelineStruct.pStages != nullptr) {
                size_t minCount = std::min(deviceStruct.stageCount, pipelineStruct.stageCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkPipelineShaderStageCreateInfo(deviceStruct.pStages[i], pipelineStruct.pStages[i],
                                                             CreateScope("pStages"));
                }
            }
        }

        if (deviceStruct.pVertexInputState != nullptr && pipelineStruct.pVertexInputState != nullptr) {
            validate_VkPipelineVertexInputStateCreateInfo(*deviceStruct.pVertexInputState, *pipelineStruct.pVertexInputState,
                                                          CreateScope("pVertexInputState"));
        } else if (deviceStruct.pVertexInputState == nullptr && pipelineStruct.pVertexInputState != nullptr) {
            Error() << "pVertexInputState is null in device create info";
        } else if (deviceStruct.pVertexInputState != nullptr && pipelineStruct.pVertexInputState == nullptr) {
            Error() << "pVertexInputState is null in pipeline info";
        }

        if (deviceStruct.pInputAssemblyState != nullptr && pipelineStruct.pInputAssemblyState != nullptr) {
            validate_VkPipelineInputAssemblyStateCreateInfo(*deviceStruct.pInputAssemblyState, *pipelineStruct.pInputAssemblyState,
                                                            CreateScope("pInputAssemblyState"));
        } else if (deviceStruct.pInputAssemblyState == nullptr && pipelineStruct.pInputAssemblyState != nullptr) {
            Error() << "pInputAssemblyState is null in device create info";
        } else if (deviceStruct.pInputAssemblyState != nullptr && pipelineStruct.pInputAssemblyState == nullptr) {
            Error() << "pInputAssemblyState is null in pipeline info";
        }

        if (deviceStruct.pTessellationState != nullptr && pipelineStruct.pTessellationState != nullptr) {
            validate_VkPipelineTessellationStateCreateInfo(*deviceStruct.pTessellationState, *pipelineStruct.pTessellationState,
                                                           CreateScope("pTessellationState"));
        } else if (deviceStruct.pTessellationState == nullptr && pipelineStruct.pTessellationState != nullptr) {
            Error() << "pTessellationState is null in device create info";
        } else if (deviceStruct.pTessellationState != nullptr && pipelineStruct.pTessellationState == nullptr) {
            Error() << "pTessellationState is null in pipeline info";
        }

        if (deviceStruct.pViewportState != nullptr && pipelineStruct.pViewportState != nullptr) {
            validate_VkPipelineViewportStateCreateInfo(*deviceStruct.pViewportState, *pipelineStruct.pViewportState,
                                                       CreateScope("pViewportState"));
        } else if (deviceStruct.pViewportState == nullptr && pipelineStruct.pViewportState != nullptr) {
            Error() << "pViewportState is null in device create info";
        } else if (deviceStruct.pViewportState != nullptr && pipelineStruct.pViewportState == nullptr) {
            Error() << "pViewportState is null in pipeline info";
        }

        if (deviceStruct.pRasterizationState != nullptr && pipelineStruct.pRasterizationState != nullptr) {
            validate_VkPipelineRasterizationStateCreateInfo(*deviceStruct.pRasterizationState, *pipelineStruct.pRasterizationState,
                                                            CreateScope("pRasterizationState"));
        } else if (deviceStruct.pRasterizationState == nullptr && pipelineStruct.pRasterizationState != nullptr) {
            Error() << "pRasterizationState is null in device create info";
        } else if (deviceStruct.pRasterizationState != nullptr && pipelineStruct.pRasterizationState == nullptr) {
            Error() << "pRasterizationState is null in pipeline info";
        }

        if (deviceStruct.pMultisampleState != nullptr && pipelineStruct.pMultisampleState != nullptr) {
            validate_VkPipelineMultisampleStateCreateInfo(*deviceStruct.pMultisampleState, *pipelineStruct.pMultisampleState,
                                                          CreateScope("pMultisampleState"));
        } else if (deviceStruct.pMultisampleState == nullptr && pipelineStruct.pMultisampleState != nullptr) {
            Error() << "pMultisampleState is null in device create info";
        } else if (deviceStruct.pMultisampleState != nullptr && pipelineStruct.pMultisampleState == nullptr) {
            Error() << "pMultisampleState is null in pipeline info";
        }

        if (deviceStruct.pDepthStencilState != nullptr && pipelineStruct.pDepthStencilState != nullptr) {
            validate_VkPipelineDepthStencilStateCreateInfo(*deviceStruct.pDepthStencilState, *pipelineStruct.pDepthStencilState,
                                                           CreateScope("pDepthStencilState"));
        } else if (deviceStruct.pDepthStencilState == nullptr && pipelineStruct.pDepthStencilState != nullptr) {
            Error() << "pDepthStencilState is null in device create info";
        } else if (deviceStruct.pDepthStencilState != nullptr && pipelineStruct.pDepthStencilState == nullptr) {
            Error() << "pDepthStencilState is null in pipeline info";
        }

        if (deviceStruct.pColorBlendState != nullptr && pipelineStruct.pColorBlendState != nullptr) {
            validate_VkPipelineColorBlendStateCreateInfo(*deviceStruct.pColorBlendState, *pipelineStruct.pColorBlendState,
                                                         CreateScope("pColorBlendState"));
        } else if (deviceStruct.pColorBlendState == nullptr && pipelineStruct.pColorBlendState != nullptr) {
            Error() << "pColorBlendState is null in device create info";
        } else if (deviceStruct.pColorBlendState != nullptr && pipelineStruct.pColorBlendState == nullptr) {
            Error() << "pColorBlendState is null in pipeline info";
        }

        if (deviceStruct.pDynamicState != nullptr && pipelineStruct.pDynamicState != nullptr) {
            validate_VkPipelineDynamicStateCreateInfo(*deviceStruct.pDynamicState, *pipelineStruct.pDynamicState,
                                                      CreateScope("pDynamicState"));
        } else if (deviceStruct.pDynamicState == nullptr && pipelineStruct.pDynamicState != nullptr) {
            Error() << "pDynamicState is null in device create info";
        } else if (deviceStruct.pDynamicState != nullptr && pipelineStruct.pDynamicState == nullptr) {
            Error() << "pDynamicState is null in pipeline info";
        }
        validate_VkPipelineLayout(deviceStruct.layout, pipelineStruct.layout, CreateScope("layout"));
        validate_VkRenderPass(deviceStruct.renderPass, pipelineStruct.renderPass, CreateScope("renderPass"));
        validate_uint32_t(deviceStruct.subpass, pipelineStruct.subpass, CreateScope("subpass"));
        validate_VkPipeline(deviceStruct.basePipelineHandle, pipelineStruct.basePipelineHandle, CreateScope("basePipelineHandle"));
        validate_int32_t(deviceStruct.basePipelineIndex, pipelineStruct.basePipelineIndex, CreateScope("basePipelineIndex"));
    }

    void validate_VkGraphicsPipelineCreateInfo_contents(const VkGraphicsPipelineCreateInfo* deviceStruct,
                                                        const VkGraphicsPipelineCreateInfo* pipelineStruct,
                                                        const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkGraphicsPipelineCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineCreateFlags2CreateInfo_contents(const VkPipelineCreateFlags2CreateInfo& deviceStruct,
                                                            const VkPipelineCreateFlags2CreateInfo& pipelineStruct,
                                                            const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineCreateFlags2(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
    }

    void validate_VkPipelineCreateFlags2CreateInfo_contents(const VkPipelineCreateFlags2CreateInfo* deviceStruct,
                                                            const VkPipelineCreateFlags2CreateInfo* pipelineStruct,
                                                            const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineCreateFlags2CreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineCreationFeedback_contents(const VkPipelineCreationFeedback& deviceStruct,
                                                      const VkPipelineCreationFeedback& pipelineStruct, const LocationScope& l) {
        validate_VkPipelineCreationFeedbackFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_uint64_t(deviceStruct.duration, pipelineStruct.duration, CreateScope("duration"));
    }

    void validate_VkPipelineCreationFeedback_contents(const VkPipelineCreationFeedback* deviceStruct,
                                                      const VkPipelineCreationFeedback* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineCreationFeedback_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineCreationFeedbackCreateInfo_contents(const VkPipelineCreationFeedbackCreateInfo& deviceStruct,
                                                                const VkPipelineCreationFeedbackCreateInfo& pipelineStruct,
                                                                const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        if (deviceStruct.pPipelineCreationFeedback != nullptr && pipelineStruct.pPipelineCreationFeedback != nullptr) {
            validate_VkPipelineCreationFeedback_contents(*deviceStruct.pPipelineCreationFeedback,
                                                         *pipelineStruct.pPipelineCreationFeedback,
                                                         CreateScope("pPipelineCreationFeedback"));
        } else if (deviceStruct.pPipelineCreationFeedback == nullptr && pipelineStruct.pPipelineCreationFeedback != nullptr) {
            Error() << "pPipelineCreationFeedback is null in device create info";
        } else if (deviceStruct.pPipelineCreationFeedback != nullptr && pipelineStruct.pPipelineCreationFeedback == nullptr) {
            Error() << "pPipelineCreationFeedback is null in pipeline info";
        }
        validate_uint32_t(deviceStruct.pipelineStageCreationFeedbackCount, pipelineStruct.pipelineStageCreationFeedbackCount,
                          CreateScope("pipelineStageCreationFeedbackCount"));
        {
            if (deviceStruct.pPipelineStageCreationFeedbacks != nullptr &&
                pipelineStruct.pPipelineStageCreationFeedbacks != nullptr) {
                size_t minCount =
                    std::min(deviceStruct.pipelineStageCreationFeedbackCount, pipelineStruct.pipelineStageCreationFeedbackCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkPipelineCreationFeedback_contents(deviceStruct.pPipelineStageCreationFeedbacks[i],
                                                                 pipelineStruct.pPipelineStageCreationFeedbacks[i],
                                                                 CreateScope("pPipelineStageCreationFeedbacks"));
                }
            }
        }
    }

    void validate_VkPipelineCreationFeedbackCreateInfo_contents(const VkPipelineCreationFeedbackCreateInfo* deviceStruct,
                                                                const VkPipelineCreationFeedbackCreateInfo* pipelineStruct,
                                                                const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineCreationFeedbackCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineDiscardRectangleStateCreateInfoEXT_contents(
        const VkPipelineDiscardRectangleStateCreateInfoEXT& deviceStruct,
        const VkPipelineDiscardRectangleStateCreateInfoEXT& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineDiscardRectangleStateCreateFlagsEXT(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_VkDiscardRectangleModeEXT(deviceStruct.discardRectangleMode, pipelineStruct.discardRectangleMode,
                                           CreateScope("discardRectangleMode"));
        validate_uint32_t(deviceStruct.discardRectangleCount, pipelineStruct.discardRectangleCount,
                          CreateScope("discardRectangleCount"));
        {
            if (deviceStruct.pDiscardRectangles != nullptr && pipelineStruct.pDiscardRectangles != nullptr) {
                size_t minCount = std::min(deviceStruct.discardRectangleCount, pipelineStruct.discardRectangleCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkRect2D_contents(deviceStruct.pDiscardRectangles[i], pipelineStruct.pDiscardRectangles[i],
                                               CreateScope("pDiscardRectangles"));
                }
            }
        }
    }

    void validate_VkPipelineDiscardRectangleStateCreateInfoEXT_contents(
        const VkPipelineDiscardRectangleStateCreateInfoEXT* deviceStruct,
        const VkPipelineDiscardRectangleStateCreateInfoEXT* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineDiscardRectangleStateCreateInfoEXT_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineFragmentShadingRateStateCreateInfoKHR_contents(
        const VkPipelineFragmentShadingRateStateCreateInfoKHR& deviceStruct,
        const VkPipelineFragmentShadingRateStateCreateInfoKHR& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkExtent2D_contents(deviceStruct.fragmentSize, pipelineStruct.fragmentSize, CreateScope("fragmentSize"));
        {
            if (deviceStruct.combinerOps != nullptr && pipelineStruct.combinerOps != nullptr) {
                size_t minCount = std::min(2, 2);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkFragmentShadingRateCombinerOpKHR(deviceStruct.combinerOps[i], pipelineStruct.combinerOps[i],
                                                                CreateScope("combinerOps"));
                }
            }
        }
    }

    void validate_VkPipelineFragmentShadingRateStateCreateInfoKHR_contents(
        const VkPipelineFragmentShadingRateStateCreateInfoKHR* deviceStruct,
        const VkPipelineFragmentShadingRateStateCreateInfoKHR* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineFragmentShadingRateStateCreateInfoKHR_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineRenderingCreateInfo_contents(const VkPipelineRenderingCreateInfo& deviceStruct,
                                                         const VkPipelineRenderingCreateInfo& pipelineStruct,
                                                         const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.viewMask, pipelineStruct.viewMask, CreateScope("viewMask"));
        validate_uint32_t(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount,
                          CreateScope("colorAttachmentCount"));
        {
            if (deviceStruct.pColorAttachmentFormats != nullptr && pipelineStruct.pColorAttachmentFormats != nullptr) {
                size_t minCount = std::min(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkFormat(deviceStruct.pColorAttachmentFormats[i], pipelineStruct.pColorAttachmentFormats[i],
                                      CreateScope("pColorAttachmentFormats"));
                }
            }
        }
        validate_VkFormat(deviceStruct.depthAttachmentFormat, pipelineStruct.depthAttachmentFormat,
                          CreateScope("depthAttachmentFormat"));
        validate_VkFormat(deviceStruct.stencilAttachmentFormat, pipelineStruct.stencilAttachmentFormat,
                          CreateScope("stencilAttachmentFormat"));
    }

    void validate_VkPipelineRenderingCreateInfo_contents(const VkPipelineRenderingCreateInfo* deviceStruct,
                                                         const VkPipelineRenderingCreateInfo* pipelineStruct,
                                                         const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineRenderingCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkRenderingAttachmentLocationInfo_contents(const VkRenderingAttachmentLocationInfo& deviceStruct,
                                                             const VkRenderingAttachmentLocationInfo& pipelineStruct,
                                                             const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount,
                          CreateScope("colorAttachmentCount"));
        {
            if (deviceStruct.pColorAttachmentLocations != nullptr && pipelineStruct.pColorAttachmentLocations != nullptr) {
                size_t minCount = std::min(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_uint32_t(deviceStruct.pColorAttachmentLocations[i], pipelineStruct.pColorAttachmentLocations[i],
                                      CreateScope("pColorAttachmentLocations"));
                }
            }
        }
    }

    void validate_VkRenderingAttachmentLocationInfo_contents(const VkRenderingAttachmentLocationInfo* deviceStruct,
                                                             const VkRenderingAttachmentLocationInfo* pipelineStruct,
                                                             const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkRenderingAttachmentLocationInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkRenderingInputAttachmentIndexInfo_contents(const VkRenderingInputAttachmentIndexInfo& deviceStruct,
                                                               const VkRenderingInputAttachmentIndexInfo& pipelineStruct,
                                                               const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount,
                          CreateScope("colorAttachmentCount"));
        {
            if (deviceStruct.pColorAttachmentInputIndices != nullptr && pipelineStruct.pColorAttachmentInputIndices != nullptr) {
                size_t minCount = std::min(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_uint32_t(deviceStruct.pColorAttachmentInputIndices[i], pipelineStruct.pColorAttachmentInputIndices[i],
                                      CreateScope("pColorAttachmentInputIndices"));
                }
            }
        }

        if (deviceStruct.pDepthInputAttachmentIndex != nullptr && pipelineStruct.pDepthInputAttachmentIndex != nullptr) {
            validate_uint32_t(*deviceStruct.pDepthInputAttachmentIndex, *pipelineStruct.pDepthInputAttachmentIndex,
                              CreateScope("pDepthInputAttachmentIndex"));
        } else if (deviceStruct.pDepthInputAttachmentIndex == nullptr && pipelineStruct.pDepthInputAttachmentIndex != nullptr) {
            Error() << "pDepthInputAttachmentIndex is null in device create info";
        } else if (deviceStruct.pDepthInputAttachmentIndex != nullptr && pipelineStruct.pDepthInputAttachmentIndex == nullptr) {
            Error() << "pDepthInputAttachmentIndex is null in pipeline info";
        }

        if (deviceStruct.pStencilInputAttachmentIndex != nullptr && pipelineStruct.pStencilInputAttachmentIndex != nullptr) {
            validate_uint32_t(*deviceStruct.pStencilInputAttachmentIndex, *pipelineStruct.pStencilInputAttachmentIndex,
                              CreateScope("pStencilInputAttachmentIndex"));
        } else if (deviceStruct.pStencilInputAttachmentIndex == nullptr && pipelineStruct.pStencilInputAttachmentIndex != nullptr) {
            Error() << "pStencilInputAttachmentIndex is null in device create info";
        } else if (deviceStruct.pStencilInputAttachmentIndex != nullptr && pipelineStruct.pStencilInputAttachmentIndex == nullptr) {
            Error() << "pStencilInputAttachmentIndex is null in pipeline info";
        }
    }

    void validate_VkRenderingInputAttachmentIndexInfo_contents(const VkRenderingInputAttachmentIndexInfo* deviceStruct,
                                                               const VkRenderingInputAttachmentIndexInfo* pipelineStruct,
                                                               const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkRenderingInputAttachmentIndexInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkComputePipelineCreateInfo_contents(const VkComputePipelineCreateInfo& deviceStruct,
                                                       const VkComputePipelineCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_VkPipelineShaderStageCreateInfo(deviceStruct.stage, pipelineStruct.stage, CreateScope("stage"));
        validate_VkPipelineLayout(deviceStruct.layout, pipelineStruct.layout, CreateScope("layout"));
        validate_VkPipeline(deviceStruct.basePipelineHandle, pipelineStruct.basePipelineHandle, CreateScope("basePipelineHandle"));
        validate_int32_t(deviceStruct.basePipelineIndex, pipelineStruct.basePipelineIndex, CreateScope("basePipelineIndex"));
    }

    void validate_VkComputePipelineCreateInfo_contents(const VkComputePipelineCreateInfo* deviceStruct,
                                                       const VkComputePipelineCreateInfo* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkComputePipelineCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkComponentMapping_contents(const VkComponentMapping& deviceStruct, const VkComponentMapping& pipelineStruct,
                                              const LocationScope& l) {
        validate_VkComponentSwizzle(deviceStruct.r, pipelineStruct.r, CreateScope("r"));
        validate_VkComponentSwizzle(deviceStruct.g, pipelineStruct.g, CreateScope("g"));
        validate_VkComponentSwizzle(deviceStruct.b, pipelineStruct.b, CreateScope("b"));
        validate_VkComponentSwizzle(deviceStruct.a, pipelineStruct.a, CreateScope("a"));
    }

    void validate_VkComponentMapping_contents(const VkComponentMapping* deviceStruct, const VkComponentMapping* pipelineStruct,
                                              const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkComponentMapping_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSamplerYcbcrConversionCreateInfo_contents(const VkSamplerYcbcrConversionCreateInfo& deviceStruct,
                                                              const VkSamplerYcbcrConversionCreateInfo& pipelineStruct,
                                                              const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkFormat(deviceStruct.format, pipelineStruct.format, CreateScope("format"));
        validate_VkSamplerYcbcrModelConversion(deviceStruct.ycbcrModel, pipelineStruct.ycbcrModel, CreateScope("ycbcrModel"));
        validate_VkSamplerYcbcrRange(deviceStruct.ycbcrRange, pipelineStruct.ycbcrRange, CreateScope("ycbcrRange"));
        validate_VkComponentMapping_contents(deviceStruct.components, pipelineStruct.components, CreateScope("components"));
        validate_VkChromaLocation(deviceStruct.xChromaOffset, pipelineStruct.xChromaOffset, CreateScope("xChromaOffset"));
        validate_VkChromaLocation(deviceStruct.yChromaOffset, pipelineStruct.yChromaOffset, CreateScope("yChromaOffset"));
        validate_VkFilter(deviceStruct.chromaFilter, pipelineStruct.chromaFilter, CreateScope("chromaFilter"));
        validate_VkBool32(deviceStruct.forceExplicitReconstruction, pipelineStruct.forceExplicitReconstruction,
                          CreateScope("forceExplicitReconstruction"));
    }

    void validate_VkSamplerYcbcrConversionCreateInfo_contents(const VkSamplerYcbcrConversionCreateInfo* deviceStruct,
                                                              const VkSamplerYcbcrConversionCreateInfo* pipelineStruct,
                                                              const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSamplerYcbcrConversionCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }
#ifdef VK_USE_PLATFORM_SCREEN_QNX

    void validate_VkExternalFormatQNX_contents(const VkExternalFormatQNX& deviceStruct, const VkExternalFormatQNX& pipelineStruct,
                                               const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint64_t(deviceStruct.externalFormat, pipelineStruct.externalFormat, CreateScope("externalFormat"));
    }

    void validate_VkExternalFormatQNX_contents(const VkExternalFormatQNX* deviceStruct, const VkExternalFormatQNX* pipelineStruct,
                                               const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkExternalFormatQNX_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }
#endif  // VK_USE_PLATFORM_SCREEN_QNX

    void validate_VkSamplerCreateInfo_contents(const VkSamplerCreateInfo& deviceStruct, const VkSamplerCreateInfo& pipelineStruct,
                                               const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkSamplerCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_VkFilter(deviceStruct.magFilter, pipelineStruct.magFilter, CreateScope("magFilter"));
        validate_VkFilter(deviceStruct.minFilter, pipelineStruct.minFilter, CreateScope("minFilter"));
        validate_VkSamplerMipmapMode(deviceStruct.mipmapMode, pipelineStruct.mipmapMode, CreateScope("mipmapMode"));
        validate_VkSamplerAddressMode(deviceStruct.addressModeU, pipelineStruct.addressModeU, CreateScope("addressModeU"));
        validate_VkSamplerAddressMode(deviceStruct.addressModeV, pipelineStruct.addressModeV, CreateScope("addressModeV"));
        validate_VkSamplerAddressMode(deviceStruct.addressModeW, pipelineStruct.addressModeW, CreateScope("addressModeW"));
        validate_float(deviceStruct.mipLodBias, pipelineStruct.mipLodBias, CreateScope("mipLodBias"));
        validate_VkBool32(deviceStruct.anisotropyEnable, pipelineStruct.anisotropyEnable, CreateScope("anisotropyEnable"));
        validate_float(deviceStruct.maxAnisotropy, pipelineStruct.maxAnisotropy, CreateScope("maxAnisotropy"));
        validate_VkBool32(deviceStruct.compareEnable, pipelineStruct.compareEnable, CreateScope("compareEnable"));
        validate_VkCompareOp(deviceStruct.compareOp, pipelineStruct.compareOp, CreateScope("compareOp"));
        validate_float(deviceStruct.minLod, pipelineStruct.minLod, CreateScope("minLod"));
        validate_float(deviceStruct.maxLod, pipelineStruct.maxLod, CreateScope("maxLod"));
        validate_VkBorderColor(deviceStruct.borderColor, pipelineStruct.borderColor, CreateScope("borderColor"));
        validate_VkBool32(deviceStruct.unnormalizedCoordinates, pipelineStruct.unnormalizedCoordinates,
                          CreateScope("unnormalizedCoordinates"));
    }

    void validate_VkSamplerCreateInfo_contents(const VkSamplerCreateInfo* deviceStruct, const VkSamplerCreateInfo* pipelineStruct,
                                               const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSamplerCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkClearColorValue_contents(const VkClearColorValue& deviceStruct, const VkClearColorValue& pipelineStruct,
                                             const LocationScope& l) {
        {
            if (deviceStruct.float32 != nullptr && pipelineStruct.float32 != nullptr) {
                size_t minCount = std::min(4, 4);
                for (size_t i = 0; i < minCount; i++) {
                    validate_float(deviceStruct.float32[i], pipelineStruct.float32[i], CreateScope("float32"));
                }
            }
        }

        {
            if (deviceStruct.int32 != nullptr && pipelineStruct.int32 != nullptr) {
                size_t minCount = std::min(4, 4);
                for (size_t i = 0; i < minCount; i++) {
                    validate_int32_t(deviceStruct.int32[i], pipelineStruct.int32[i], CreateScope("int32"));
                }
            }
        }

        {
            if (deviceStruct.uint32 != nullptr && pipelineStruct.uint32 != nullptr) {
                size_t minCount = std::min(4, 4);
                for (size_t i = 0; i < minCount; i++) {
                    validate_uint32_t(deviceStruct.uint32[i], pipelineStruct.uint32[i], CreateScope("uint32"));
                }
            }
        }
    }

    void validate_VkClearColorValue_contents(const VkClearColorValue* deviceStruct, const VkClearColorValue* pipelineStruct,
                                             const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkClearColorValue_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSamplerCustomBorderColorCreateInfoEXT_contents(const VkSamplerCustomBorderColorCreateInfoEXT& deviceStruct,
                                                                   const VkSamplerCustomBorderColorCreateInfoEXT& pipelineStruct,
                                                                   const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkClearColorValue_contents(deviceStruct.customBorderColor, pipelineStruct.customBorderColor,
                                            CreateScope("customBorderColor"));
        validate_VkFormat(deviceStruct.format, pipelineStruct.format, CreateScope("format"));
    }

    void validate_VkSamplerCustomBorderColorCreateInfoEXT_contents(const VkSamplerCustomBorderColorCreateInfoEXT* deviceStruct,
                                                                   const VkSamplerCustomBorderColorCreateInfoEXT* pipelineStruct,
                                                                   const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSamplerCustomBorderColorCreateInfoEXT_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSamplerReductionModeCreateInfo_contents(const VkSamplerReductionModeCreateInfo& deviceStruct,
                                                            const VkSamplerReductionModeCreateInfo& pipelineStruct,
                                                            const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkSamplerReductionMode(deviceStruct.reductionMode, pipelineStruct.reductionMode, CreateScope("reductionMode"));
    }

    void validate_VkSamplerReductionModeCreateInfo_contents(const VkSamplerReductionModeCreateInfo* deviceStruct,
                                                            const VkSamplerReductionModeCreateInfo* pipelineStruct,
                                                            const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSamplerReductionModeCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSamplerYcbcrConversionInfo_contents(const VkSamplerYcbcrConversionInfo& deviceStruct,
                                                        const VkSamplerYcbcrConversionInfo& pipelineStruct,
                                                        const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkSamplerYcbcrConversion(deviceStruct.conversion, pipelineStruct.conversion, CreateScope("conversion"));
    }

    void validate_VkSamplerYcbcrConversionInfo_contents(const VkSamplerYcbcrConversionInfo* deviceStruct,
                                                        const VkSamplerYcbcrConversionInfo* pipelineStruct,
                                                        const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSamplerYcbcrConversionInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkDescriptorSetLayoutBinding_contents(const VkDescriptorSetLayoutBinding& deviceStruct,
                                                        const VkDescriptorSetLayoutBinding& pipelineStruct,
                                                        const LocationScope& l) {
        validate_uint32_t(deviceStruct.binding, pipelineStruct.binding, CreateScope("binding"));
        validate_VkDescriptorType(deviceStruct.descriptorType, pipelineStruct.descriptorType, CreateScope("descriptorType"));
        validate_uint32_t(deviceStruct.descriptorCount, pipelineStruct.descriptorCount, CreateScope("descriptorCount"));
        validate_VkShaderStageFlags(deviceStruct.stageFlags, pipelineStruct.stageFlags, CreateScope("stageFlags"));
        {
            if (deviceStruct.pImmutableSamplers != nullptr && pipelineStruct.pImmutableSamplers != nullptr) {
                size_t minCount = std::min(deviceStruct.descriptorCount, pipelineStruct.descriptorCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkSampler(deviceStruct.pImmutableSamplers[i], pipelineStruct.pImmutableSamplers[i],
                                       CreateScope("pImmutableSamplers"));
                }
            }
        }
    }

    void validate_VkDescriptorSetLayoutBinding_contents(const VkDescriptorSetLayoutBinding* deviceStruct,
                                                        const VkDescriptorSetLayoutBinding* pipelineStruct,
                                                        const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkDescriptorSetLayoutBinding_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkDescriptorSetLayoutCreateInfo_contents(const VkDescriptorSetLayoutCreateInfo& deviceStruct,
                                                           const VkDescriptorSetLayoutCreateInfo& pipelineStruct,
                                                           const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkDescriptorSetLayoutCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_uint32_t(deviceStruct.bindingCount, pipelineStruct.bindingCount, CreateScope("bindingCount"));
        {
            if (deviceStruct.pBindings != nullptr && pipelineStruct.pBindings != nullptr) {
                size_t minCount = std::min(deviceStruct.bindingCount, pipelineStruct.bindingCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkDescriptorSetLayoutBinding_contents(deviceStruct.pBindings[i], pipelineStruct.pBindings[i],
                                                                   CreateScope("pBindings"));
                }
            }
        }
    }

    void validate_VkDescriptorSetLayoutCreateInfo_contents(const VkDescriptorSetLayoutCreateInfo* deviceStruct,
                                                           const VkDescriptorSetLayoutCreateInfo* pipelineStruct,
                                                           const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkDescriptorSetLayoutCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkDescriptorSetLayoutBindingFlagsCreateInfo_contents(
        const VkDescriptorSetLayoutBindingFlagsCreateInfo& deviceStruct,
        const VkDescriptorSetLayoutBindingFlagsCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.bindingCount, pipelineStruct.bindingCount, CreateScope("bindingCount"));
        {
            if (deviceStruct.pBindingFlags != nullptr && pipelineStruct.pBindingFlags != nullptr) {
                size_t minCount = std::min(deviceStruct.bindingCount, pipelineStruct.bindingCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkDescriptorBindingFlags(deviceStruct.pBindingFlags[i], pipelineStruct.pBindingFlags[i],
                                                      CreateScope("pBindingFlags"));
                }
            }
        }
    }

    void validate_VkDescriptorSetLayoutBindingFlagsCreateInfo_contents(
        const VkDescriptorSetLayoutBindingFlagsCreateInfo* deviceStruct,
        const VkDescriptorSetLayoutBindingFlagsCreateInfo* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkDescriptorSetLayoutBindingFlagsCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPushConstantRange_contents(const VkPushConstantRange& deviceStruct, const VkPushConstantRange& pipelineStruct,
                                               const LocationScope& l) {
        validate_VkShaderStageFlags(deviceStruct.stageFlags, pipelineStruct.stageFlags, CreateScope("stageFlags"));
        validate_uint32_t(deviceStruct.offset, pipelineStruct.offset, CreateScope("offset"));
        validate_uint32_t(deviceStruct.size, pipelineStruct.size, CreateScope("size"));
    }

    void validate_VkPushConstantRange_contents(const VkPushConstantRange* deviceStruct, const VkPushConstantRange* pipelineStruct,
                                               const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPushConstantRange_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineLayoutCreateInfo_contents(const VkPipelineLayoutCreateInfo& deviceStruct,
                                                      const VkPipelineLayoutCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineLayoutCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_uint32_t(deviceStruct.setLayoutCount, pipelineStruct.setLayoutCount, CreateScope("setLayoutCount"));
        {
            if (deviceStruct.pSetLayouts != nullptr && pipelineStruct.pSetLayouts != nullptr) {
                size_t minCount = std::min(deviceStruct.setLayoutCount, pipelineStruct.setLayoutCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkDescriptorSetLayout(deviceStruct.pSetLayouts[i], pipelineStruct.pSetLayouts[i],
                                                   CreateScope("pSetLayouts"));
                }
            }
        }
        validate_uint32_t(deviceStruct.pushConstantRangeCount, pipelineStruct.pushConstantRangeCount,
                          CreateScope("pushConstantRangeCount"));
        {
            if (deviceStruct.pPushConstantRanges != nullptr && pipelineStruct.pPushConstantRanges != nullptr) {
                size_t minCount = std::min(deviceStruct.pushConstantRangeCount, pipelineStruct.pushConstantRangeCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkPushConstantRange_contents(deviceStruct.pPushConstantRanges[i],
                                                          pipelineStruct.pPushConstantRanges[i],
                                                          CreateScope("pPushConstantRanges"));
                }
            }
        }
    }

    void validate_VkPipelineLayoutCreateInfo_contents(const VkPipelineLayoutCreateInfo* deviceStruct,
                                                      const VkPipelineLayoutCreateInfo* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkPipelineLayoutCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkAttachmentDescription_contents(const VkAttachmentDescription& deviceStruct,
                                                   const VkAttachmentDescription& pipelineStruct, const LocationScope& l) {
        validate_VkAttachmentDescriptionFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_VkFormat(deviceStruct.format, pipelineStruct.format, CreateScope("format"));
        if (deviceStruct.samples != pipelineStruct.samples) {
            Error() << "Data mismatch in VkAttachmentDescription.samples";
        }
        validate_VkAttachmentLoadOp(deviceStruct.loadOp, pipelineStruct.loadOp, CreateScope("loadOp"));
        validate_VkAttachmentStoreOp(deviceStruct.storeOp, pipelineStruct.storeOp, CreateScope("storeOp"));
        validate_VkAttachmentLoadOp(deviceStruct.stencilLoadOp, pipelineStruct.stencilLoadOp, CreateScope("stencilLoadOp"));
        validate_VkAttachmentStoreOp(deviceStruct.stencilStoreOp, pipelineStruct.stencilStoreOp, CreateScope("stencilStoreOp"));
        validate_VkImageLayout(deviceStruct.initialLayout, pipelineStruct.initialLayout, CreateScope("initialLayout"));
        validate_VkImageLayout(deviceStruct.finalLayout, pipelineStruct.finalLayout, CreateScope("finalLayout"));
    }

    void validate_VkAttachmentDescription_contents(const VkAttachmentDescription* deviceStruct,
                                                   const VkAttachmentDescription* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkAttachmentDescription_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkAttachmentReference_contents(const VkAttachmentReference& deviceStruct,
                                                 const VkAttachmentReference& pipelineStruct, const LocationScope& l) {
        validate_uint32_t(deviceStruct.attachment, pipelineStruct.attachment, CreateScope("attachment"));
        validate_VkImageLayout(deviceStruct.layout, pipelineStruct.layout, CreateScope("layout"));
    }

    void validate_VkAttachmentReference_contents(const VkAttachmentReference* deviceStruct,
                                                 const VkAttachmentReference* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkAttachmentReference_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSubpassDescription_contents(const VkSubpassDescription& deviceStruct,
                                                const VkSubpassDescription& pipelineStruct, const LocationScope& l) {
        validate_VkSubpassDescriptionFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_VkPipelineBindPoint(deviceStruct.pipelineBindPoint, pipelineStruct.pipelineBindPoint,
                                     CreateScope("pipelineBindPoint"));
        validate_uint32_t(deviceStruct.inputAttachmentCount, pipelineStruct.inputAttachmentCount,
                          CreateScope("inputAttachmentCount"));
        {
            if (deviceStruct.pInputAttachments != nullptr && pipelineStruct.pInputAttachments != nullptr) {
                size_t minCount = std::min(deviceStruct.inputAttachmentCount, pipelineStruct.inputAttachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkAttachmentReference_contents(deviceStruct.pInputAttachments[i], pipelineStruct.pInputAttachments[i],
                                                            CreateScope("pInputAttachments"));
                }
            }
        }
        validate_uint32_t(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount,
                          CreateScope("colorAttachmentCount"));
        {
            if (deviceStruct.pColorAttachments != nullptr && pipelineStruct.pColorAttachments != nullptr) {
                size_t minCount = std::min(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkAttachmentReference_contents(deviceStruct.pColorAttachments[i], pipelineStruct.pColorAttachments[i],
                                                            CreateScope("pColorAttachments"));
                }
            }
        }

        {
            if (deviceStruct.pResolveAttachments != nullptr && pipelineStruct.pResolveAttachments != nullptr) {
                size_t minCount = std::min(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkAttachmentReference_contents(deviceStruct.pResolveAttachments[i],
                                                            pipelineStruct.pResolveAttachments[i],
                                                            CreateScope("pResolveAttachments"));
                }
            }
        }

        if (deviceStruct.pDepthStencilAttachment != nullptr && pipelineStruct.pDepthStencilAttachment != nullptr) {
            validate_VkAttachmentReference_contents(*deviceStruct.pDepthStencilAttachment, *pipelineStruct.pDepthStencilAttachment,
                                                    CreateScope("pDepthStencilAttachment"));
        } else if (deviceStruct.pDepthStencilAttachment == nullptr && pipelineStruct.pDepthStencilAttachment != nullptr) {
            Error() << "pDepthStencilAttachment is null in device create info";
        } else if (deviceStruct.pDepthStencilAttachment != nullptr && pipelineStruct.pDepthStencilAttachment == nullptr) {
            Error() << "pDepthStencilAttachment is null in pipeline info";
        }
        validate_uint32_t(deviceStruct.preserveAttachmentCount, pipelineStruct.preserveAttachmentCount,
                          CreateScope("preserveAttachmentCount"));
        {
            if (deviceStruct.pPreserveAttachments != nullptr && pipelineStruct.pPreserveAttachments != nullptr) {
                size_t minCount = std::min(deviceStruct.preserveAttachmentCount, pipelineStruct.preserveAttachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_uint32_t(deviceStruct.pPreserveAttachments[i], pipelineStruct.pPreserveAttachments[i],
                                      CreateScope("pPreserveAttachments"));
                }
            }
        }
    }

    void validate_VkSubpassDescription_contents(const VkSubpassDescription* deviceStruct,
                                                const VkSubpassDescription* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSubpassDescription_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSubpassDependency_contents(const VkSubpassDependency& deviceStruct, const VkSubpassDependency& pipelineStruct,
                                               const LocationScope& l) {
        validate_uint32_t(deviceStruct.srcSubpass, pipelineStruct.srcSubpass, CreateScope("srcSubpass"));
        validate_uint32_t(deviceStruct.dstSubpass, pipelineStruct.dstSubpass, CreateScope("dstSubpass"));
        validate_VkPipelineStageFlags(deviceStruct.srcStageMask, pipelineStruct.srcStageMask, CreateScope("srcStageMask"));
        validate_VkPipelineStageFlags(deviceStruct.dstStageMask, pipelineStruct.dstStageMask, CreateScope("dstStageMask"));
        validate_VkAccessFlags(deviceStruct.srcAccessMask, pipelineStruct.srcAccessMask, CreateScope("srcAccessMask"));
        validate_VkAccessFlags(deviceStruct.dstAccessMask, pipelineStruct.dstAccessMask, CreateScope("dstAccessMask"));
        validate_VkDependencyFlags(deviceStruct.dependencyFlags, pipelineStruct.dependencyFlags, CreateScope("dependencyFlags"));
    }

    void validate_VkSubpassDependency_contents(const VkSubpassDependency* deviceStruct, const VkSubpassDependency* pipelineStruct,
                                               const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSubpassDependency_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkRenderPassCreateInfo_contents(const VkRenderPassCreateInfo& deviceStruct,
                                                  const VkRenderPassCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkRenderPassCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_uint32_t(deviceStruct.attachmentCount, pipelineStruct.attachmentCount, CreateScope("attachmentCount"));
        {
            if (deviceStruct.pAttachments != nullptr && pipelineStruct.pAttachments != nullptr) {
                size_t minCount = std::min(deviceStruct.attachmentCount, pipelineStruct.attachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkAttachmentDescription_contents(deviceStruct.pAttachments[i], pipelineStruct.pAttachments[i],
                                                              CreateScope("pAttachments"));
                }
            }
        }
        validate_uint32_t(deviceStruct.subpassCount, pipelineStruct.subpassCount, CreateScope("subpassCount"));
        {
            if (deviceStruct.pSubpasses != nullptr && pipelineStruct.pSubpasses != nullptr) {
                size_t minCount = std::min(deviceStruct.subpassCount, pipelineStruct.subpassCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkSubpassDescription_contents(deviceStruct.pSubpasses[i], pipelineStruct.pSubpasses[i],
                                                           CreateScope("pSubpasses"));
                }
            }
        }
        validate_uint32_t(deviceStruct.dependencyCount, pipelineStruct.dependencyCount, CreateScope("dependencyCount"));
        {
            if (deviceStruct.pDependencies != nullptr && pipelineStruct.pDependencies != nullptr) {
                size_t minCount = std::min(deviceStruct.dependencyCount, pipelineStruct.dependencyCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkSubpassDependency_contents(deviceStruct.pDependencies[i], pipelineStruct.pDependencies[i],
                                                          CreateScope("pDependencies"));
                }
            }
        }
    }

    void validate_VkRenderPassCreateInfo_contents(const VkRenderPassCreateInfo* deviceStruct,
                                                  const VkRenderPassCreateInfo* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkRenderPassCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkInputAttachmentAspectReference_contents(const VkInputAttachmentAspectReference& deviceStruct,
                                                            const VkInputAttachmentAspectReference& pipelineStruct,
                                                            const LocationScope& l) {
        validate_uint32_t(deviceStruct.subpass, pipelineStruct.subpass, CreateScope("subpass"));
        validate_uint32_t(deviceStruct.inputAttachmentIndex, pipelineStruct.inputAttachmentIndex,
                          CreateScope("inputAttachmentIndex"));
        validate_VkImageAspectFlags(deviceStruct.aspectMask, pipelineStruct.aspectMask, CreateScope("aspectMask"));
    }

    void validate_VkInputAttachmentAspectReference_contents(const VkInputAttachmentAspectReference* deviceStruct,
                                                            const VkInputAttachmentAspectReference* pipelineStruct,
                                                            const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkInputAttachmentAspectReference_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkRenderPassInputAttachmentAspectCreateInfo_contents(
        const VkRenderPassInputAttachmentAspectCreateInfo& deviceStruct,
        const VkRenderPassInputAttachmentAspectCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.aspectReferenceCount, pipelineStruct.aspectReferenceCount,
                          CreateScope("aspectReferenceCount"));
        {
            if (deviceStruct.pAspectReferences != nullptr && pipelineStruct.pAspectReferences != nullptr) {
                size_t minCount = std::min(deviceStruct.aspectReferenceCount, pipelineStruct.aspectReferenceCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkInputAttachmentAspectReference_contents(
                        deviceStruct.pAspectReferences[i], pipelineStruct.pAspectReferences[i], CreateScope("pAspectReferences"));
                }
            }
        }
    }

    void validate_VkRenderPassInputAttachmentAspectCreateInfo_contents(
        const VkRenderPassInputAttachmentAspectCreateInfo* deviceStruct,
        const VkRenderPassInputAttachmentAspectCreateInfo* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkRenderPassInputAttachmentAspectCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkRenderPassMultiviewCreateInfo_contents(const VkRenderPassMultiviewCreateInfo& deviceStruct,
                                                           const VkRenderPassMultiviewCreateInfo& pipelineStruct,
                                                           const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.subpassCount, pipelineStruct.subpassCount, CreateScope("subpassCount"));
        {
            if (deviceStruct.pViewMasks != nullptr && pipelineStruct.pViewMasks != nullptr) {
                size_t minCount = std::min(deviceStruct.subpassCount, pipelineStruct.subpassCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_uint32_t(deviceStruct.pViewMasks[i], pipelineStruct.pViewMasks[i], CreateScope("pViewMasks"));
                }
            }
        }
        validate_uint32_t(deviceStruct.dependencyCount, pipelineStruct.dependencyCount, CreateScope("dependencyCount"));
        {
            if (deviceStruct.pViewOffsets != nullptr && pipelineStruct.pViewOffsets != nullptr) {
                size_t minCount = std::min(deviceStruct.dependencyCount, pipelineStruct.dependencyCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_int32_t(deviceStruct.pViewOffsets[i], pipelineStruct.pViewOffsets[i], CreateScope("pViewOffsets"));
                }
            }
        }
        validate_uint32_t(deviceStruct.correlationMaskCount, pipelineStruct.correlationMaskCount,
                          CreateScope("correlationMaskCount"));
        {
            if (deviceStruct.pCorrelationMasks != nullptr && pipelineStruct.pCorrelationMasks != nullptr) {
                size_t minCount = std::min(deviceStruct.correlationMaskCount, pipelineStruct.correlationMaskCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_uint32_t(deviceStruct.pCorrelationMasks[i], pipelineStruct.pCorrelationMasks[i],
                                      CreateScope("pCorrelationMasks"));
                }
            }
        }
    }

    void validate_VkRenderPassMultiviewCreateInfo_contents(const VkRenderPassMultiviewCreateInfo* deviceStruct,
                                                           const VkRenderPassMultiviewCreateInfo* pipelineStruct,
                                                           const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkRenderPassMultiviewCreateInfo_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkAttachmentDescription2_contents(const VkAttachmentDescription2& deviceStruct,
                                                    const VkAttachmentDescription2& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkAttachmentDescriptionFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_VkFormat(deviceStruct.format, pipelineStruct.format, CreateScope("format"));
        if (deviceStruct.samples != pipelineStruct.samples) {
            Error() << "Data mismatch in VkAttachmentDescription2.samples";
        }
        validate_VkAttachmentLoadOp(deviceStruct.loadOp, pipelineStruct.loadOp, CreateScope("loadOp"));
        validate_VkAttachmentStoreOp(deviceStruct.storeOp, pipelineStruct.storeOp, CreateScope("storeOp"));
        validate_VkAttachmentLoadOp(deviceStruct.stencilLoadOp, pipelineStruct.stencilLoadOp, CreateScope("stencilLoadOp"));
        validate_VkAttachmentStoreOp(deviceStruct.stencilStoreOp, pipelineStruct.stencilStoreOp, CreateScope("stencilStoreOp"));
        validate_VkImageLayout(deviceStruct.initialLayout, pipelineStruct.initialLayout, CreateScope("initialLayout"));
        validate_VkImageLayout(deviceStruct.finalLayout, pipelineStruct.finalLayout, CreateScope("finalLayout"));
    }

    void validate_VkAttachmentDescription2_contents(const VkAttachmentDescription2* deviceStruct,
                                                    const VkAttachmentDescription2* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkAttachmentDescription2_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkAttachmentDescriptionStencilLayout_contents(const VkAttachmentDescriptionStencilLayout& deviceStruct,
                                                                const VkAttachmentDescriptionStencilLayout& pipelineStruct,
                                                                const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkImageLayout(deviceStruct.stencilInitialLayout, pipelineStruct.stencilInitialLayout,
                               CreateScope("stencilInitialLayout"));
        validate_VkImageLayout(deviceStruct.stencilFinalLayout, pipelineStruct.stencilFinalLayout,
                               CreateScope("stencilFinalLayout"));
    }

    void validate_VkAttachmentDescriptionStencilLayout_contents(const VkAttachmentDescriptionStencilLayout* deviceStruct,
                                                                const VkAttachmentDescriptionStencilLayout* pipelineStruct,
                                                                const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkAttachmentDescriptionStencilLayout_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkAttachmentReference2_contents(const VkAttachmentReference2& deviceStruct,
                                                  const VkAttachmentReference2& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.attachment, pipelineStruct.attachment, CreateScope("attachment"));
        validate_VkImageLayout(deviceStruct.layout, pipelineStruct.layout, CreateScope("layout"));
        validate_VkImageAspectFlags(deviceStruct.aspectMask, pipelineStruct.aspectMask, CreateScope("aspectMask"));
    }

    void validate_VkAttachmentReference2_contents(const VkAttachmentReference2* deviceStruct,
                                                  const VkAttachmentReference2* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkAttachmentReference2_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkAttachmentReferenceStencilLayout_contents(const VkAttachmentReferenceStencilLayout& deviceStruct,
                                                              const VkAttachmentReferenceStencilLayout& pipelineStruct,
                                                              const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkImageLayout(deviceStruct.stencilLayout, pipelineStruct.stencilLayout, CreateScope("stencilLayout"));
    }

    void validate_VkAttachmentReferenceStencilLayout_contents(const VkAttachmentReferenceStencilLayout* deviceStruct,
                                                              const VkAttachmentReferenceStencilLayout* pipelineStruct,
                                                              const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkAttachmentReferenceStencilLayout_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSubpassDescription2_contents(const VkSubpassDescription2& deviceStruct,
                                                 const VkSubpassDescription2& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkSubpassDescriptionFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_VkPipelineBindPoint(deviceStruct.pipelineBindPoint, pipelineStruct.pipelineBindPoint,
                                     CreateScope("pipelineBindPoint"));
        validate_uint32_t(deviceStruct.viewMask, pipelineStruct.viewMask, CreateScope("viewMask"));
        validate_uint32_t(deviceStruct.inputAttachmentCount, pipelineStruct.inputAttachmentCount,
                          CreateScope("inputAttachmentCount"));
        {
            if (deviceStruct.pInputAttachments != nullptr && pipelineStruct.pInputAttachments != nullptr) {
                size_t minCount = std::min(deviceStruct.inputAttachmentCount, pipelineStruct.inputAttachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkAttachmentReference2(deviceStruct.pInputAttachments[i], pipelineStruct.pInputAttachments[i],
                                                    CreateScope("pInputAttachments"));
                }
            }
        }
        validate_uint32_t(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount,
                          CreateScope("colorAttachmentCount"));
        {
            if (deviceStruct.pColorAttachments != nullptr && pipelineStruct.pColorAttachments != nullptr) {
                size_t minCount = std::min(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkAttachmentReference2(deviceStruct.pColorAttachments[i], pipelineStruct.pColorAttachments[i],
                                                    CreateScope("pColorAttachments"));
                }
            }
        }

        {
            if (deviceStruct.pResolveAttachments != nullptr && pipelineStruct.pResolveAttachments != nullptr) {
                size_t minCount = std::min(deviceStruct.colorAttachmentCount, pipelineStruct.colorAttachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkAttachmentReference2(deviceStruct.pResolveAttachments[i], pipelineStruct.pResolveAttachments[i],
                                                    CreateScope("pResolveAttachments"));
                }
            }
        }

        if (deviceStruct.pDepthStencilAttachment != nullptr && pipelineStruct.pDepthStencilAttachment != nullptr) {
            validate_VkAttachmentReference2(*deviceStruct.pDepthStencilAttachment, *pipelineStruct.pDepthStencilAttachment,
                                            CreateScope("pDepthStencilAttachment"));
        } else if (deviceStruct.pDepthStencilAttachment == nullptr && pipelineStruct.pDepthStencilAttachment != nullptr) {
            Error() << "pDepthStencilAttachment is null in device create info";
        } else if (deviceStruct.pDepthStencilAttachment != nullptr && pipelineStruct.pDepthStencilAttachment == nullptr) {
            Error() << "pDepthStencilAttachment is null in pipeline info";
        }
        validate_uint32_t(deviceStruct.preserveAttachmentCount, pipelineStruct.preserveAttachmentCount,
                          CreateScope("preserveAttachmentCount"));
        {
            if (deviceStruct.pPreserveAttachments != nullptr && pipelineStruct.pPreserveAttachments != nullptr) {
                size_t minCount = std::min(deviceStruct.preserveAttachmentCount, pipelineStruct.preserveAttachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_uint32_t(deviceStruct.pPreserveAttachments[i], pipelineStruct.pPreserveAttachments[i],
                                      CreateScope("pPreserveAttachments"));
                }
            }
        }
    }

    void validate_VkSubpassDescription2_contents(const VkSubpassDescription2* deviceStruct,
                                                 const VkSubpassDescription2* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSubpassDescription2_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkFragmentShadingRateAttachmentInfoKHR_contents(const VkFragmentShadingRateAttachmentInfoKHR& deviceStruct,
                                                                  const VkFragmentShadingRateAttachmentInfoKHR& pipelineStruct,
                                                                  const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        if (deviceStruct.pFragmentShadingRateAttachment != nullptr && pipelineStruct.pFragmentShadingRateAttachment != nullptr) {
            validate_VkAttachmentReference2(*deviceStruct.pFragmentShadingRateAttachment,
                                            *pipelineStruct.pFragmentShadingRateAttachment,
                                            CreateScope("pFragmentShadingRateAttachment"));
        } else if (deviceStruct.pFragmentShadingRateAttachment == nullptr &&
                   pipelineStruct.pFragmentShadingRateAttachment != nullptr) {
            Error() << "pFragmentShadingRateAttachment is null in device create info";
        } else if (deviceStruct.pFragmentShadingRateAttachment != nullptr &&
                   pipelineStruct.pFragmentShadingRateAttachment == nullptr) {
            Error() << "pFragmentShadingRateAttachment is null in pipeline info";
        }
        validate_VkExtent2D_contents(deviceStruct.shadingRateAttachmentTexelSize, pipelineStruct.shadingRateAttachmentTexelSize,
                                     CreateScope("shadingRateAttachmentTexelSize"));
    }

    void validate_VkFragmentShadingRateAttachmentInfoKHR_contents(const VkFragmentShadingRateAttachmentInfoKHR* deviceStruct,
                                                                  const VkFragmentShadingRateAttachmentInfoKHR* pipelineStruct,
                                                                  const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkFragmentShadingRateAttachmentInfoKHR_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSubpassDescriptionDepthStencilResolve_contents(const VkSubpassDescriptionDepthStencilResolve& deviceStruct,
                                                                   const VkSubpassDescriptionDepthStencilResolve& pipelineStruct,
                                                                   const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        if (deviceStruct.depthResolveMode != pipelineStruct.depthResolveMode) {
            Error() << "Data mismatch in VkSubpassDescriptionDepthStencilResolve.depthResolveMode";
        }

        if (deviceStruct.stencilResolveMode != pipelineStruct.stencilResolveMode) {
            Error() << "Data mismatch in VkSubpassDescriptionDepthStencilResolve.stencilResolveMode";
        }

        if (deviceStruct.pDepthStencilResolveAttachment != nullptr && pipelineStruct.pDepthStencilResolveAttachment != nullptr) {
            validate_VkAttachmentReference2(*deviceStruct.pDepthStencilResolveAttachment,
                                            *pipelineStruct.pDepthStencilResolveAttachment,
                                            CreateScope("pDepthStencilResolveAttachment"));
        } else if (deviceStruct.pDepthStencilResolveAttachment == nullptr &&
                   pipelineStruct.pDepthStencilResolveAttachment != nullptr) {
            Error() << "pDepthStencilResolveAttachment is null in device create info";
        } else if (deviceStruct.pDepthStencilResolveAttachment != nullptr &&
                   pipelineStruct.pDepthStencilResolveAttachment == nullptr) {
            Error() << "pDepthStencilResolveAttachment is null in pipeline info";
        }
    }

    void validate_VkSubpassDescriptionDepthStencilResolve_contents(const VkSubpassDescriptionDepthStencilResolve* deviceStruct,
                                                                   const VkSubpassDescriptionDepthStencilResolve* pipelineStruct,
                                                                   const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSubpassDescriptionDepthStencilResolve_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkSubpassDependency2_contents(const VkSubpassDependency2& deviceStruct,
                                                const VkSubpassDependency2& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_uint32_t(deviceStruct.srcSubpass, pipelineStruct.srcSubpass, CreateScope("srcSubpass"));
        validate_uint32_t(deviceStruct.dstSubpass, pipelineStruct.dstSubpass, CreateScope("dstSubpass"));
        validate_VkPipelineStageFlags(deviceStruct.srcStageMask, pipelineStruct.srcStageMask, CreateScope("srcStageMask"));
        validate_VkPipelineStageFlags(deviceStruct.dstStageMask, pipelineStruct.dstStageMask, CreateScope("dstStageMask"));
        validate_VkAccessFlags(deviceStruct.srcAccessMask, pipelineStruct.srcAccessMask, CreateScope("srcAccessMask"));
        validate_VkAccessFlags(deviceStruct.dstAccessMask, pipelineStruct.dstAccessMask, CreateScope("dstAccessMask"));
        validate_VkDependencyFlags(deviceStruct.dependencyFlags, pipelineStruct.dependencyFlags, CreateScope("dependencyFlags"));
        validate_int32_t(deviceStruct.viewOffset, pipelineStruct.viewOffset, CreateScope("viewOffset"));
    }

    void validate_VkSubpassDependency2_contents(const VkSubpassDependency2* deviceStruct,
                                                const VkSubpassDependency2* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkSubpassDependency2_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkMemoryBarrier2_contents(const VkMemoryBarrier2& deviceStruct, const VkMemoryBarrier2& pipelineStruct,
                                            const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkPipelineStageFlags2(deviceStruct.srcStageMask, pipelineStruct.srcStageMask, CreateScope("srcStageMask"));
        validate_VkAccessFlags2(deviceStruct.srcAccessMask, pipelineStruct.srcAccessMask, CreateScope("srcAccessMask"));
        validate_VkPipelineStageFlags2(deviceStruct.dstStageMask, pipelineStruct.dstStageMask, CreateScope("dstStageMask"));
        validate_VkAccessFlags2(deviceStruct.dstAccessMask, pipelineStruct.dstAccessMask, CreateScope("dstAccessMask"));
    }

    void validate_VkMemoryBarrier2_contents(const VkMemoryBarrier2* deviceStruct, const VkMemoryBarrier2* pipelineStruct,
                                            const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkMemoryBarrier2_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkRenderPassCreateInfo2_contents(const VkRenderPassCreateInfo2& deviceStruct,
                                                   const VkRenderPassCreateInfo2& pipelineStruct, const LocationScope& l) {
        validate_VkStructureType(deviceStruct.sType, pipelineStruct.sType, CreateScope("sType"));
        validate_VkRenderPassCreateFlags(deviceStruct.flags, pipelineStruct.flags, CreateScope("flags"));
        validate_uint32_t(deviceStruct.attachmentCount, pipelineStruct.attachmentCount, CreateScope("attachmentCount"));
        {
            if (deviceStruct.pAttachments != nullptr && pipelineStruct.pAttachments != nullptr) {
                size_t minCount = std::min(deviceStruct.attachmentCount, pipelineStruct.attachmentCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkAttachmentDescription2(deviceStruct.pAttachments[i], pipelineStruct.pAttachments[i],
                                                      CreateScope("pAttachments"));
                }
            }
        }
        validate_uint32_t(deviceStruct.subpassCount, pipelineStruct.subpassCount, CreateScope("subpassCount"));
        {
            if (deviceStruct.pSubpasses != nullptr && pipelineStruct.pSubpasses != nullptr) {
                size_t minCount = std::min(deviceStruct.subpassCount, pipelineStruct.subpassCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkSubpassDescription2(deviceStruct.pSubpasses[i], pipelineStruct.pSubpasses[i],
                                                   CreateScope("pSubpasses"));
                }
            }
        }
        validate_uint32_t(deviceStruct.dependencyCount, pipelineStruct.dependencyCount, CreateScope("dependencyCount"));
        {
            if (deviceStruct.pDependencies != nullptr && pipelineStruct.pDependencies != nullptr) {
                size_t minCount = std::min(deviceStruct.dependencyCount, pipelineStruct.dependencyCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_VkSubpassDependency2(deviceStruct.pDependencies[i], pipelineStruct.pDependencies[i],
                                                  CreateScope("pDependencies"));
                }
            }
        }
        validate_uint32_t(deviceStruct.correlatedViewMaskCount, pipelineStruct.correlatedViewMaskCount,
                          CreateScope("correlatedViewMaskCount"));
        {
            if (deviceStruct.pCorrelatedViewMasks != nullptr && pipelineStruct.pCorrelatedViewMasks != nullptr) {
                size_t minCount = std::min(deviceStruct.correlatedViewMaskCount, pipelineStruct.correlatedViewMaskCount);
                for (size_t i = 0; i < minCount; i++) {
                    validate_uint32_t(deviceStruct.pCorrelatedViewMasks[i], pipelineStruct.pCorrelatedViewMasks[i],
                                      CreateScope("pCorrelatedViewMasks"));
                }
            }
        }
    }

    void validate_VkRenderPassCreateInfo2_contents(const VkRenderPassCreateInfo2* deviceStruct,
                                                   const VkRenderPassCreateInfo2* pipelineStruct, const LocationScope& l) {
        if (deviceStruct != nullptr && pipelineStruct != nullptr) {
            validate_VkRenderPassCreateInfo2_contents(*deviceStruct, *pipelineStruct, l);
        } else if (deviceStruct == nullptr && pipelineStruct != nullptr) {
            Error() << "member is null in device create info";
        } else if (deviceStruct != nullptr && pipelineStruct == nullptr) {
            Error() << "member is null in pipeline info";
        }
    }

    void validate_VkPipelineShaderStageCreateInfo(const VkPipelineShaderStageCreateInfo& deviceStruct,
                                                  const VkPipelineShaderStageCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkPipelineShaderStageCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_DEBUG_UTILS_OBJECT_NAME_INFO_EXT: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkDebugUtilsObjectNameInfoEXT>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkDebugUtilsObjectNameInfoEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_DEBUG_UTILS_OBJECT_NAME_INFO_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_DEBUG_UTILS_OBJECT_NAME_INFO_EXT";
                    } else {
                        validate_VkDebugUtilsObjectNameInfoEXT_contents(*devicePNext, *pipelinePNext,
                                                                        CreateScope("pNext<VkDebugUtilsObjectNameInfoEXT>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_ROBUSTNESS_CREATE_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkPipelineRobustnessCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkPipelineRobustnessCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_ROBUSTNESS_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_ROBUSTNESS_CREATE_INFO";
                    } else {
                        validate_VkPipelineRobustnessCreateInfo_contents(*devicePNext, *pipelinePNext,
                                                                         CreateScope("pNext<VkPipelineRobustnessCreateInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_REQUIRED_SUBGROUP_SIZE_CREATE_INFO: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkPipelineShaderStageRequiredSubgroupSizeCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineShaderStageRequiredSubgroupSizeCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by "
                                   "VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_REQUIRED_SUBGROUP_SIZE_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by "
                                   "VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_REQUIRED_SUBGROUP_SIZE_CREATE_INFO";
                    } else {
                        validate_VkPipelineShaderStageRequiredSubgroupSizeCreateInfo_contents(
                            *devicePNext, *pipelinePNext,
                            CreateScope("pNext<VkPipelineShaderStageRequiredSubgroupSizeCreateInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_VALIDATION_FEATURES_EXT: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkValidationFeaturesEXT>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkValidationFeaturesEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_VALIDATION_FEATURES_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_VALIDATION_FEATURES_EXT";
                    } else {
                        validate_VkValidationFeaturesEXT_contents(*devicePNext, *pipelinePNext,
                                                                  CreateScope("pNext<VkValidationFeaturesEXT>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkPipelineShaderStageCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkPipelineShaderStageCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkPipelineVertexInputStateCreateInfo(const VkPipelineVertexInputStateCreateInfo& deviceStruct,
                                                       const VkPipelineVertexInputStateCreateInfo& pipelineStruct,
                                                       const LocationScope& l) {
        validate_VkPipelineVertexInputStateCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_DIVISOR_STATE_CREATE_INFO: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkPipelineVertexInputDivisorStateCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineVertexInputDivisorStateCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_DIVISOR_STATE_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error()
                            << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_DIVISOR_STATE_CREATE_INFO";
                    } else {
                        validate_VkPipelineVertexInputDivisorStateCreateInfo_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkPipelineVertexInputDivisorStateCreateInfo>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkPipelineVertexInputStateCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkPipelineVertexInputStateCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkPipelineInputAssemblyStateCreateInfo(const VkPipelineInputAssemblyStateCreateInfo& deviceStruct,
                                                         const VkPipelineInputAssemblyStateCreateInfo& pipelineStruct,
                                                         const LocationScope& l) {
        validate_VkPipelineInputAssemblyStateCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkPipelineInputAssemblyStateCreateInfo: "
                                << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkPipelineInputAssemblyStateCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkPipelineTessellationStateCreateInfo(const VkPipelineTessellationStateCreateInfo& deviceStruct,
                                                        const VkPipelineTessellationStateCreateInfo& pipelineStruct,
                                                        const LocationScope& l) {
        validate_VkPipelineTessellationStateCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_PIPELINE_TESSELLATION_DOMAIN_ORIGIN_STATE_CREATE_INFO: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkPipelineTessellationDomainOriginStateCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineTessellationDomainOriginStateCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by "
                                   "VK_STRUCTURE_TYPE_PIPELINE_TESSELLATION_DOMAIN_ORIGIN_STATE_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by "
                                   "VK_STRUCTURE_TYPE_PIPELINE_TESSELLATION_DOMAIN_ORIGIN_STATE_CREATE_INFO";
                    } else {
                        validate_VkPipelineTessellationDomainOriginStateCreateInfo_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkPipelineTessellationDomainOriginStateCreateInfo>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkPipelineTessellationStateCreateInfo: "
                                << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkPipelineTessellationStateCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkPipelineViewportStateCreateInfo(const VkPipelineViewportStateCreateInfo& deviceStruct,
                                                    const VkPipelineViewportStateCreateInfo& pipelineStruct,
                                                    const LocationScope& l) {
        validate_VkPipelineViewportStateCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkPipelineViewportStateCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkPipelineViewportStateCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkPipelineRasterizationStateCreateInfo(const VkPipelineRasterizationStateCreateInfo& deviceStruct,
                                                         const VkPipelineRasterizationStateCreateInfo& pipelineStruct,
                                                         const LocationScope& l) {
        validate_VkPipelineRasterizationStateCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_CONSERVATIVE_STATE_CREATE_INFO_EXT: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkPipelineRasterizationConservativeStateCreateInfoEXT>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineRasterizationConservativeStateCreateInfoEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by "
                                   "VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_CONSERVATIVE_STATE_CREATE_INFO_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by "
                                   "VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_CONSERVATIVE_STATE_CREATE_INFO_EXT";
                    } else {
                        validate_VkPipelineRasterizationConservativeStateCreateInfoEXT_contents(
                            *devicePNext, *pipelinePNext,
                            CreateScope("pNext<VkPipelineRasterizationConservativeStateCreateInfoEXT>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_DEPTH_CLIP_STATE_CREATE_INFO_EXT: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkPipelineRasterizationDepthClipStateCreateInfoEXT>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineRasterizationDepthClipStateCreateInfoEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by "
                                   "VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_DEPTH_CLIP_STATE_CREATE_INFO_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by "
                                   "VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_DEPTH_CLIP_STATE_CREATE_INFO_EXT";
                    } else {
                        validate_VkPipelineRasterizationDepthClipStateCreateInfoEXT_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkPipelineRasterizationDepthClipStateCreateInfoEXT>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_LINE_STATE_CREATE_INFO: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkPipelineRasterizationLineStateCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineRasterizationLineStateCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_LINE_STATE_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_LINE_STATE_CREATE_INFO";
                    } else {
                        validate_VkPipelineRasterizationLineStateCreateInfo_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkPipelineRasterizationLineStateCreateInfo>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkPipelineRasterizationStateCreateInfo: "
                                << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkPipelineRasterizationStateCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkSampleLocationsInfoEXT(const VkSampleLocationsInfoEXT& deviceStruct,
                                           const VkSampleLocationsInfoEXT& pipelineStruct, const LocationScope& l) {
        validate_VkSampleLocationsInfoEXT_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkSampleLocationsInfoEXT: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkSampleLocationsInfoEXT: " << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkPipelineMultisampleStateCreateInfo(const VkPipelineMultisampleStateCreateInfo& deviceStruct,
                                                       const VkPipelineMultisampleStateCreateInfo& pipelineStruct,
                                                       const LocationScope& l) {
        validate_VkPipelineMultisampleStateCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_PIPELINE_SAMPLE_LOCATIONS_STATE_CREATE_INFO_EXT: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkPipelineSampleLocationsStateCreateInfoEXT>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineSampleLocationsStateCreateInfoEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_SAMPLE_LOCATIONS_STATE_CREATE_INFO_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error()
                            << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_SAMPLE_LOCATIONS_STATE_CREATE_INFO_EXT";
                    } else {
                        validate_VkPipelineSampleLocationsStateCreateInfoEXT_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkPipelineSampleLocationsStateCreateInfoEXT>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkPipelineMultisampleStateCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkPipelineMultisampleStateCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkPipelineDepthStencilStateCreateInfo(const VkPipelineDepthStencilStateCreateInfo& deviceStruct,
                                                        const VkPipelineDepthStencilStateCreateInfo& pipelineStruct,
                                                        const LocationScope& l) {
        validate_VkPipelineDepthStencilStateCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkPipelineDepthStencilStateCreateInfo: "
                                << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkPipelineDepthStencilStateCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkPipelineColorBlendStateCreateInfo(const VkPipelineColorBlendStateCreateInfo& deviceStruct,
                                                      const VkPipelineColorBlendStateCreateInfo& pipelineStruct,
                                                      const LocationScope& l) {
        validate_VkPipelineColorBlendStateCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_ADVANCED_STATE_CREATE_INFO_EXT: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkPipelineColorBlendAdvancedStateCreateInfoEXT>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineColorBlendAdvancedStateCreateInfoEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error()
                            << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_ADVANCED_STATE_CREATE_INFO_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by "
                                   "VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_ADVANCED_STATE_CREATE_INFO_EXT";
                    } else {
                        validate_VkPipelineColorBlendAdvancedStateCreateInfoEXT_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkPipelineColorBlendAdvancedStateCreateInfoEXT>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_COLOR_WRITE_CREATE_INFO_EXT: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkPipelineColorWriteCreateInfoEXT>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkPipelineColorWriteCreateInfoEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_COLOR_WRITE_CREATE_INFO_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_COLOR_WRITE_CREATE_INFO_EXT";
                    } else {
                        validate_VkPipelineColorWriteCreateInfoEXT_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkPipelineColorWriteCreateInfoEXT>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkPipelineColorBlendStateCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkPipelineColorBlendStateCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkPipelineDynamicStateCreateInfo(const VkPipelineDynamicStateCreateInfo& deviceStruct,
                                                   const VkPipelineDynamicStateCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkPipelineDynamicStateCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkPipelineDynamicStateCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkPipelineDynamicStateCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkGraphicsPipelineCreateInfo(const VkGraphicsPipelineCreateInfo& deviceStruct,
                                               const VkGraphicsPipelineCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkGraphicsPipelineCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_PIPELINE_CREATE_FLAGS_2_CREATE_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkPipelineCreateFlags2CreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkPipelineCreateFlags2CreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_CREATE_FLAGS_2_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_CREATE_FLAGS_2_CREATE_INFO";
                    } else {
                        validate_VkPipelineCreateFlags2CreateInfo_contents(*devicePNext, *pipelinePNext,
                                                                           CreateScope("pNext<VkPipelineCreateFlags2CreateInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_CREATION_FEEDBACK_CREATE_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkPipelineCreationFeedbackCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineCreationFeedbackCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_CREATION_FEEDBACK_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_CREATION_FEEDBACK_CREATE_INFO";
                    } else {
                        validate_VkPipelineCreationFeedbackCreateInfo_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkPipelineCreationFeedbackCreateInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_DISCARD_RECTANGLE_STATE_CREATE_INFO_EXT: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkPipelineDiscardRectangleStateCreateInfoEXT>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineDiscardRectangleStateCreateInfoEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error()
                            << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_DISCARD_RECTANGLE_STATE_CREATE_INFO_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error()
                            << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_DISCARD_RECTANGLE_STATE_CREATE_INFO_EXT";
                    } else {
                        validate_VkPipelineDiscardRectangleStateCreateInfoEXT_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkPipelineDiscardRectangleStateCreateInfoEXT>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_FRAGMENT_SHADING_RATE_STATE_CREATE_INFO_KHR: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkPipelineFragmentShadingRateStateCreateInfoKHR>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineFragmentShadingRateStateCreateInfoKHR>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by "
                                   "VK_STRUCTURE_TYPE_PIPELINE_FRAGMENT_SHADING_RATE_STATE_CREATE_INFO_KHR";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by "
                                   "VK_STRUCTURE_TYPE_PIPELINE_FRAGMENT_SHADING_RATE_STATE_CREATE_INFO_KHR";
                    } else {
                        validate_VkPipelineFragmentShadingRateStateCreateInfoKHR_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkPipelineFragmentShadingRateStateCreateInfoKHR>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_OFFLINE_CREATE_INFO: {
                    // No validation for VkPipelineOfflineCreateInfo
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_RENDERING_CREATE_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkPipelineRenderingCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkPipelineRenderingCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_RENDERING_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_RENDERING_CREATE_INFO";
                    } else {
                        validate_VkPipelineRenderingCreateInfo_contents(*devicePNext, *pipelinePNext,
                                                                        CreateScope("pNext<VkPipelineRenderingCreateInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_ROBUSTNESS_CREATE_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkPipelineRobustnessCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkPipelineRobustnessCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_ROBUSTNESS_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_ROBUSTNESS_CREATE_INFO";
                    } else {
                        validate_VkPipelineRobustnessCreateInfo_contents(*devicePNext, *pipelinePNext,
                                                                         CreateScope("pNext<VkPipelineRobustnessCreateInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_LOCATION_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkRenderingAttachmentLocationInfo>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkRenderingAttachmentLocationInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_LOCATION_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_LOCATION_INFO";
                    } else {
                        validate_VkRenderingAttachmentLocationInfo_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkRenderingAttachmentLocationInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_RENDERING_INPUT_ATTACHMENT_INDEX_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkRenderingInputAttachmentIndexInfo>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkRenderingInputAttachmentIndexInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_RENDERING_INPUT_ATTACHMENT_INDEX_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_RENDERING_INPUT_ATTACHMENT_INDEX_INFO";
                    } else {
                        validate_VkRenderingInputAttachmentIndexInfo_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkRenderingInputAttachmentIndexInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_VALIDATION_FEATURES_EXT: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkValidationFeaturesEXT>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkValidationFeaturesEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_VALIDATION_FEATURES_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_VALIDATION_FEATURES_EXT";
                    } else {
                        validate_VkValidationFeaturesEXT_contents(*devicePNext, *pipelinePNext,
                                                                  CreateScope("pNext<VkValidationFeaturesEXT>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkGraphicsPipelineCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkGraphicsPipelineCreateInfo: " << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkComputePipelineCreateInfo(const VkComputePipelineCreateInfo& deviceStruct,
                                              const VkComputePipelineCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkComputePipelineCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_PIPELINE_CREATE_FLAGS_2_CREATE_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkPipelineCreateFlags2CreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkPipelineCreateFlags2CreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_CREATE_FLAGS_2_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_CREATE_FLAGS_2_CREATE_INFO";
                    } else {
                        validate_VkPipelineCreateFlags2CreateInfo_contents(*devicePNext, *pipelinePNext,
                                                                           CreateScope("pNext<VkPipelineCreateFlags2CreateInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_CREATION_FEEDBACK_CREATE_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkPipelineCreationFeedbackCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkPipelineCreationFeedbackCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_CREATION_FEEDBACK_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_CREATION_FEEDBACK_CREATE_INFO";
                    } else {
                        validate_VkPipelineCreationFeedbackCreateInfo_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkPipelineCreationFeedbackCreateInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_OFFLINE_CREATE_INFO: {
                    // No validation for VkPipelineOfflineCreateInfo
                    break;
                }

                case VK_STRUCTURE_TYPE_PIPELINE_ROBUSTNESS_CREATE_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkPipelineRobustnessCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkPipelineRobustnessCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_ROBUSTNESS_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_PIPELINE_ROBUSTNESS_CREATE_INFO";
                    } else {
                        validate_VkPipelineRobustnessCreateInfo_contents(*devicePNext, *pipelinePNext,
                                                                         CreateScope("pNext<VkPipelineRobustnessCreateInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_VALIDATION_FEATURES_EXT: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkValidationFeaturesEXT>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkValidationFeaturesEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_VALIDATION_FEATURES_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_VALIDATION_FEATURES_EXT";
                    } else {
                        validate_VkValidationFeaturesEXT_contents(*devicePNext, *pipelinePNext,
                                                                  CreateScope("pNext<VkValidationFeaturesEXT>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkComputePipelineCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkComputePipelineCreateInfo: " << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkSamplerYcbcrConversionCreateInfo(const VkSamplerYcbcrConversionCreateInfo& deviceStruct,
                                                     const VkSamplerYcbcrConversionCreateInfo& pipelineStruct,
                                                     const LocationScope& l) {
        validate_VkSamplerYcbcrConversionCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
#ifdef VK_USE_PLATFORM_SCREEN_QNX

                case VK_STRUCTURE_TYPE_EXTERNAL_FORMAT_QNX: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkExternalFormatQNX>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkExternalFormatQNX>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_EXTERNAL_FORMAT_QNX";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_EXTERNAL_FORMAT_QNX";
                    } else {
                        validate_VkExternalFormatQNX_contents(*devicePNext, *pipelinePNext,
                                                              CreateScope("pNext<VkExternalFormatQNX>"));
                    }
                    break;
                }
#endif  // VK_USE_PLATFORM_SCREEN_QNX

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkSamplerYcbcrConversionCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkSamplerYcbcrConversionCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkSamplerCreateInfo(const VkSamplerCreateInfo& deviceStruct, const VkSamplerCreateInfo& pipelineStruct,
                                      const LocationScope& l) {
        validate_VkSamplerCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_DEBUG_UTILS_OBJECT_NAME_INFO_EXT: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkDebugUtilsObjectNameInfoEXT>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkDebugUtilsObjectNameInfoEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_DEBUG_UTILS_OBJECT_NAME_INFO_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_DEBUG_UTILS_OBJECT_NAME_INFO_EXT";
                    } else {
                        validate_VkDebugUtilsObjectNameInfoEXT_contents(*devicePNext, *pipelinePNext,
                                                                        CreateScope("pNext<VkDebugUtilsObjectNameInfoEXT>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_SAMPLER_CUSTOM_BORDER_COLOR_CREATE_INFO_EXT: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkSamplerCustomBorderColorCreateInfoEXT>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkSamplerCustomBorderColorCreateInfoEXT>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_SAMPLER_CUSTOM_BORDER_COLOR_CREATE_INFO_EXT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_SAMPLER_CUSTOM_BORDER_COLOR_CREATE_INFO_EXT";
                    } else {
                        validate_VkSamplerCustomBorderColorCreateInfoEXT_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkSamplerCustomBorderColorCreateInfoEXT>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_SAMPLER_REDUCTION_MODE_CREATE_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkSamplerReductionModeCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkSamplerReductionModeCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_SAMPLER_REDUCTION_MODE_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_SAMPLER_REDUCTION_MODE_CREATE_INFO";
                    } else {
                        validate_VkSamplerReductionModeCreateInfo_contents(*devicePNext, *pipelinePNext,
                                                                           CreateScope("pNext<VkSamplerReductionModeCreateInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_SAMPLER_YCBCR_CONVERSION_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkSamplerYcbcrConversionInfo>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkSamplerYcbcrConversionInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_SAMPLER_YCBCR_CONVERSION_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_SAMPLER_YCBCR_CONVERSION_INFO";
                    } else {
                        validate_VkSamplerYcbcrConversionInfo_contents(*devicePNext, *pipelinePNext,
                                                                       CreateScope("pNext<VkSamplerYcbcrConversionInfo>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkSamplerCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkSamplerCreateInfo: " << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkDescriptorSetLayoutCreateInfo(const VkDescriptorSetLayoutCreateInfo& deviceStruct,
                                                  const VkDescriptorSetLayoutCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkDescriptorSetLayoutCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_BINDING_FLAGS_CREATE_INFO: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkDescriptorSetLayoutBindingFlagsCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkDescriptorSetLayoutBindingFlagsCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_BINDING_FLAGS_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error()
                            << "pipeline pnext not extended by VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_BINDING_FLAGS_CREATE_INFO";
                    } else {
                        validate_VkDescriptorSetLayoutBindingFlagsCreateInfo_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkDescriptorSetLayoutBindingFlagsCreateInfo>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkDescriptorSetLayoutCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkDescriptorSetLayoutCreateInfo: "
                                << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkPipelineLayoutCreateInfo(const VkPipelineLayoutCreateInfo& deviceStruct,
                                             const VkPipelineLayoutCreateInfo& pipelineStruct, const LocationScope& l) {
        validate_VkPipelineLayoutCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkPipelineLayoutCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkPipelineLayoutCreateInfo: " << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkRenderPassCreateInfo(const VkRenderPassCreateInfo& deviceStruct, const VkRenderPassCreateInfo& pipelineStruct,
                                         const LocationScope& l) {
        validate_VkRenderPassCreateInfo_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_RENDER_PASS_INPUT_ATTACHMENT_ASPECT_CREATE_INFO: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkRenderPassInputAttachmentAspectCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkRenderPassInputAttachmentAspectCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_RENDER_PASS_INPUT_ATTACHMENT_ASPECT_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error()
                            << "pipeline pnext not extended by VK_STRUCTURE_TYPE_RENDER_PASS_INPUT_ATTACHMENT_ASPECT_CREATE_INFO";
                    } else {
                        validate_VkRenderPassInputAttachmentAspectCreateInfo_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkRenderPassInputAttachmentAspectCreateInfo>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_RENDER_PASS_MULTIVIEW_CREATE_INFO: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkRenderPassMultiviewCreateInfo>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkRenderPassMultiviewCreateInfo>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_RENDER_PASS_MULTIVIEW_CREATE_INFO";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_RENDER_PASS_MULTIVIEW_CREATE_INFO";
                    } else {
                        validate_VkRenderPassMultiviewCreateInfo_contents(*devicePNext, *pipelinePNext,
                                                                          CreateScope("pNext<VkRenderPassMultiviewCreateInfo>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkRenderPassCreateInfo: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkRenderPassCreateInfo: " << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkAttachmentDescription2(const VkAttachmentDescription2& deviceStruct,
                                           const VkAttachmentDescription2& pipelineStruct, const LocationScope& l) {
        validate_VkAttachmentDescription2_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_ATTACHMENT_DESCRIPTION_STENCIL_LAYOUT: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkAttachmentDescriptionStencilLayout>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkAttachmentDescriptionStencilLayout>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_ATTACHMENT_DESCRIPTION_STENCIL_LAYOUT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_ATTACHMENT_DESCRIPTION_STENCIL_LAYOUT";
                    } else {
                        validate_VkAttachmentDescriptionStencilLayout_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkAttachmentDescriptionStencilLayout>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkAttachmentDescription2: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkAttachmentDescription2: " << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkAttachmentReference2(const VkAttachmentReference2& deviceStruct, const VkAttachmentReference2& pipelineStruct,
                                         const LocationScope& l) {
        validate_VkAttachmentReference2_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_STENCIL_LAYOUT: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkAttachmentReferenceStencilLayout>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkAttachmentReferenceStencilLayout>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_STENCIL_LAYOUT";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_STENCIL_LAYOUT";
                    } else {
                        validate_VkAttachmentReferenceStencilLayout_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkAttachmentReferenceStencilLayout>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkAttachmentReference2: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkAttachmentReference2: " << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkSubpassDescription2(const VkSubpassDescription2& deviceStruct, const VkSubpassDescription2& pipelineStruct,
                                        const LocationScope& l) {
        validate_VkSubpassDescription2_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_FRAGMENT_SHADING_RATE_ATTACHMENT_INFO_KHR: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkFragmentShadingRateAttachmentInfoKHR>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkFragmentShadingRateAttachmentInfoKHR>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_FRAGMENT_SHADING_RATE_ATTACHMENT_INFO_KHR";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_FRAGMENT_SHADING_RATE_ATTACHMENT_INFO_KHR";
                    } else {
                        validate_VkFragmentShadingRateAttachmentInfoKHR_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkFragmentShadingRateAttachmentInfoKHR>"));
                    }
                    break;
                }

                case VK_STRUCTURE_TYPE_SUBPASS_DESCRIPTION_DEPTH_STENCIL_RESOLVE: {
                    const auto devicePNext =
                        vku::FindStructInPNextChain<VkSubpassDescriptionDepthStencilResolve>(deviceStruct.pNext);
                    const auto pipelinePNext =
                        vku::FindStructInPNextChain<VkSubpassDescriptionDepthStencilResolve>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_SUBPASS_DESCRIPTION_DEPTH_STENCIL_RESOLVE";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_SUBPASS_DESCRIPTION_DEPTH_STENCIL_RESOLVE";
                    } else {
                        validate_VkSubpassDescriptionDepthStencilResolve_contents(
                            *devicePNext, *pipelinePNext, CreateScope("pNext<VkSubpassDescriptionDepthStencilResolve>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkSubpassDescription2: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkSubpassDescription2: " << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkSubpassDependency2(const VkSubpassDependency2& deviceStruct, const VkSubpassDependency2& pipelineStruct,
                                       const LocationScope& l) {
        validate_VkSubpassDependency2_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                case VK_STRUCTURE_TYPE_MEMORY_BARRIER_2: {
                    const auto devicePNext = vku::FindStructInPNextChain<VkMemoryBarrier2>(deviceStruct.pNext);
                    const auto pipelinePNext = vku::FindStructInPNextChain<VkMemoryBarrier2>(pipelineStruct.pNext);

                    if ((devicePNext == nullptr) && (pipelinePNext != nullptr)) {
                        Error() << "device pnext not extended by VK_STRUCTURE_TYPE_MEMORY_BARRIER_2";
                    } else if ((devicePNext != nullptr) && (pipelinePNext == nullptr)) {
                        Error() << "pipeline pnext not extended by VK_STRUCTURE_TYPE_MEMORY_BARRIER_2";
                    } else {
                        validate_VkMemoryBarrier2_contents(*devicePNext, *pipelinePNext, CreateScope("pNext<VkMemoryBarrier2>"));
                    }
                    break;
                }

                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkSubpassDependency2: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkSubpassDependency2: " << pnext_type;
                    }
                    break;
            }
        }
    };

    void validate_VkRenderPassCreateInfo2(const VkRenderPassCreateInfo2& deviceStruct,
                                          const VkRenderPassCreateInfo2& pipelineStruct, const LocationScope& l) {
        validate_VkRenderPassCreateInfo2_contents(deviceStruct, pipelineStruct, l);

        const auto device_pnext_types = CollectPnextTypes(deviceStruct.pNext);
        const auto pipeline_pnext_types = CollectPnextTypes(pipelineStruct.pNext);

        std::unordered_set<VkStructureType> pnext_types{};
        pnext_types.insert(device_pnext_types.begin(), device_pnext_types.end());
        pnext_types.insert(pipeline_pnext_types.begin(), pipeline_pnext_types.end());

        for (const auto pnext_type : pnext_types) {
            switch (pnext_type) {
                default:
                    if (device_pnext_types.count(pnext_type) != 0) {
                        Error() << "[Device] Invalid structure type extending VkRenderPassCreateInfo2: " << pnext_type;
                    }
                    if (pipeline_pnext_types.count(pnext_type) != 0) {
                        Error() << "[PipelineData] Invalid structure type extending VkRenderPassCreateInfo2: " << pnext_type;
                    }
                    break;
            }
        }
    };
};

}  // namespace pcjson

// NOLINTEND
