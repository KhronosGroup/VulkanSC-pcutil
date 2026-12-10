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

#include <vulkan/vulkan.h>
#include <vulkan/utility/vk_struct_helper.hpp>

#include <sstream>
#include <unordered_set>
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
};

}  // namespace pcjson

// NOLINTEND
