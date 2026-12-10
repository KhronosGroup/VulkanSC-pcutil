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
        if (deviceFeatures.storageBuffer16BitAccess && !pipelineFeatures.storageBuffer16BitAccess) {
            Error() << "storageBuffer16BitAccess is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.storageBuffer16BitAccess && !deviceFeatures.storageBuffer16BitAccess) {
            Error() << "storageBuffer16BitAccess is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.storageInputOutput16 && !pipelineFeatures.storageInputOutput16) {
            Error() << "storageInputOutput16 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.storageInputOutput16 && !deviceFeatures.storageInputOutput16) {
            Error() << "storageInputOutput16 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.storagePushConstant16 && !pipelineFeatures.storagePushConstant16) {
            Error() << "storagePushConstant16 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.storagePushConstant16 && !deviceFeatures.storagePushConstant16) {
            Error() << "storagePushConstant16 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.uniformAndStorageBuffer16BitAccess && !pipelineFeatures.uniformAndStorageBuffer16BitAccess) {
            Error() << "uniformAndStorageBuffer16BitAccess is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.uniformAndStorageBuffer16BitAccess && !deviceFeatures.uniformAndStorageBuffer16BitAccess) {
            Error() << "uniformAndStorageBuffer16BitAccess is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.formatA4B4G4R4 && !pipelineFeatures.formatA4B4G4R4) {
            Error() << "formatA4B4G4R4 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.formatA4B4G4R4 && !deviceFeatures.formatA4B4G4R4) {
            Error() << "formatA4B4G4R4 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.formatA4R4G4B4 && !pipelineFeatures.formatA4R4G4B4) {
            Error() << "formatA4R4G4B4 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.formatA4R4G4B4 && !deviceFeatures.formatA4R4G4B4) {
            Error() << "formatA4R4G4B4 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.storageBuffer8BitAccess && !pipelineFeatures.storageBuffer8BitAccess) {
            Error() << "storageBuffer8BitAccess is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.storageBuffer8BitAccess && !deviceFeatures.storageBuffer8BitAccess) {
            Error() << "storageBuffer8BitAccess is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.storagePushConstant8 && !pipelineFeatures.storagePushConstant8) {
            Error() << "storagePushConstant8 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.storagePushConstant8 && !deviceFeatures.storagePushConstant8) {
            Error() << "storagePushConstant8 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.uniformAndStorageBuffer8BitAccess && !pipelineFeatures.uniformAndStorageBuffer8BitAccess) {
            Error() << "uniformAndStorageBuffer8BitAccess is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.uniformAndStorageBuffer8BitAccess && !deviceFeatures.uniformAndStorageBuffer8BitAccess) {
            Error() << "uniformAndStorageBuffer8BitAccess is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.decodeModeSharedExponent && !pipelineFeatures.decodeModeSharedExponent) {
            Error() << "decodeModeSharedExponent is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.decodeModeSharedExponent && !deviceFeatures.decodeModeSharedExponent) {
            Error() << "decodeModeSharedExponent is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.advancedBlendCoherentOperations && !pipelineFeatures.advancedBlendCoherentOperations) {
            Error() << "advancedBlendCoherentOperations is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.advancedBlendCoherentOperations && !deviceFeatures.advancedBlendCoherentOperations) {
            Error() << "advancedBlendCoherentOperations is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.bufferDeviceAddress && !pipelineFeatures.bufferDeviceAddress) {
            Error() << "bufferDeviceAddress is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.bufferDeviceAddress && !deviceFeatures.bufferDeviceAddress) {
            Error() << "bufferDeviceAddress is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.bufferDeviceAddressCaptureReplay && !pipelineFeatures.bufferDeviceAddressCaptureReplay) {
            Error() << "bufferDeviceAddressCaptureReplay is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.bufferDeviceAddressCaptureReplay && !deviceFeatures.bufferDeviceAddressCaptureReplay) {
            Error() << "bufferDeviceAddressCaptureReplay is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.bufferDeviceAddressMultiDevice && !pipelineFeatures.bufferDeviceAddressMultiDevice) {
            Error()
                << "bufferDeviceAddressMultiDevice is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.bufferDeviceAddressMultiDevice && !deviceFeatures.bufferDeviceAddressMultiDevice) {
            Error()
                << "bufferDeviceAddressMultiDevice is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.colorWriteEnable && !pipelineFeatures.colorWriteEnable) {
            Error() << "colorWriteEnable is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.colorWriteEnable && !deviceFeatures.colorWriteEnable) {
            Error() << "colorWriteEnable is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.customBorderColorWithoutFormat && !pipelineFeatures.customBorderColorWithoutFormat) {
            Error()
                << "customBorderColorWithoutFormat is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.customBorderColorWithoutFormat && !deviceFeatures.customBorderColorWithoutFormat) {
            Error()
                << "customBorderColorWithoutFormat is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.customBorderColors && !pipelineFeatures.customBorderColors) {
            Error() << "customBorderColors is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.customBorderColors && !deviceFeatures.customBorderColors) {
            Error() << "customBorderColors is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.depthClipEnable && !pipelineFeatures.depthClipEnable) {
            Error() << "depthClipEnable is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.depthClipEnable && !deviceFeatures.depthClipEnable) {
            Error() << "depthClipEnable is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.descriptorBindingPartiallyBound && !pipelineFeatures.descriptorBindingPartiallyBound) {
            Error() << "descriptorBindingPartiallyBound is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.descriptorBindingPartiallyBound && !deviceFeatures.descriptorBindingPartiallyBound) {
            Error() << "descriptorBindingPartiallyBound is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.descriptorBindingSampledImageUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingSampledImageUpdateAfterBind) {
            Error() << "descriptorBindingSampledImageUpdateAfterBind is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.descriptorBindingSampledImageUpdateAfterBind &&
            !deviceFeatures.descriptorBindingSampledImageUpdateAfterBind) {
            Error() << "descriptorBindingSampledImageUpdateAfterBind is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.descriptorBindingStorageBufferUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingStorageBufferUpdateAfterBind) {
            Error() << "descriptorBindingStorageBufferUpdateAfterBind is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.descriptorBindingStorageBufferUpdateAfterBind &&
            !deviceFeatures.descriptorBindingStorageBufferUpdateAfterBind) {
            Error() << "descriptorBindingStorageBufferUpdateAfterBind is enabled in the pipeline description, but is not enabled "
                       "at device creation\n";
        }
        if (deviceFeatures.descriptorBindingStorageImageUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingStorageImageUpdateAfterBind) {
            Error() << "descriptorBindingStorageImageUpdateAfterBind is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.descriptorBindingStorageImageUpdateAfterBind &&
            !deviceFeatures.descriptorBindingStorageImageUpdateAfterBind) {
            Error() << "descriptorBindingStorageImageUpdateAfterBind is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.descriptorBindingStorageTexelBufferUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingStorageTexelBufferUpdateAfterBind) {
            Error() << "descriptorBindingStorageTexelBufferUpdateAfterBind is enabled at device creation, but is not enabled in "
                       "the pipeline description\n";
        }
        if (pipelineFeatures.descriptorBindingStorageTexelBufferUpdateAfterBind &&
            !deviceFeatures.descriptorBindingStorageTexelBufferUpdateAfterBind) {
            Error() << "descriptorBindingStorageTexelBufferUpdateAfterBind is enabled in the pipeline description, but is not "
                       "enabled at device creation\n";
        }
        if (deviceFeatures.descriptorBindingUniformBufferUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingUniformBufferUpdateAfterBind) {
            Error() << "descriptorBindingUniformBufferUpdateAfterBind is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.descriptorBindingUniformBufferUpdateAfterBind &&
            !deviceFeatures.descriptorBindingUniformBufferUpdateAfterBind) {
            Error() << "descriptorBindingUniformBufferUpdateAfterBind is enabled in the pipeline description, but is not enabled "
                       "at device creation\n";
        }
        if (deviceFeatures.descriptorBindingUniformTexelBufferUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingUniformTexelBufferUpdateAfterBind) {
            Error() << "descriptorBindingUniformTexelBufferUpdateAfterBind is enabled at device creation, but is not enabled in "
                       "the pipeline description\n";
        }
        if (pipelineFeatures.descriptorBindingUniformTexelBufferUpdateAfterBind &&
            !deviceFeatures.descriptorBindingUniformTexelBufferUpdateAfterBind) {
            Error() << "descriptorBindingUniformTexelBufferUpdateAfterBind is enabled in the pipeline description, but is not "
                       "enabled at device creation\n";
        }
        if (deviceFeatures.descriptorBindingUpdateUnusedWhilePending &&
            !pipelineFeatures.descriptorBindingUpdateUnusedWhilePending) {
            Error() << "descriptorBindingUpdateUnusedWhilePending is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.descriptorBindingUpdateUnusedWhilePending &&
            !deviceFeatures.descriptorBindingUpdateUnusedWhilePending) {
            Error() << "descriptorBindingUpdateUnusedWhilePending is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.descriptorBindingVariableDescriptorCount && !pipelineFeatures.descriptorBindingVariableDescriptorCount) {
            Error() << "descriptorBindingVariableDescriptorCount is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.descriptorBindingVariableDescriptorCount && !deviceFeatures.descriptorBindingVariableDescriptorCount) {
            Error() << "descriptorBindingVariableDescriptorCount is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.runtimeDescriptorArray && !pipelineFeatures.runtimeDescriptorArray) {
            Error() << "runtimeDescriptorArray is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.runtimeDescriptorArray && !deviceFeatures.runtimeDescriptorArray) {
            Error() << "runtimeDescriptorArray is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderInputAttachmentArrayDynamicIndexing &&
            !pipelineFeatures.shaderInputAttachmentArrayDynamicIndexing) {
            Error() << "shaderInputAttachmentArrayDynamicIndexing is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.shaderInputAttachmentArrayDynamicIndexing &&
            !deviceFeatures.shaderInputAttachmentArrayDynamicIndexing) {
            Error() << "shaderInputAttachmentArrayDynamicIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderInputAttachmentArrayNonUniformIndexing &&
            !pipelineFeatures.shaderInputAttachmentArrayNonUniformIndexing) {
            Error() << "shaderInputAttachmentArrayNonUniformIndexing is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.shaderInputAttachmentArrayNonUniformIndexing &&
            !deviceFeatures.shaderInputAttachmentArrayNonUniformIndexing) {
            Error() << "shaderInputAttachmentArrayNonUniformIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderSampledImageArrayNonUniformIndexing &&
            !pipelineFeatures.shaderSampledImageArrayNonUniformIndexing) {
            Error() << "shaderSampledImageArrayNonUniformIndexing is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.shaderSampledImageArrayNonUniformIndexing &&
            !deviceFeatures.shaderSampledImageArrayNonUniformIndexing) {
            Error() << "shaderSampledImageArrayNonUniformIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderStorageBufferArrayNonUniformIndexing &&
            !pipelineFeatures.shaderStorageBufferArrayNonUniformIndexing) {
            Error() << "shaderStorageBufferArrayNonUniformIndexing is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.shaderStorageBufferArrayNonUniformIndexing &&
            !deviceFeatures.shaderStorageBufferArrayNonUniformIndexing) {
            Error() << "shaderStorageBufferArrayNonUniformIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderStorageImageArrayNonUniformIndexing &&
            !pipelineFeatures.shaderStorageImageArrayNonUniformIndexing) {
            Error() << "shaderStorageImageArrayNonUniformIndexing is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.shaderStorageImageArrayNonUniformIndexing &&
            !deviceFeatures.shaderStorageImageArrayNonUniformIndexing) {
            Error() << "shaderStorageImageArrayNonUniformIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderStorageTexelBufferArrayDynamicIndexing &&
            !pipelineFeatures.shaderStorageTexelBufferArrayDynamicIndexing) {
            Error() << "shaderStorageTexelBufferArrayDynamicIndexing is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.shaderStorageTexelBufferArrayDynamicIndexing &&
            !deviceFeatures.shaderStorageTexelBufferArrayDynamicIndexing) {
            Error() << "shaderStorageTexelBufferArrayDynamicIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderStorageTexelBufferArrayNonUniformIndexing &&
            !pipelineFeatures.shaderStorageTexelBufferArrayNonUniformIndexing) {
            Error() << "shaderStorageTexelBufferArrayNonUniformIndexing is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.shaderStorageTexelBufferArrayNonUniformIndexing &&
            !deviceFeatures.shaderStorageTexelBufferArrayNonUniformIndexing) {
            Error() << "shaderStorageTexelBufferArrayNonUniformIndexing is enabled in the pipeline description, but is not enabled "
                       "at device creation\n";
        }
        if (deviceFeatures.shaderUniformBufferArrayNonUniformIndexing &&
            !pipelineFeatures.shaderUniformBufferArrayNonUniformIndexing) {
            Error() << "shaderUniformBufferArrayNonUniformIndexing is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.shaderUniformBufferArrayNonUniformIndexing &&
            !deviceFeatures.shaderUniformBufferArrayNonUniformIndexing) {
            Error() << "shaderUniformBufferArrayNonUniformIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderUniformTexelBufferArrayDynamicIndexing &&
            !pipelineFeatures.shaderUniformTexelBufferArrayDynamicIndexing) {
            Error() << "shaderUniformTexelBufferArrayDynamicIndexing is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.shaderUniformTexelBufferArrayDynamicIndexing &&
            !deviceFeatures.shaderUniformTexelBufferArrayDynamicIndexing) {
            Error() << "shaderUniformTexelBufferArrayDynamicIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderUniformTexelBufferArrayNonUniformIndexing &&
            !pipelineFeatures.shaderUniformTexelBufferArrayNonUniformIndexing) {
            Error() << "shaderUniformTexelBufferArrayNonUniformIndexing is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.shaderUniformTexelBufferArrayNonUniformIndexing &&
            !deviceFeatures.shaderUniformTexelBufferArrayNonUniformIndexing) {
            Error() << "shaderUniformTexelBufferArrayNonUniformIndexing is enabled in the pipeline description, but is not enabled "
                       "at device creation\n";
        }
        if (deviceFeatures.dynamicRendering && !pipelineFeatures.dynamicRendering) {
            Error() << "dynamicRendering is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.dynamicRendering && !deviceFeatures.dynamicRendering) {
            Error() << "dynamicRendering is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.dynamicRenderingLocalRead && !pipelineFeatures.dynamicRenderingLocalRead) {
            Error() << "dynamicRenderingLocalRead is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.dynamicRenderingLocalRead && !deviceFeatures.dynamicRenderingLocalRead) {
            Error() << "dynamicRenderingLocalRead is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.extendedDynamicState2 && !pipelineFeatures.extendedDynamicState2) {
            Error() << "extendedDynamicState2 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.extendedDynamicState2 && !deviceFeatures.extendedDynamicState2) {
            Error() << "extendedDynamicState2 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.extendedDynamicState2LogicOp && !pipelineFeatures.extendedDynamicState2LogicOp) {
            Error()
                << "extendedDynamicState2LogicOp is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.extendedDynamicState2LogicOp && !deviceFeatures.extendedDynamicState2LogicOp) {
            Error()
                << "extendedDynamicState2LogicOp is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.extendedDynamicState2PatchControlPoints && !pipelineFeatures.extendedDynamicState2PatchControlPoints) {
            Error() << "extendedDynamicState2PatchControlPoints is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.extendedDynamicState2PatchControlPoints && !deviceFeatures.extendedDynamicState2PatchControlPoints) {
            Error() << "extendedDynamicState2PatchControlPoints is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.extendedDynamicState && !pipelineFeatures.extendedDynamicState) {
            Error() << "extendedDynamicState is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.extendedDynamicState && !deviceFeatures.extendedDynamicState) {
            Error() << "extendedDynamicState is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sciBufExport && !pipelineFeatures.sciBufExport) {
            Error() << "sciBufExport is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sciBufExport && !deviceFeatures.sciBufExport) {
            Error() << "sciBufExport is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sciBufImport && !pipelineFeatures.sciBufImport) {
            Error() << "sciBufImport is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sciBufImport && !deviceFeatures.sciBufImport) {
            Error() << "sciBufImport is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.screenBufferImport && !pipelineFeatures.screenBufferImport) {
            Error() << "screenBufferImport is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.screenBufferImport && !deviceFeatures.screenBufferImport) {
            Error() << "screenBufferImport is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sciSyncSemaphore2 && !pipelineFeatures.sciSyncSemaphore2) {
            Error() << "sciSyncSemaphore2 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sciSyncSemaphore2 && !deviceFeatures.sciSyncSemaphore2) {
            Error() << "sciSyncSemaphore2 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sciSyncExport && !pipelineFeatures.sciSyncExport) {
            Error() << "sciSyncExport is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sciSyncExport && !deviceFeatures.sciSyncExport) {
            Error() << "sciSyncExport is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sciSyncFence && !pipelineFeatures.sciSyncFence) {
            Error() << "sciSyncFence is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sciSyncFence && !deviceFeatures.sciSyncFence) {
            Error() << "sciSyncFence is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sciSyncImport && !pipelineFeatures.sciSyncImport) {
            Error() << "sciSyncImport is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sciSyncImport && !deviceFeatures.sciSyncImport) {
            Error() << "sciSyncImport is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sciSyncSemaphore && !pipelineFeatures.sciSyncSemaphore) {
            Error() << "sciSyncSemaphore is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sciSyncSemaphore && !deviceFeatures.sciSyncSemaphore) {
            Error() << "sciSyncSemaphore is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.alphaToOne && !pipelineFeatures.alphaToOne) {
            Error() << "alphaToOne is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.alphaToOne && !deviceFeatures.alphaToOne) {
            Error() << "alphaToOne is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.depthBiasClamp && !pipelineFeatures.depthBiasClamp) {
            Error() << "depthBiasClamp is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.depthBiasClamp && !deviceFeatures.depthBiasClamp) {
            Error() << "depthBiasClamp is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.depthBounds && !pipelineFeatures.depthBounds) {
            Error() << "depthBounds is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.depthBounds && !deviceFeatures.depthBounds) {
            Error() << "depthBounds is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.depthClamp && !pipelineFeatures.depthClamp) {
            Error() << "depthClamp is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.depthClamp && !deviceFeatures.depthClamp) {
            Error() << "depthClamp is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.drawIndirectFirstInstance && !pipelineFeatures.drawIndirectFirstInstance) {
            Error() << "drawIndirectFirstInstance is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.drawIndirectFirstInstance && !deviceFeatures.drawIndirectFirstInstance) {
            Error() << "drawIndirectFirstInstance is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.dualSrcBlend && !pipelineFeatures.dualSrcBlend) {
            Error() << "dualSrcBlend is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.dualSrcBlend && !deviceFeatures.dualSrcBlend) {
            Error() << "dualSrcBlend is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.fillModeNonSolid && !pipelineFeatures.fillModeNonSolid) {
            Error() << "fillModeNonSolid is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.fillModeNonSolid && !deviceFeatures.fillModeNonSolid) {
            Error() << "fillModeNonSolid is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.fragmentStoresAndAtomics && !pipelineFeatures.fragmentStoresAndAtomics) {
            Error() << "fragmentStoresAndAtomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.fragmentStoresAndAtomics && !deviceFeatures.fragmentStoresAndAtomics) {
            Error() << "fragmentStoresAndAtomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.fullDrawIndexUint32 && !pipelineFeatures.fullDrawIndexUint32) {
            Error() << "fullDrawIndexUint32 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.fullDrawIndexUint32 && !deviceFeatures.fullDrawIndexUint32) {
            Error() << "fullDrawIndexUint32 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.geometryShader && !pipelineFeatures.geometryShader) {
            Error() << "geometryShader is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.geometryShader && !deviceFeatures.geometryShader) {
            Error() << "geometryShader is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.imageCubeArray && !pipelineFeatures.imageCubeArray) {
            Error() << "imageCubeArray is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.imageCubeArray && !deviceFeatures.imageCubeArray) {
            Error() << "imageCubeArray is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.independentBlend && !pipelineFeatures.independentBlend) {
            Error() << "independentBlend is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.independentBlend && !deviceFeatures.independentBlend) {
            Error() << "independentBlend is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.inheritedQueries && !pipelineFeatures.inheritedQueries) {
            Error() << "inheritedQueries is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.inheritedQueries && !deviceFeatures.inheritedQueries) {
            Error() << "inheritedQueries is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.largePoints && !pipelineFeatures.largePoints) {
            Error() << "largePoints is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.largePoints && !deviceFeatures.largePoints) {
            Error() << "largePoints is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.logicOp && !pipelineFeatures.logicOp) {
            Error() << "logicOp is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.logicOp && !deviceFeatures.logicOp) {
            Error() << "logicOp is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.multiDrawIndirect && !pipelineFeatures.multiDrawIndirect) {
            Error() << "multiDrawIndirect is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.multiDrawIndirect && !deviceFeatures.multiDrawIndirect) {
            Error() << "multiDrawIndirect is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.multiViewport && !pipelineFeatures.multiViewport) {
            Error() << "multiViewport is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.multiViewport && !deviceFeatures.multiViewport) {
            Error() << "multiViewport is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.occlusionQueryPrecise && !pipelineFeatures.occlusionQueryPrecise) {
            Error() << "occlusionQueryPrecise is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.occlusionQueryPrecise && !deviceFeatures.occlusionQueryPrecise) {
            Error() << "occlusionQueryPrecise is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.pipelineStatisticsQuery && !pipelineFeatures.pipelineStatisticsQuery) {
            Error() << "pipelineStatisticsQuery is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.pipelineStatisticsQuery && !deviceFeatures.pipelineStatisticsQuery) {
            Error() << "pipelineStatisticsQuery is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.robustBufferAccess && !pipelineFeatures.robustBufferAccess) {
            Error() << "robustBufferAccess is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.robustBufferAccess && !deviceFeatures.robustBufferAccess) {
            Error() << "robustBufferAccess is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sampleRateShading && !pipelineFeatures.sampleRateShading) {
            Error() << "sampleRateShading is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sampleRateShading && !deviceFeatures.sampleRateShading) {
            Error() << "sampleRateShading is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.samplerAnisotropy && !pipelineFeatures.samplerAnisotropy) {
            Error() << "samplerAnisotropy is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.samplerAnisotropy && !deviceFeatures.samplerAnisotropy) {
            Error() << "samplerAnisotropy is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderClipDistance && !pipelineFeatures.shaderClipDistance) {
            Error() << "shaderClipDistance is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderClipDistance && !deviceFeatures.shaderClipDistance) {
            Error() << "shaderClipDistance is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderCullDistance && !pipelineFeatures.shaderCullDistance) {
            Error() << "shaderCullDistance is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderCullDistance && !deviceFeatures.shaderCullDistance) {
            Error() << "shaderCullDistance is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderFloat64 && !pipelineFeatures.shaderFloat64) {
            Error() << "shaderFloat64 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderFloat64 && !deviceFeatures.shaderFloat64) {
            Error() << "shaderFloat64 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderImageGatherExtended && !pipelineFeatures.shaderImageGatherExtended) {
            Error() << "shaderImageGatherExtended is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderImageGatherExtended && !deviceFeatures.shaderImageGatherExtended) {
            Error() << "shaderImageGatherExtended is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderInt16 && !pipelineFeatures.shaderInt16) {
            Error() << "shaderInt16 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderInt16 && !deviceFeatures.shaderInt16) {
            Error() << "shaderInt16 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderInt64 && !pipelineFeatures.shaderInt64) {
            Error() << "shaderInt64 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderInt64 && !deviceFeatures.shaderInt64) {
            Error() << "shaderInt64 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderResourceMinLod && !pipelineFeatures.shaderResourceMinLod) {
            Error() << "shaderResourceMinLod is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderResourceMinLod && !deviceFeatures.shaderResourceMinLod) {
            Error() << "shaderResourceMinLod is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderResourceResidency && !pipelineFeatures.shaderResourceResidency) {
            Error() << "shaderResourceResidency is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderResourceResidency && !deviceFeatures.shaderResourceResidency) {
            Error() << "shaderResourceResidency is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderSampledImageArrayDynamicIndexing && !pipelineFeatures.shaderSampledImageArrayDynamicIndexing) {
            Error() << "shaderSampledImageArrayDynamicIndexing is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.shaderSampledImageArrayDynamicIndexing && !deviceFeatures.shaderSampledImageArrayDynamicIndexing) {
            Error() << "shaderSampledImageArrayDynamicIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderStorageBufferArrayDynamicIndexing && !pipelineFeatures.shaderStorageBufferArrayDynamicIndexing) {
            Error() << "shaderStorageBufferArrayDynamicIndexing is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.shaderStorageBufferArrayDynamicIndexing && !deviceFeatures.shaderStorageBufferArrayDynamicIndexing) {
            Error() << "shaderStorageBufferArrayDynamicIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderStorageImageArrayDynamicIndexing && !pipelineFeatures.shaderStorageImageArrayDynamicIndexing) {
            Error() << "shaderStorageImageArrayDynamicIndexing is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.shaderStorageImageArrayDynamicIndexing && !deviceFeatures.shaderStorageImageArrayDynamicIndexing) {
            Error() << "shaderStorageImageArrayDynamicIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderStorageImageExtendedFormats && !pipelineFeatures.shaderStorageImageExtendedFormats) {
            Error() << "shaderStorageImageExtendedFormats is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.shaderStorageImageExtendedFormats && !deviceFeatures.shaderStorageImageExtendedFormats) {
            Error() << "shaderStorageImageExtendedFormats is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.shaderStorageImageMultisample && !pipelineFeatures.shaderStorageImageMultisample) {
            Error()
                << "shaderStorageImageMultisample is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderStorageImageMultisample && !deviceFeatures.shaderStorageImageMultisample) {
            Error()
                << "shaderStorageImageMultisample is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderStorageImageReadWithoutFormat && !pipelineFeatures.shaderStorageImageReadWithoutFormat) {
            Error() << "shaderStorageImageReadWithoutFormat is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.shaderStorageImageReadWithoutFormat && !deviceFeatures.shaderStorageImageReadWithoutFormat) {
            Error() << "shaderStorageImageReadWithoutFormat is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.shaderStorageImageWriteWithoutFormat && !pipelineFeatures.shaderStorageImageWriteWithoutFormat) {
            Error() << "shaderStorageImageWriteWithoutFormat is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.shaderStorageImageWriteWithoutFormat && !deviceFeatures.shaderStorageImageWriteWithoutFormat) {
            Error() << "shaderStorageImageWriteWithoutFormat is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.shaderTessellationAndGeometryPointSize && !pipelineFeatures.shaderTessellationAndGeometryPointSize) {
            Error() << "shaderTessellationAndGeometryPointSize is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.shaderTessellationAndGeometryPointSize && !deviceFeatures.shaderTessellationAndGeometryPointSize) {
            Error() << "shaderTessellationAndGeometryPointSize is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.shaderUniformBufferArrayDynamicIndexing && !pipelineFeatures.shaderUniformBufferArrayDynamicIndexing) {
            Error() << "shaderUniformBufferArrayDynamicIndexing is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.shaderUniformBufferArrayDynamicIndexing && !deviceFeatures.shaderUniformBufferArrayDynamicIndexing) {
            Error() << "shaderUniformBufferArrayDynamicIndexing is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.sparseBinding && !pipelineFeatures.sparseBinding) {
            Error() << "sparseBinding is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseBinding && !deviceFeatures.sparseBinding) {
            Error() << "sparseBinding is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sparseResidency16Samples && !pipelineFeatures.sparseResidency16Samples) {
            Error() << "sparseResidency16Samples is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseResidency16Samples && !deviceFeatures.sparseResidency16Samples) {
            Error() << "sparseResidency16Samples is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sparseResidency2Samples && !pipelineFeatures.sparseResidency2Samples) {
            Error() << "sparseResidency2Samples is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseResidency2Samples && !deviceFeatures.sparseResidency2Samples) {
            Error() << "sparseResidency2Samples is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sparseResidency4Samples && !pipelineFeatures.sparseResidency4Samples) {
            Error() << "sparseResidency4Samples is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseResidency4Samples && !deviceFeatures.sparseResidency4Samples) {
            Error() << "sparseResidency4Samples is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sparseResidency8Samples && !pipelineFeatures.sparseResidency8Samples) {
            Error() << "sparseResidency8Samples is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseResidency8Samples && !deviceFeatures.sparseResidency8Samples) {
            Error() << "sparseResidency8Samples is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sparseResidencyAliased && !pipelineFeatures.sparseResidencyAliased) {
            Error() << "sparseResidencyAliased is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseResidencyAliased && !deviceFeatures.sparseResidencyAliased) {
            Error() << "sparseResidencyAliased is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sparseResidencyBuffer && !pipelineFeatures.sparseResidencyBuffer) {
            Error() << "sparseResidencyBuffer is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseResidencyBuffer && !deviceFeatures.sparseResidencyBuffer) {
            Error() << "sparseResidencyBuffer is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sparseResidencyImage2D && !pipelineFeatures.sparseResidencyImage2D) {
            Error() << "sparseResidencyImage2D is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseResidencyImage2D && !deviceFeatures.sparseResidencyImage2D) {
            Error() << "sparseResidencyImage2D is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sparseResidencyImage3D && !pipelineFeatures.sparseResidencyImage3D) {
            Error() << "sparseResidencyImage3D is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseResidencyImage3D && !deviceFeatures.sparseResidencyImage3D) {
            Error() << "sparseResidencyImage3D is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.tessellationShader && !pipelineFeatures.tessellationShader) {
            Error() << "tessellationShader is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.tessellationShader && !deviceFeatures.tessellationShader) {
            Error() << "tessellationShader is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.textureCompressionASTC_LDR && !pipelineFeatures.textureCompressionASTC_LDR) {
            Error() << "textureCompressionASTC_LDR is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.textureCompressionASTC_LDR && !deviceFeatures.textureCompressionASTC_LDR) {
            Error() << "textureCompressionASTC_LDR is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.textureCompressionBC && !pipelineFeatures.textureCompressionBC) {
            Error() << "textureCompressionBC is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.textureCompressionBC && !deviceFeatures.textureCompressionBC) {
            Error() << "textureCompressionBC is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.textureCompressionETC2 && !pipelineFeatures.textureCompressionETC2) {
            Error() << "textureCompressionETC2 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.textureCompressionETC2 && !deviceFeatures.textureCompressionETC2) {
            Error() << "textureCompressionETC2 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.variableMultisampleRate && !pipelineFeatures.variableMultisampleRate) {
            Error() << "variableMultisampleRate is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.variableMultisampleRate && !deviceFeatures.variableMultisampleRate) {
            Error() << "variableMultisampleRate is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.vertexPipelineStoresAndAtomics && !pipelineFeatures.vertexPipelineStoresAndAtomics) {
            Error()
                << "vertexPipelineStoresAndAtomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.vertexPipelineStoresAndAtomics && !deviceFeatures.vertexPipelineStoresAndAtomics) {
            Error()
                << "vertexPipelineStoresAndAtomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.wideLines && !pipelineFeatures.wideLines) {
            Error() << "wideLines is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.wideLines && !deviceFeatures.wideLines) {
            Error() << "wideLines is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.fragmentShaderPixelInterlock && !pipelineFeatures.fragmentShaderPixelInterlock) {
            Error()
                << "fragmentShaderPixelInterlock is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.fragmentShaderPixelInterlock && !deviceFeatures.fragmentShaderPixelInterlock) {
            Error()
                << "fragmentShaderPixelInterlock is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.fragmentShaderSampleInterlock && !pipelineFeatures.fragmentShaderSampleInterlock) {
            Error()
                << "fragmentShaderSampleInterlock is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.fragmentShaderSampleInterlock && !deviceFeatures.fragmentShaderSampleInterlock) {
            Error()
                << "fragmentShaderSampleInterlock is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.fragmentShaderShadingRateInterlock && !pipelineFeatures.fragmentShaderShadingRateInterlock) {
            Error() << "fragmentShaderShadingRateInterlock is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.fragmentShaderShadingRateInterlock && !deviceFeatures.fragmentShaderShadingRateInterlock) {
            Error() << "fragmentShaderShadingRateInterlock is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.attachmentFragmentShadingRate && !pipelineFeatures.attachmentFragmentShadingRate) {
            Error()
                << "attachmentFragmentShadingRate is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.attachmentFragmentShadingRate && !deviceFeatures.attachmentFragmentShadingRate) {
            Error()
                << "attachmentFragmentShadingRate is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.pipelineFragmentShadingRate && !pipelineFeatures.pipelineFragmentShadingRate) {
            Error()
                << "pipelineFragmentShadingRate is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.pipelineFragmentShadingRate && !deviceFeatures.pipelineFragmentShadingRate) {
            Error()
                << "pipelineFragmentShadingRate is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.primitiveFragmentShadingRate && !pipelineFeatures.primitiveFragmentShadingRate) {
            Error()
                << "primitiveFragmentShadingRate is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.primitiveFragmentShadingRate && !deviceFeatures.primitiveFragmentShadingRate) {
            Error()
                << "primitiveFragmentShadingRate is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.globalPriorityQuery && !pipelineFeatures.globalPriorityQuery) {
            Error() << "globalPriorityQuery is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.globalPriorityQuery && !deviceFeatures.globalPriorityQuery) {
            Error() << "globalPriorityQuery is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.hostImageCopy && !pipelineFeatures.hostImageCopy) {
            Error() << "hostImageCopy is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.hostImageCopy && !deviceFeatures.hostImageCopy) {
            Error() << "hostImageCopy is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.hostQueryReset && !pipelineFeatures.hostQueryReset) {
            Error() << "hostQueryReset is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.hostQueryReset && !deviceFeatures.hostQueryReset) {
            Error() << "hostQueryReset is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.robustImageAccess && !pipelineFeatures.robustImageAccess) {
            Error() << "robustImageAccess is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.robustImageAccess && !deviceFeatures.robustImageAccess) {
            Error() << "robustImageAccess is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.imagelessFramebuffer && !pipelineFeatures.imagelessFramebuffer) {
            Error() << "imagelessFramebuffer is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.imagelessFramebuffer && !deviceFeatures.imagelessFramebuffer) {
            Error() << "imagelessFramebuffer is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.indexTypeUint8 && !pipelineFeatures.indexTypeUint8) {
            Error() << "indexTypeUint8 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.indexTypeUint8 && !deviceFeatures.indexTypeUint8) {
            Error() << "indexTypeUint8 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.descriptorBindingInlineUniformBlockUpdateAfterBind &&
            !pipelineFeatures.descriptorBindingInlineUniformBlockUpdateAfterBind) {
            Error() << "descriptorBindingInlineUniformBlockUpdateAfterBind is enabled at device creation, but is not enabled in "
                       "the pipeline description\n";
        }
        if (pipelineFeatures.descriptorBindingInlineUniformBlockUpdateAfterBind &&
            !deviceFeatures.descriptorBindingInlineUniformBlockUpdateAfterBind) {
            Error() << "descriptorBindingInlineUniformBlockUpdateAfterBind is enabled in the pipeline description, but is not "
                       "enabled at device creation\n";
        }
        if (deviceFeatures.inlineUniformBlock && !pipelineFeatures.inlineUniformBlock) {
            Error() << "inlineUniformBlock is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.inlineUniformBlock && !deviceFeatures.inlineUniformBlock) {
            Error() << "inlineUniformBlock is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.bresenhamLines && !pipelineFeatures.bresenhamLines) {
            Error() << "bresenhamLines is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.bresenhamLines && !deviceFeatures.bresenhamLines) {
            Error() << "bresenhamLines is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.rectangularLines && !pipelineFeatures.rectangularLines) {
            Error() << "rectangularLines is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.rectangularLines && !deviceFeatures.rectangularLines) {
            Error() << "rectangularLines is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.smoothLines && !pipelineFeatures.smoothLines) {
            Error() << "smoothLines is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.smoothLines && !deviceFeatures.smoothLines) {
            Error() << "smoothLines is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.stippledBresenhamLines && !pipelineFeatures.stippledBresenhamLines) {
            Error() << "stippledBresenhamLines is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.stippledBresenhamLines && !deviceFeatures.stippledBresenhamLines) {
            Error() << "stippledBresenhamLines is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.stippledRectangularLines && !pipelineFeatures.stippledRectangularLines) {
            Error() << "stippledRectangularLines is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.stippledRectangularLines && !deviceFeatures.stippledRectangularLines) {
            Error() << "stippledRectangularLines is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.stippledSmoothLines && !pipelineFeatures.stippledSmoothLines) {
            Error() << "stippledSmoothLines is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.stippledSmoothLines && !deviceFeatures.stippledSmoothLines) {
            Error() << "stippledSmoothLines is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.maintenance4 && !pipelineFeatures.maintenance4) {
            Error() << "maintenance4 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.maintenance4 && !deviceFeatures.maintenance4) {
            Error() << "maintenance4 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.maintenance5 && !pipelineFeatures.maintenance5) {
            Error() << "maintenance5 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.maintenance5 && !deviceFeatures.maintenance5) {
            Error() << "maintenance5 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.maintenance6 && !pipelineFeatures.maintenance6) {
            Error() << "maintenance6 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.maintenance6 && !deviceFeatures.maintenance6) {
            Error() << "maintenance6 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.multiview && !pipelineFeatures.multiview) {
            Error() << "multiview is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.multiview && !deviceFeatures.multiview) {
            Error() << "multiview is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.multiviewGeometryShader && !pipelineFeatures.multiviewGeometryShader) {
            Error() << "multiviewGeometryShader is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.multiviewGeometryShader && !deviceFeatures.multiviewGeometryShader) {
            Error() << "multiviewGeometryShader is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.multiviewTessellationShader && !pipelineFeatures.multiviewTessellationShader) {
            Error()
                << "multiviewTessellationShader is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.multiviewTessellationShader && !deviceFeatures.multiviewTessellationShader) {
            Error()
                << "multiviewTessellationShader is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.performanceCounterMultipleQueryPools && !pipelineFeatures.performanceCounterMultipleQueryPools) {
            Error() << "performanceCounterMultipleQueryPools is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.performanceCounterMultipleQueryPools && !deviceFeatures.performanceCounterMultipleQueryPools) {
            Error() << "performanceCounterMultipleQueryPools is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.performanceCounterQueryPools && !pipelineFeatures.performanceCounterQueryPools) {
            Error()
                << "performanceCounterQueryPools is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.performanceCounterQueryPools && !deviceFeatures.performanceCounterQueryPools) {
            Error()
                << "performanceCounterQueryPools is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.pipelineCreationCacheControl && !pipelineFeatures.pipelineCreationCacheControl) {
            Error()
                << "pipelineCreationCacheControl is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.pipelineCreationCacheControl && !deviceFeatures.pipelineCreationCacheControl) {
            Error()
                << "pipelineCreationCacheControl is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.pipelineProtectedAccess && !pipelineFeatures.pipelineProtectedAccess) {
            Error() << "pipelineProtectedAccess is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.pipelineProtectedAccess && !deviceFeatures.pipelineProtectedAccess) {
            Error() << "pipelineProtectedAccess is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.pipelineRobustness && !pipelineFeatures.pipelineRobustness) {
            Error() << "pipelineRobustness is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.pipelineRobustness && !deviceFeatures.pipelineRobustness) {
            Error() << "pipelineRobustness is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.privateData && !pipelineFeatures.privateData) {
            Error() << "privateData is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.privateData && !deviceFeatures.privateData) {
            Error() << "privateData is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.protectedMemory && !pipelineFeatures.protectedMemory) {
            Error() << "protectedMemory is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.protectedMemory && !deviceFeatures.protectedMemory) {
            Error() << "protectedMemory is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.nullDescriptor && !pipelineFeatures.nullDescriptor) {
            Error() << "nullDescriptor is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.nullDescriptor && !deviceFeatures.nullDescriptor) {
            Error() << "nullDescriptor is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.robustBufferAccess2 && !pipelineFeatures.robustBufferAccess2) {
            Error() << "robustBufferAccess2 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.robustBufferAccess2 && !deviceFeatures.robustBufferAccess2) {
            Error() << "robustBufferAccess2 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.robustImageAccess2 && !pipelineFeatures.robustImageAccess2) {
            Error() << "robustImageAccess2 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.robustImageAccess2 && !deviceFeatures.robustImageAccess2) {
            Error() << "robustImageAccess2 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.samplerYcbcrConversion && !pipelineFeatures.samplerYcbcrConversion) {
            Error() << "samplerYcbcrConversion is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.samplerYcbcrConversion && !deviceFeatures.samplerYcbcrConversion) {
            Error() << "samplerYcbcrConversion is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.scalarBlockLayout && !pipelineFeatures.scalarBlockLayout) {
            Error() << "scalarBlockLayout is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.scalarBlockLayout && !deviceFeatures.scalarBlockLayout) {
            Error() << "scalarBlockLayout is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.separateDepthStencilLayouts && !pipelineFeatures.separateDepthStencilLayouts) {
            Error()
                << "separateDepthStencilLayouts is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.separateDepthStencilLayouts && !deviceFeatures.separateDepthStencilLayouts) {
            Error()
                << "separateDepthStencilLayouts is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderBufferFloat32AtomicAdd && !pipelineFeatures.shaderBufferFloat32AtomicAdd) {
            Error()
                << "shaderBufferFloat32AtomicAdd is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderBufferFloat32AtomicAdd && !deviceFeatures.shaderBufferFloat32AtomicAdd) {
            Error()
                << "shaderBufferFloat32AtomicAdd is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderBufferFloat32Atomics && !pipelineFeatures.shaderBufferFloat32Atomics) {
            Error() << "shaderBufferFloat32Atomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderBufferFloat32Atomics && !deviceFeatures.shaderBufferFloat32Atomics) {
            Error() << "shaderBufferFloat32Atomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderBufferFloat64AtomicAdd && !pipelineFeatures.shaderBufferFloat64AtomicAdd) {
            Error()
                << "shaderBufferFloat64AtomicAdd is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderBufferFloat64AtomicAdd && !deviceFeatures.shaderBufferFloat64AtomicAdd) {
            Error()
                << "shaderBufferFloat64AtomicAdd is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderBufferFloat64Atomics && !pipelineFeatures.shaderBufferFloat64Atomics) {
            Error() << "shaderBufferFloat64Atomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderBufferFloat64Atomics && !deviceFeatures.shaderBufferFloat64Atomics) {
            Error() << "shaderBufferFloat64Atomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderImageFloat32AtomicAdd && !pipelineFeatures.shaderImageFloat32AtomicAdd) {
            Error()
                << "shaderImageFloat32AtomicAdd is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderImageFloat32AtomicAdd && !deviceFeatures.shaderImageFloat32AtomicAdd) {
            Error()
                << "shaderImageFloat32AtomicAdd is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderImageFloat32Atomics && !pipelineFeatures.shaderImageFloat32Atomics) {
            Error() << "shaderImageFloat32Atomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderImageFloat32Atomics && !deviceFeatures.shaderImageFloat32Atomics) {
            Error() << "shaderImageFloat32Atomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderSharedFloat32AtomicAdd && !pipelineFeatures.shaderSharedFloat32AtomicAdd) {
            Error()
                << "shaderSharedFloat32AtomicAdd is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderSharedFloat32AtomicAdd && !deviceFeatures.shaderSharedFloat32AtomicAdd) {
            Error()
                << "shaderSharedFloat32AtomicAdd is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderSharedFloat32Atomics && !pipelineFeatures.shaderSharedFloat32Atomics) {
            Error() << "shaderSharedFloat32Atomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderSharedFloat32Atomics && !deviceFeatures.shaderSharedFloat32Atomics) {
            Error() << "shaderSharedFloat32Atomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderSharedFloat64AtomicAdd && !pipelineFeatures.shaderSharedFloat64AtomicAdd) {
            Error()
                << "shaderSharedFloat64AtomicAdd is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderSharedFloat64AtomicAdd && !deviceFeatures.shaderSharedFloat64AtomicAdd) {
            Error()
                << "shaderSharedFloat64AtomicAdd is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderSharedFloat64Atomics && !pipelineFeatures.shaderSharedFloat64Atomics) {
            Error() << "shaderSharedFloat64Atomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderSharedFloat64Atomics && !deviceFeatures.shaderSharedFloat64Atomics) {
            Error() << "shaderSharedFloat64Atomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sparseImageFloat32AtomicAdd && !pipelineFeatures.sparseImageFloat32AtomicAdd) {
            Error()
                << "sparseImageFloat32AtomicAdd is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseImageFloat32AtomicAdd && !deviceFeatures.sparseImageFloat32AtomicAdd) {
            Error()
                << "sparseImageFloat32AtomicAdd is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sparseImageFloat32Atomics && !pipelineFeatures.sparseImageFloat32Atomics) {
            Error() << "sparseImageFloat32Atomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseImageFloat32Atomics && !deviceFeatures.sparseImageFloat32Atomics) {
            Error() << "sparseImageFloat32Atomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderBufferInt64Atomics && !pipelineFeatures.shaderBufferInt64Atomics) {
            Error() << "shaderBufferInt64Atomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderBufferInt64Atomics && !deviceFeatures.shaderBufferInt64Atomics) {
            Error() << "shaderBufferInt64Atomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderSharedInt64Atomics && !pipelineFeatures.shaderSharedInt64Atomics) {
            Error() << "shaderSharedInt64Atomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderSharedInt64Atomics && !deviceFeatures.shaderSharedInt64Atomics) {
            Error() << "shaderSharedInt64Atomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderDeviceClock && !pipelineFeatures.shaderDeviceClock) {
            Error() << "shaderDeviceClock is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderDeviceClock && !deviceFeatures.shaderDeviceClock) {
            Error() << "shaderDeviceClock is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderSubgroupClock && !pipelineFeatures.shaderSubgroupClock) {
            Error() << "shaderSubgroupClock is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderSubgroupClock && !deviceFeatures.shaderSubgroupClock) {
            Error() << "shaderSubgroupClock is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderDemoteToHelperInvocation && !pipelineFeatures.shaderDemoteToHelperInvocation) {
            Error()
                << "shaderDemoteToHelperInvocation is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderDemoteToHelperInvocation && !deviceFeatures.shaderDemoteToHelperInvocation) {
            Error()
                << "shaderDemoteToHelperInvocation is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderDrawParameters && !pipelineFeatures.shaderDrawParameters) {
            Error() << "shaderDrawParameters is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderDrawParameters && !deviceFeatures.shaderDrawParameters) {
            Error() << "shaderDrawParameters is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderExpectAssume && !pipelineFeatures.shaderExpectAssume) {
            Error() << "shaderExpectAssume is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderExpectAssume && !deviceFeatures.shaderExpectAssume) {
            Error() << "shaderExpectAssume is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderFloat16 && !pipelineFeatures.shaderFloat16) {
            Error() << "shaderFloat16 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderFloat16 && !deviceFeatures.shaderFloat16) {
            Error() << "shaderFloat16 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderInt8 && !pipelineFeatures.shaderInt8) {
            Error() << "shaderInt8 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderInt8 && !deviceFeatures.shaderInt8) {
            Error() << "shaderInt8 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderFloatControls2 && !pipelineFeatures.shaderFloatControls2) {
            Error() << "shaderFloatControls2 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderFloatControls2 && !deviceFeatures.shaderFloatControls2) {
            Error() << "shaderFloatControls2 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderImageInt64Atomics && !pipelineFeatures.shaderImageInt64Atomics) {
            Error() << "shaderImageInt64Atomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderImageInt64Atomics && !deviceFeatures.shaderImageInt64Atomics) {
            Error() << "shaderImageInt64Atomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.sparseImageInt64Atomics && !pipelineFeatures.sparseImageInt64Atomics) {
            Error() << "sparseImageInt64Atomics is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.sparseImageInt64Atomics && !deviceFeatures.sparseImageInt64Atomics) {
            Error() << "sparseImageInt64Atomics is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderIntegerDotProduct && !pipelineFeatures.shaderIntegerDotProduct) {
            Error() << "shaderIntegerDotProduct is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderIntegerDotProduct && !deviceFeatures.shaderIntegerDotProduct) {
            Error() << "shaderIntegerDotProduct is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderSubgroupExtendedTypes && !pipelineFeatures.shaderSubgroupExtendedTypes) {
            Error()
                << "shaderSubgroupExtendedTypes is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderSubgroupExtendedTypes && !deviceFeatures.shaderSubgroupExtendedTypes) {
            Error()
                << "shaderSubgroupExtendedTypes is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderSubgroupRotate && !pipelineFeatures.shaderSubgroupRotate) {
            Error() << "shaderSubgroupRotate is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderSubgroupRotate && !deviceFeatures.shaderSubgroupRotate) {
            Error() << "shaderSubgroupRotate is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderSubgroupRotateClustered && !pipelineFeatures.shaderSubgroupRotateClustered) {
            Error()
                << "shaderSubgroupRotateClustered is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderSubgroupRotateClustered && !deviceFeatures.shaderSubgroupRotateClustered) {
            Error()
                << "shaderSubgroupRotateClustered is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderTerminateInvocation && !pipelineFeatures.shaderTerminateInvocation) {
            Error() << "shaderTerminateInvocation is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderTerminateInvocation && !deviceFeatures.shaderTerminateInvocation) {
            Error() << "shaderTerminateInvocation is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.computeFullSubgroups && !pipelineFeatures.computeFullSubgroups) {
            Error() << "computeFullSubgroups is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.computeFullSubgroups && !deviceFeatures.computeFullSubgroups) {
            Error() << "computeFullSubgroups is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.subgroupSizeControl && !pipelineFeatures.subgroupSizeControl) {
            Error() << "subgroupSizeControl is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.subgroupSizeControl && !deviceFeatures.subgroupSizeControl) {
            Error() << "subgroupSizeControl is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.synchronization2 && !pipelineFeatures.synchronization2) {
            Error() << "synchronization2 is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.synchronization2 && !deviceFeatures.synchronization2) {
            Error() << "synchronization2 is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.texelBufferAlignment && !pipelineFeatures.texelBufferAlignment) {
            Error() << "texelBufferAlignment is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.texelBufferAlignment && !deviceFeatures.texelBufferAlignment) {
            Error() << "texelBufferAlignment is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.textureCompressionASTC_HDR && !pipelineFeatures.textureCompressionASTC_HDR) {
            Error() << "textureCompressionASTC_HDR is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.textureCompressionASTC_HDR && !deviceFeatures.textureCompressionASTC_HDR) {
            Error() << "textureCompressionASTC_HDR is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.timelineSemaphore && !pipelineFeatures.timelineSemaphore) {
            Error() << "timelineSemaphore is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.timelineSemaphore && !deviceFeatures.timelineSemaphore) {
            Error() << "timelineSemaphore is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.uniformBufferStandardLayout && !pipelineFeatures.uniformBufferStandardLayout) {
            Error()
                << "uniformBufferStandardLayout is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.uniformBufferStandardLayout && !deviceFeatures.uniformBufferStandardLayout) {
            Error()
                << "uniformBufferStandardLayout is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.variablePointers && !pipelineFeatures.variablePointers) {
            Error() << "variablePointers is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.variablePointers && !deviceFeatures.variablePointers) {
            Error() << "variablePointers is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.variablePointersStorageBuffer && !pipelineFeatures.variablePointersStorageBuffer) {
            Error()
                << "variablePointersStorageBuffer is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.variablePointersStorageBuffer && !deviceFeatures.variablePointersStorageBuffer) {
            Error()
                << "variablePointersStorageBuffer is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.vertexAttributeInstanceRateDivisor && !pipelineFeatures.vertexAttributeInstanceRateDivisor) {
            Error() << "vertexAttributeInstanceRateDivisor is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.vertexAttributeInstanceRateDivisor && !deviceFeatures.vertexAttributeInstanceRateDivisor) {
            Error() << "vertexAttributeInstanceRateDivisor is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.vertexAttributeInstanceRateZeroDivisor && !pipelineFeatures.vertexAttributeInstanceRateZeroDivisor) {
            Error() << "vertexAttributeInstanceRateZeroDivisor is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.vertexAttributeInstanceRateZeroDivisor && !deviceFeatures.vertexAttributeInstanceRateZeroDivisor) {
            Error() << "vertexAttributeInstanceRateZeroDivisor is enabled in the pipeline description, but is not enabled at "
                       "device creation\n";
        }
        if (deviceFeatures.vertexInputDynamicState && !pipelineFeatures.vertexInputDynamicState) {
            Error() << "vertexInputDynamicState is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.vertexInputDynamicState && !deviceFeatures.vertexInputDynamicState) {
            Error() << "vertexInputDynamicState is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.descriptorIndexing && !pipelineFeatures.descriptorIndexing) {
            Error() << "descriptorIndexing is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.descriptorIndexing && !deviceFeatures.descriptorIndexing) {
            Error() << "descriptorIndexing is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.drawIndirectCount && !pipelineFeatures.drawIndirectCount) {
            Error() << "drawIndirectCount is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.drawIndirectCount && !deviceFeatures.drawIndirectCount) {
            Error() << "drawIndirectCount is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.samplerFilterMinmax && !pipelineFeatures.samplerFilterMinmax) {
            Error() << "samplerFilterMinmax is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.samplerFilterMinmax && !deviceFeatures.samplerFilterMinmax) {
            Error() << "samplerFilterMinmax is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.samplerMirrorClampToEdge && !pipelineFeatures.samplerMirrorClampToEdge) {
            Error() << "samplerMirrorClampToEdge is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.samplerMirrorClampToEdge && !deviceFeatures.samplerMirrorClampToEdge) {
            Error() << "samplerMirrorClampToEdge is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderOutputLayer && !pipelineFeatures.shaderOutputLayer) {
            Error() << "shaderOutputLayer is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderOutputLayer && !deviceFeatures.shaderOutputLayer) {
            Error() << "shaderOutputLayer is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderOutputViewportIndex && !pipelineFeatures.shaderOutputViewportIndex) {
            Error() << "shaderOutputViewportIndex is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderOutputViewportIndex && !deviceFeatures.shaderOutputViewportIndex) {
            Error() << "shaderOutputViewportIndex is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.subgroupBroadcastDynamicId && !pipelineFeatures.subgroupBroadcastDynamicId) {
            Error() << "subgroupBroadcastDynamicId is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.subgroupBroadcastDynamicId && !deviceFeatures.subgroupBroadcastDynamicId) {
            Error() << "subgroupBroadcastDynamicId is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.vulkanMemoryModel && !pipelineFeatures.vulkanMemoryModel) {
            Error() << "vulkanMemoryModel is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.vulkanMemoryModel && !deviceFeatures.vulkanMemoryModel) {
            Error() << "vulkanMemoryModel is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.vulkanMemoryModelAvailabilityVisibilityChains &&
            !pipelineFeatures.vulkanMemoryModelAvailabilityVisibilityChains) {
            Error() << "vulkanMemoryModelAvailabilityVisibilityChains is enabled at device creation, but is not enabled in the "
                       "pipeline description\n";
        }
        if (pipelineFeatures.vulkanMemoryModelAvailabilityVisibilityChains &&
            !deviceFeatures.vulkanMemoryModelAvailabilityVisibilityChains) {
            Error() << "vulkanMemoryModelAvailabilityVisibilityChains is enabled in the pipeline description, but is not enabled "
                       "at device creation\n";
        }
        if (deviceFeatures.vulkanMemoryModelDeviceScope && !pipelineFeatures.vulkanMemoryModelDeviceScope) {
            Error()
                << "vulkanMemoryModelDeviceScope is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.vulkanMemoryModelDeviceScope && !deviceFeatures.vulkanMemoryModelDeviceScope) {
            Error()
                << "vulkanMemoryModelDeviceScope is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderZeroInitializeWorkgroupMemory && !pipelineFeatures.shaderZeroInitializeWorkgroupMemory) {
            Error() << "shaderZeroInitializeWorkgroupMemory is enabled at device creation, but is not enabled in the pipeline "
                       "description\n";
        }
        if (pipelineFeatures.shaderZeroInitializeWorkgroupMemory && !deviceFeatures.shaderZeroInitializeWorkgroupMemory) {
            Error() << "shaderZeroInitializeWorkgroupMemory is enabled in the pipeline description, but is not enabled at device "
                       "creation\n";
        }
        if (deviceFeatures.pushDescriptor && !pipelineFeatures.pushDescriptor) {
            Error() << "pushDescriptor is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.pushDescriptor && !deviceFeatures.pushDescriptor) {
            Error() << "pushDescriptor is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.shaderAtomicInstructions && !pipelineFeatures.shaderAtomicInstructions) {
            Error() << "shaderAtomicInstructions is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.shaderAtomicInstructions && !deviceFeatures.shaderAtomicInstructions) {
            Error() << "shaderAtomicInstructions is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.ycbcr2plane444Formats && !pipelineFeatures.ycbcr2plane444Formats) {
            Error() << "ycbcr2plane444Formats is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.ycbcr2plane444Formats && !deviceFeatures.ycbcr2plane444Formats) {
            Error() << "ycbcr2plane444Formats is enabled in the pipeline description, but is not enabled at device creation\n";
        }
        if (deviceFeatures.ycbcrImageArrays && !pipelineFeatures.ycbcrImageArrays) {
            Error() << "ycbcrImageArrays is enabled at device creation, but is not enabled in the pipeline description\n";
        }
        if (pipelineFeatures.ycbcrImageArrays && !deviceFeatures.ycbcrImageArrays) {
            Error() << "ycbcrImageArrays is enabled in the pipeline description, but is not enabled at device creation\n";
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

        // Some older extensions were made without features, but equivalent features were
        // added to the core spec when they were promoted.  When those extensions are
        // enabled, treat validation rules as if the corresponding feature is enabled.
        for (uint32_t i = 0; i < enabledExtensionCount; i++) {
            const char* extension = ppEnabledExtensionNames[i];
            if (strcmp(extension, "VK_EXT_descriptor_indexing") == 0) {
                features->descriptorIndexing = true;
            }
            if (strcmp(extension, "VK_EXT_sampler_filter_minmax") == 0) {
                features->samplerFilterMinmax = true;
            }
            if (strcmp(extension, "VK_EXT_shader_viewport_index_layer") == 0) {
                features->shaderOutputViewportIndex = true;
                features->shaderOutputLayer = true;
            }
            if (strcmp(extension, "VK_KHR_draw_indirect_count") == 0) {
                features->drawIndirectCount = true;
            }
            if (strcmp(extension, "VK_KHR_sampler_mirror_clamp_to_edge") == 0) {
                features->samplerMirrorClampToEdge = true;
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
