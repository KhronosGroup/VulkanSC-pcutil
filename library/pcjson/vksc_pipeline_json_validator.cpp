/*
 * Copyright (c) 2026 The Khronos Group Inc.
 * Copyright (c) 2026 RasterGrid Kft.
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include "vksc_pipeline_json_validator.hpp"
#include "vksc_pipeline_json.h"

#include <string>
#include <sstream>
#include <unordered_set>
namespace pcjson {

class Validator : private ValidatorBase {
  public:
    Validator(const VkInstanceCreateInfo* pInstanceCreateInfo, const VkDeviceCreateInfo* pDeviceCreateInfo) {
        GetEnabledDeviceFeatures(pDeviceCreateInfo, &deviceFeatures_);

        for (uint32_t i = 0; i < pDeviceCreateInfo->enabledExtensionCount; i++) {
            deviceExtensions_.insert(pDeviceCreateInfo->ppEnabledExtensionNames[i]);
        }

        for (uint32_t i = 0; i < pInstanceCreateInfo->enabledExtensionCount; i++) {
            instanceExtensions_.insert(pInstanceCreateInfo->ppEnabledExtensionNames[i]);
        }
    }

    bool ValidateGraphicsPipeline(const VpjData* pPipelineData, const VkGraphicsPipelineCreateInfo* pGraphicsPipelineCreateInfo,
                                  const char** ppMessages) {
        ClearStatusAndMessages();

        if (pPipelineData->graphicsPipelineState.pGraphicsPipeline == nullptr) {
            Error() << "Invalid pipeline data";
            return GetStatusAndMessages(ppMessages);
        }

        if (GetPipelineType(pPipelineData) != VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO) {
            Error() << "Pipeline is not a graphics pipeline";
            return GetStatusAndMessages(ppMessages);
        }

        pipeline_data_ = pPipelineData;

        const VkGraphicsPipelineCreateInfo* graphics_pipeline =
            static_cast<const VkGraphicsPipelineCreateInfo*>(pPipelineData->graphicsPipelineState.pGraphicsPipeline);

        validate_VkGraphicsPipelineCreateInfo(*pGraphicsPipelineCreateInfo, *graphics_pipeline,
                                              CreateScope("pGraphicsPipelineCreateInfo"));

        bool result = ValidatePipeline(pPipelineData, ppMessages);

        pipeline_data_ = nullptr;

        return result;
    }

    bool ValidateComputePipeline(const VpjData* pPipelineData, const VkComputePipelineCreateInfo* pComputePipelineCreateInfo,
                                 const char** ppMessages) {
        ClearStatusAndMessages();

        if (pPipelineData->computePipelineState.pComputePipeline == nullptr) {
            Error() << "Invalid pipeline data";
            return GetStatusAndMessages(ppMessages);
        }

        if (GetPipelineType(pPipelineData) != VK_STRUCTURE_TYPE_COMPUTE_PIPELINE_CREATE_INFO) {
            Error() << "Pipeline is not a compute pipeline";
            return GetStatusAndMessages(ppMessages);
        }

        pipeline_data_ = pPipelineData;

        const VkComputePipelineCreateInfo* compute_pipeline =
            static_cast<const VkComputePipelineCreateInfo*>(pPipelineData->computePipelineState.pComputePipeline);

        validate_VkComputePipelineCreateInfo(*pComputePipelineCreateInfo, *compute_pipeline,
                                             CreateScope("pComputePipelineCreateInfo"));

        bool result = ValidatePipeline(pPipelineData, ppMessages);

        pipeline_data_ = nullptr;

        return result;
    }

    void RegisterHandle(uint64_t handleType, const void* handle, const void* pCreateInfo) {
        api_create_infos_[{handleType, handle}] = pCreateInfo;
    }

    void UnregisterHandle(uint64_t handleType, const void* handle) { api_create_infos_.erase({handleType, handle}); }

    void SetReferredObjectCreateInfoValidation(bool enable) { referred_object_create_info_validation_enabled_ = enable; }

    VpjValidator Handle() { return reinterpret_cast<VpjValidator>(this); }

    static Validator* FromHandle(VpjValidator handle) { return reinterpret_cast<Validator*>(handle); }

  private:
    VkStructureType GetPipelineType(const VpjData* pPipelineData) {
        const VkBaseInStructure* in_struct =
            reinterpret_cast<const VkBaseInStructure*>(pPipelineData->graphicsPipelineState.pGraphicsPipeline);
        return in_struct->sType;
    }

    bool GetStatusAndMessages(const char** ppMessages) {
        if (ppMessages != nullptr) {
            *ppMessages = GetMessages();
        }

        return IsStatusOK();
    }

    void GetEnabledDeviceFeatures(const VkDeviceCreateInfo* pDeviceCreateInfo, DeviceFeatures* features) {
        GetEnabledFeatures(pDeviceCreateInfo->pEnabledFeatures, pDeviceCreateInfo->pNext, pDeviceCreateInfo->enabledExtensionCount,
                           pDeviceCreateInfo->ppEnabledExtensionNames, features);
    }

    void GetEnabledPipelineFeatures(const VpjData* pPipelineData, DeviceFeatures* features) {
        GetEnabledFeatures(nullptr, pPipelineData->graphicsPipelineState.pPhysicalDeviceFeatures,
                           pPipelineData->enabledExtensionCount, pPipelineData->ppEnabledExtensions, features);
    }

    bool ValidatePipeline(const VpjData* pPipelineData, const char** ppMessages) {
        DeviceFeatures pipelineFeatures{};
        GetEnabledPipelineFeatures(pPipelineData, &pipelineFeatures);

        ValidateDeviceFeatures(deviceFeatures_, pipelineFeatures);

        UnsafeExtensionSet pipelineExtensions{};
        for (uint32_t i = 0; i < pPipelineData->enabledExtensionCount; i++) {
            pipelineExtensions.insert(pPipelineData->ppEnabledExtensions[i]);
        }

        for (const auto& pipelineExtension : pipelineExtensions) {
            if (IsInstanceExtension(pipelineExtension)) {
                if (instanceExtensions_.count(pipelineExtension) == 0) {
                    Error() << "Pipeline created with " << pipelineExtension << " extension is not enabled at instance creation";
                }
            } else if (IsDeviceExtension(pipelineExtension)) {
                if (deviceExtensions_.count(pipelineExtension) == 0) {
                    Error() << "Pipeline created with " << pipelineExtension << " extension is not enabled at device creation";
                }
            }
        }

        for (const auto& instanceExtension : instanceExtensions_) {
            if (pipelineExtensions.count(instanceExtension.c_str()) == 0) {
                Error() << "Instance created with " << instanceExtension << " extension is not compatible with the pipeline";
            }
        }

        for (const auto& deviceExtension : deviceExtensions_) {
            if (pipelineExtensions.count(deviceExtension.c_str()) == 0) {
                Error() << "Device created with " << deviceExtension << " extension is not compatible with the pipeline";
            }
        }

        return GetStatusAndMessages(ppMessages);
    }

    DeviceFeatures deviceFeatures_{};

    SafeExtensionSet deviceExtensions_{};
    SafeExtensionSet instanceExtensions_{};
};

}  // end namespace pcjson

extern "C" {

VpjParser vpjCreateValidator(const VkInstanceCreateInfo* pInstanceCreateInfo, const VkDeviceCreateInfo* pDeviceCreateInfo) {
    return (new pcjson::Validator(pInstanceCreateInfo, pDeviceCreateInfo))->Handle();
}

bool vpjValidateGraphicsPipeline(VpjValidator validator, const VpjData* pPipelineData,
                                 const VkGraphicsPipelineCreateInfo* pGraphicsPipelineCreateInfo, const char** ppMessages) {
    return pcjson::Validator::FromHandle(validator)->ValidateGraphicsPipeline(pPipelineData, pGraphicsPipelineCreateInfo,
                                                                              ppMessages);
}

bool vpjValidateComputePipeline(VpjValidator validator, const VpjData* pPipelineData,
                                const VkComputePipelineCreateInfo* pComputePipelineCreateInfo, const char** ppMessages) {
    return pcjson::Validator::FromHandle(validator)->ValidateComputePipeline(pPipelineData, pComputePipelineCreateInfo, ppMessages);
}

void vpjRegisterHandle(VpjValidator validator, uint64_t handleType, const void* handle, const void* pCreateInfo) {
    pcjson::Validator::FromHandle(validator)->RegisterHandle(handleType, handle, pCreateInfo);
}

void vpjUnregisterHandle(VpjValidator validator, uint64_t handleType, const void* handle) {
    pcjson::Validator::FromHandle(validator)->UnregisterHandle(handleType, handle);
}

void vpjSetReferredObjectCreateInfoValidation(VpjValidator validator, bool enable) {
    pcjson::Validator::FromHandle(validator)->SetReferredObjectCreateInfoValidation(enable);
}

void vpjDestroyValidator(VpjParser parser) { delete pcjson::Validator::FromHandle(parser); }
}
