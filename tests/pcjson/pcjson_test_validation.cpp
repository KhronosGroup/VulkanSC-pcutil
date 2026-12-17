/*
 * Copyright (c) 2026 The Khronos Group Inc.
 * Copyright (c) 2026 RasterGrid Kft.
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <vulkan/pcjson/vksc_pipeline_json.h>

#include <vulkan/vulkan_sc.h>
#include <vulkan/utility/vk_struct_helper.hpp>

#include <gtest/gtest.h>
#include "json_struct_helpers.h"

#include <string.h>

class Validation : public testing::Test {
  public:
    Validation() = default;
    Validation(const Validation&) = delete;
    Validation(Validation&&) = delete;
    ~Validation() = default;

    void TEST_DESCRIPTION(const char* desc) { RecordProperty("description", desc); }

    void CHECK_MSG() {
        if (msg_ != nullptr && strlen(msg_) != 0) {
            if (strstr(msg_, "ERROR")) {
                FAIL() << msg_;
            }
        }
    }

    void CHECK_MSG(const char* expected_msg) {
        if (msg_ == nullptr) {
            FAIL() << "Didn't get expected error message: " << expected_msg << std::endl;
        }

        if (strstr(msg_, expected_msg) == nullptr) {
            FAIL() << "Didn't get expected error message: " << expected_msg << std::endl;
        }
    }

  protected:
    const char* msg_{};
    VpjValidator validator_{};

    VkGraphicsPipelineCreateInfo graphics_pipeline_ci_ = vku::InitStructHelper();
    VkComputePipelineCreateInfo compute_pipeline_ci_ = vku::InitStructHelper();
};

TEST_F(Validation, EmptyGrapicsPipelineData) {
    TEST_DESCRIPTION("Tests validation with empty graphics pipeline data");

    VpjData pipeline_data{};
    pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_TRUE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
    CHECK_MSG();

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, EmptyComputePipelineData) {
    TEST_DESCRIPTION("Tests validation with empty compute pipeline data");

    VpjData pipeline_data{};
    pipeline_data.computePipelineState.pComputePipeline = &compute_pipeline_ci_;

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_TRUE(vpjValidateComputePipeline(validator_, &pipeline_data, &compute_pipeline_ci_, &msg_));
    CHECK_MSG();

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, InvalidPipelineData) {
    TEST_DESCRIPTION("Tests validation with invalid pipeline data");

    VpjData pipeline_data{};

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
    CHECK_MSG("Invalid pipeline data");

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, PipelineTypeMismatch) {
    TEST_DESCRIPTION("Validate pipeline data with mismatching types");

    // validate graphics pipeline as compute
    {
        VpjData pipeline_data{};
        pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateComputePipeline(validator_, &pipeline_data, &compute_pipeline_ci_, &msg_));
        CHECK_MSG("Pipeline is not a compute pipeline");

        vpjDestroyValidator(validator_);
    }

    // validate compute pipeline as graphics
    {
        VpjData pipeline_data{};
        pipeline_data.computePipelineState.pComputePipeline = &compute_pipeline_ci_;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
        CHECK_MSG("Pipeline is not a graphics pipeline");

        vpjDestroyValidator(validator_);
    }
}

TEST_F(Validation, PhysicalDeviceFeatures2Equal) {
    TEST_DESCRIPTION("Tests positive validation of VkPhysicalDeviceFeatures2 structure");

    // pipeline data
    VkPhysicalDeviceFeatures2 pipelinePhysicalDeviceFeatures = vku::InitStructHelper();
    pipelinePhysicalDeviceFeatures.features.geometryShader = VK_TRUE;

    VpjData pipeline_data{};
    pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;
    pipeline_data.graphicsPipelineState.pPhysicalDeviceFeatures = &pipelinePhysicalDeviceFeatures;

    // device create data
    VkPhysicalDeviceFeatures2 devicePhysicalDeviceFeatures = vku::InitStructHelper();
    devicePhysicalDeviceFeatures.features.geometryShader = VK_TRUE;

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&devicePhysicalDeviceFeatures);

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_TRUE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
    CHECK_MSG();

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, PhysicalDeviceFeatures2Mismatch) {
    TEST_DESCRIPTION("Tests negative validation of VkPhysicalDeviceFeatures2 structure");

    // pipeline data
    VkPhysicalDeviceFeatures2 pipelineFeatures = vku::InitStructHelper();
    pipelineFeatures.features.geometryShader = VK_FALSE;

    VpjData pipeline_data{};
    pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;
    pipeline_data.graphicsPipelineState.pPhysicalDeviceFeatures = &pipelineFeatures;

    // device create data
    VkPhysicalDeviceFeatures2 physicalDeviceFeatures = vku::InitStructHelper();
    physicalDeviceFeatures.features.geometryShader = VK_TRUE;

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&physicalDeviceFeatures);

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
    CHECK_MSG("geometryShader is enabled at device creation, but is not enabled in the pipeline description");

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, CoreFeatureStructEqual) {
    TEST_DESCRIPTION("Tests positive validation of VkPhysicalDeviceVulkan12Features structure");

    // pipeline data
    VkPhysicalDeviceVulkan12Features pipelineVulkan12Features = vku::InitStructHelper();
    pipelineVulkan12Features.timelineSemaphore = VK_TRUE;

    VkPhysicalDeviceFeatures2 pipelinePhysicalDeviceFeatures2 = vku::InitStructHelper(&pipelineVulkan12Features);

    VpjData pipeline_data{};
    pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;
    pipeline_data.graphicsPipelineState.pPhysicalDeviceFeatures = &pipelinePhysicalDeviceFeatures2;

    // device create data
    VkPhysicalDeviceVulkan12Features deviceVulkan12Features = vku::InitStructHelper();
    deviceVulkan12Features.timelineSemaphore = VK_TRUE;

    VkPhysicalDeviceFeatures2 devicePhysicalDeviceFeatures2 = vku::InitStructHelper(&deviceVulkan12Features);

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&devicePhysicalDeviceFeatures2);

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_TRUE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
    CHECK_MSG();

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, CoreFeatureStructMismatch) {
    TEST_DESCRIPTION("Tests negative validation of VkPhysicalDeviceVulkan12Features structure");

    // pipeline data
    VkPhysicalDeviceVulkan12Features pipelineVulkan12Features = vku::InitStructHelper();
    pipelineVulkan12Features.timelineSemaphore = VK_TRUE;

    VkPhysicalDeviceFeatures2 pipelinePhysicalDeviceFeatures2 = vku::InitStructHelper(&pipelineVulkan12Features);

    VpjData pipeline_data{};
    pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;
    pipeline_data.graphicsPipelineState.pPhysicalDeviceFeatures = &pipelinePhysicalDeviceFeatures2;

    // device create data
    VkPhysicalDeviceVulkan12Features deviceVulkan12Features = vku::InitStructHelper();
    deviceVulkan12Features.timelineSemaphore = VK_FALSE;

    VkPhysicalDeviceFeatures2 devicePhysicalDeviceFeatures2 = vku::InitStructHelper(&deviceVulkan12Features);

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&devicePhysicalDeviceFeatures2);

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
    CHECK_MSG("timelineSemaphore is enabled in the pipeline description, but is not enabled at device creation");

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, ExtFeatureStructEqualWithGraphicsPipeline) {
    TEST_DESCRIPTION(
        "Tests positive validation of an arbitrary (VkPhysicalDeviceTimelineSemaphoreFeatures) structure with graphics pipeline");

    // pipeline data
    VkPhysicalDeviceTimelineSemaphoreFeatures pipelineTimeLineSemaphoreFeatures = vku::InitStructHelper();
    pipelineTimeLineSemaphoreFeatures.timelineSemaphore = VK_TRUE;

    VkPhysicalDeviceFeatures2 pipelinePhysicalDeviceFeatures2 = vku::InitStructHelper(&pipelineTimeLineSemaphoreFeatures);

    VpjData pipeline_data{};
    pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;
    pipeline_data.graphicsPipelineState.pPhysicalDeviceFeatures = &pipelinePhysicalDeviceFeatures2;

    // device create data
    VkPhysicalDeviceTimelineSemaphoreFeatures deviceTimeLineSemaphoreFeatures = vku::InitStructHelper();
    deviceTimeLineSemaphoreFeatures.timelineSemaphore = VK_TRUE;

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&deviceTimeLineSemaphoreFeatures);

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_TRUE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
    CHECK_MSG();

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, ExtFeatureStructMismatchWithGraphicsPipeline) {
    TEST_DESCRIPTION(
        "Tests negative validation of an arbitrary (VkPhysicalDeviceTimelineSemaphoreFeatures) structure with graphics pipeline");

    // Feauture enabled in pipeline, but is not enabled at device creation
    {
        // pipeline data
        VkPhysicalDeviceTimelineSemaphoreFeatures pipelineTimeLineSemaphoreFeatures = vku::InitStructHelper();
        pipelineTimeLineSemaphoreFeatures.timelineSemaphore = VK_TRUE;

        VkPhysicalDeviceFeatures2 pipelinePhysicalDeviceFeatures2 = vku::InitStructHelper(&pipelineTimeLineSemaphoreFeatures);

        VpjData pipeline_data{};
        pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;
        pipeline_data.graphicsPipelineState.pPhysicalDeviceFeatures = &pipelinePhysicalDeviceFeatures2;

        // device create data
        VkPhysicalDeviceTimelineSemaphoreFeatures deviceTimeLineSemaphoreFeatures = vku::InitStructHelper();
        deviceTimeLineSemaphoreFeatures.timelineSemaphore = VK_FALSE;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&deviceTimeLineSemaphoreFeatures);

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
        CHECK_MSG("timelineSemaphore is enabled in the pipeline description, but is not enabled at device creation");

        vpjDestroyValidator(validator_);
    }

    // Feauture enabled at device creation, but is not enabled in pipeline
    {
        // pipeline data
        VkPhysicalDeviceTimelineSemaphoreFeatures pipelineTimeLineSemaphoreFeatures = vku::InitStructHelper();
        pipelineTimeLineSemaphoreFeatures.timelineSemaphore = VK_FALSE;

        VkPhysicalDeviceFeatures2 pipelinePhysicalDeviceFeatures2 = vku::InitStructHelper(&pipelineTimeLineSemaphoreFeatures);

        VpjData pipeline_data{};
        pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;
        pipeline_data.graphicsPipelineState.pPhysicalDeviceFeatures = &pipelinePhysicalDeviceFeatures2;

        // device create data
        VkPhysicalDeviceTimelineSemaphoreFeatures deviceTimeLineSemaphoreFeatures = vku::InitStructHelper();
        deviceTimeLineSemaphoreFeatures.timelineSemaphore = VK_TRUE;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&deviceTimeLineSemaphoreFeatures);

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
        CHECK_MSG("timelineSemaphore is enabled at device creation, but is not enabled in the pipeline description");

        vpjDestroyValidator(validator_);
    }
}

TEST_F(Validation, ExtFeatureStructEqualWithComputePipeline) {
    TEST_DESCRIPTION(
        "Tests positive validation of an arbitrary (VkPhysicalDeviceTimelineSemaphoreFeatures) structure with compute pipeline");

    // pipeline data
    VkPhysicalDeviceTimelineSemaphoreFeatures pipelineTimeLineSemaphoreFeatures = vku::InitStructHelper();
    pipelineTimeLineSemaphoreFeatures.timelineSemaphore = VK_TRUE;

    VkPhysicalDeviceFeatures2 pipelinePhysicalDeviceFeatures2 = vku::InitStructHelper(&pipelineTimeLineSemaphoreFeatures);

    VpjData pipeline_data{};
    pipeline_data.computePipelineState.pComputePipeline = &compute_pipeline_ci_;
    pipeline_data.computePipelineState.pPhysicalDeviceFeatures = &pipelinePhysicalDeviceFeatures2;

    // device create data
    VkPhysicalDeviceTimelineSemaphoreFeatures deviceTimeLineSemaphoreFeatures = vku::InitStructHelper();
    deviceTimeLineSemaphoreFeatures.timelineSemaphore = VK_TRUE;

    VkPhysicalDeviceFeatures2 devicePhysicalDeviceFeatures2 = vku::InitStructHelper(&deviceTimeLineSemaphoreFeatures);

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&devicePhysicalDeviceFeatures2);

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_TRUE(vpjValidateComputePipeline(validator_, &pipeline_data, &compute_pipeline_ci_, &msg_));
    CHECK_MSG();

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, ExtFeatureStructMismatchWithComputePipeline) {
    TEST_DESCRIPTION(
        "Tests negative validation of an arbitrary (VkPhysicalDeviceTimelineSemaphoreFeatures) structure with compute pipeline");

    // Feauture enabled in pipeline, but is not enabled at device creation
    {
        // pipeline data
        VkPhysicalDeviceTimelineSemaphoreFeatures pipelineTimeLineSemaphoreFeatures = vku::InitStructHelper();
        pipelineTimeLineSemaphoreFeatures.timelineSemaphore = VK_TRUE;

        VkPhysicalDeviceFeatures2 pipelinePhysicalDeviceFeatures2 = vku::InitStructHelper(&pipelineTimeLineSemaphoreFeatures);

        VpjData pipeline_data{};
        pipeline_data.computePipelineState.pComputePipeline = &compute_pipeline_ci_;
        pipeline_data.computePipelineState.pPhysicalDeviceFeatures = &pipelinePhysicalDeviceFeatures2;

        // device create data
        VkPhysicalDeviceTimelineSemaphoreFeatures deviceTimeLineSemaphoreFeatures = vku::InitStructHelper();
        deviceTimeLineSemaphoreFeatures.timelineSemaphore = VK_FALSE;

        VkPhysicalDeviceFeatures2 devicePhysicalDeviceFeatures2 = vku::InitStructHelper(&deviceTimeLineSemaphoreFeatures);

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&devicePhysicalDeviceFeatures2);

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateComputePipeline(validator_, &pipeline_data, &compute_pipeline_ci_, &msg_));
        CHECK_MSG("timelineSemaphore is enabled in the pipeline description, but is not enabled at device creation");

        vpjDestroyValidator(validator_);
    }

    // Feauture enabled at device creation, but is not enabled in pipeline
    {
        // pipeline data
        VkPhysicalDeviceTimelineSemaphoreFeatures pipelineTimeLineSemaphoreFeatures = vku::InitStructHelper();
        pipelineTimeLineSemaphoreFeatures.timelineSemaphore = VK_FALSE;

        VkPhysicalDeviceFeatures2 pipelinePhysicalDeviceFeatures2 = vku::InitStructHelper(&pipelineTimeLineSemaphoreFeatures);

        VpjData pipeline_data{};
        pipeline_data.computePipelineState.pComputePipeline = &compute_pipeline_ci_;
        pipeline_data.computePipelineState.pPhysicalDeviceFeatures = &pipelinePhysicalDeviceFeatures2;

        // device create data
        VkPhysicalDeviceTimelineSemaphoreFeatures deviceTimeLineSemaphoreFeatures = vku::InitStructHelper();
        deviceTimeLineSemaphoreFeatures.timelineSemaphore = VK_TRUE;

        VkPhysicalDeviceFeatures2 devicePhysicalDeviceFeatures2 = vku::InitStructHelper(&deviceTimeLineSemaphoreFeatures);

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&devicePhysicalDeviceFeatures2);

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateComputePipeline(validator_, &pipeline_data, &compute_pipeline_ci_, &msg_));
        CHECK_MSG("timelineSemaphore is enabled at device creation, but is not enabled in the pipeline description");

        vpjDestroyValidator(validator_);
    }
}

TEST_F(Validation, DeviceExtensionEqualWithGraphicsPipeline) {
    TEST_DESCRIPTION("Tests validation of matching device extensions with graphics pipeline");

    VpjData pipeline_data{};
    pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;

    const char* pipeline_ext_name = "VK_KHR_synchronization2";
    pipeline_data.enabledExtensionCount = 1;
    pipeline_data.ppEnabledExtensions = &pipeline_ext_name;

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

    const char* deviceExtName = "VK_KHR_synchronization2";
    device_create_info.enabledExtensionCount = 1;
    device_create_info.ppEnabledExtensionNames = &deviceExtName;

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_TRUE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
    CHECK_MSG();

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, DeviceExtensionMismatchWithGraphicsPipeline) {
    TEST_DESCRIPTION("Tests validation of mismatching device extensions with graphics pipeline");

    // extension missing in pipeline description
    {
        VpjData pipeline_data{};
        pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

        const char* deviceExtName = "VK_KHR_copy_commands2";
        device_create_info.enabledExtensionCount = 1;
        device_create_info.ppEnabledExtensionNames = &deviceExtName;

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
        CHECK_MSG("Device created with VK_KHR_copy_commands2 extension is not compatible with the pipeline");

        vpjDestroyValidator(validator_);
    }

    // extension missing in device create info
    {
        VpjData pipeline_data{};
        pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;

        const char* pipeline_ext_name = "VK_KHR_synchronization2";
        pipeline_data.enabledExtensionCount = 1;
        pipeline_data.ppEnabledExtensions = &pipeline_ext_name;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
        CHECK_MSG("Pipeline created with VK_KHR_synchronization2 extension is not enabled at device creation");

        vpjDestroyValidator(validator_);
    }
}

TEST_F(Validation, DeviceExtensionEqualWithComputePipeline) {
    TEST_DESCRIPTION("Tests validation of matching device extensions with compute pipeline");

    VpjData pipeline_data{};
    pipeline_data.computePipelineState.pComputePipeline = &compute_pipeline_ci_;

    const char* pipeline_ext_name = "VK_KHR_synchronization2";
    pipeline_data.enabledExtensionCount = 1;
    pipeline_data.ppEnabledExtensions = &pipeline_ext_name;

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

    const char* deviceExtName = "VK_KHR_synchronization2";
    device_create_info.enabledExtensionCount = 1;
    device_create_info.ppEnabledExtensionNames = &deviceExtName;

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_TRUE(vpjValidateComputePipeline(validator_, &pipeline_data, &compute_pipeline_ci_, &msg_));
    CHECK_MSG();

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, DeviceExtensionMismatchWithComputePipeline) {
    TEST_DESCRIPTION("Tests validation of mismatching device extensions with compute pipeline");

    // extension missing in pipeline description
    {
        VpjData pipeline_data{};
        pipeline_data.computePipelineState.pComputePipeline = &compute_pipeline_ci_;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

        const char* deviceExtName = "VK_KHR_copy_commands2";
        device_create_info.enabledExtensionCount = 1;
        device_create_info.ppEnabledExtensionNames = &deviceExtName;

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateComputePipeline(validator_, &pipeline_data, &compute_pipeline_ci_, &msg_));
        CHECK_MSG("Device created with VK_KHR_copy_commands2 extension is not compatible with the pipeline");

        vpjDestroyValidator(validator_);
    }

    // extension missing in device create info
    {
        VpjData pipeline_data{};
        pipeline_data.computePipelineState.pComputePipeline = &compute_pipeline_ci_;

        const char* pipeline_ext_name = "VK_KHR_synchronization2";
        pipeline_data.enabledExtensionCount = 1;
        pipeline_data.ppEnabledExtensions = &pipeline_ext_name;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateComputePipeline(validator_, &pipeline_data, &compute_pipeline_ci_, &msg_));
        CHECK_MSG("Pipeline created with VK_KHR_synchronization2 extension is not enabled at device creation");

        vpjDestroyValidator(validator_);
    }
}

TEST_F(Validation, InstanceExtensionEqual) {
    TEST_DESCRIPTION("Tests validation of matching instance extensions");

    VpjData pipeline_data{};
    pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;

    const char* pipeline_ext_name = "VK_KHR_get_surface_capabilities2";
    pipeline_data.enabledExtensionCount = 1;
    pipeline_data.ppEnabledExtensions = &pipeline_ext_name;

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

    const char* instance_ext_name = "VK_KHR_get_surface_capabilities2";
    instance_create_info.enabledExtensionCount = 1;
    instance_create_info.ppEnabledExtensionNames = &instance_ext_name;

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_TRUE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
    CHECK_MSG();

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, InstanceExtensionMismatch) {
    TEST_DESCRIPTION("Tests validation of mismatching instance extensions");

    // extension missing in pipeline description
    {
        VpjData pipeline_data{};
        pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

        const char* instance_ext_name = "VK_KHR_get_display_properties2";
        instance_create_info.enabledExtensionCount = 1;
        instance_create_info.ppEnabledExtensionNames = &instance_ext_name;

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
        CHECK_MSG("Instance created with VK_KHR_get_display_properties2 extension is not compatible with the pipeline");

        vpjDestroyValidator(validator_);
    }

    // extension missing in instance create info
    {
        VpjData pipeline_data{};
        pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;

        const char* pipeline_ext_name = "VK_KHR_get_surface_capabilities2";
        pipeline_data.enabledExtensionCount = 1;
        pipeline_data.ppEnabledExtensions = &pipeline_ext_name;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
        CHECK_MSG(" Pipeline created with VK_KHR_get_surface_capabilities2 extension is not enabled at instance creation");

        vpjDestroyValidator(validator_);
    }
}

TEST_F(Validation, ExtensionTypeMismatch) {
    TEST_DESCRIPTION("Tests validation of mixed up device / instance extensions");

    // device extension used in instance extension
    {
        VpjData pipeline_data{};
        pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;

        const char* pipeline_ext_name = "VK_KHR_synchronization2";
        pipeline_data.enabledExtensionCount = 1;
        pipeline_data.ppEnabledExtensions = &pipeline_ext_name;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

        const char* deviceExtName = "VK_KHR_synchronization2";
        instance_create_info.enabledExtensionCount = 1;
        instance_create_info.ppEnabledExtensionNames = &deviceExtName;

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
        CHECK_MSG("Pipeline created with VK_KHR_synchronization2 extension is not enabled at device creation");

        vpjDestroyValidator(validator_);
    }

    // device extension used in instance extension
    {
        VpjData pipeline_data{};
        pipeline_data.graphicsPipelineState.pGraphicsPipeline = &graphics_pipeline_ci_;

        const char* pipeline_ext_name = "VK_KHR_get_surface_capabilities2";
        pipeline_data.enabledExtensionCount = 1;
        pipeline_data.ppEnabledExtensions = &pipeline_ext_name;

        VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
        VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

        const char* instance_ext_name = "VK_KHR_get_surface_capabilities2";
        device_create_info.enabledExtensionCount = 1;
        device_create_info.ppEnabledExtensionNames = &instance_ext_name;

        validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

        EXPECT_FALSE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, &graphics_pipeline_ci_, &msg_));
        CHECK_MSG("Pipeline created with VK_KHR_get_surface_capabilities2 extension is not enabled at instance creation");

        vpjDestroyValidator(validator_);
    }
}

TEST_F(Validation, MixedFeatureSource) {
    TEST_DESCRIPTION("Tests validation of multiple features come from different structures");

    // pipeline data
    VkPhysicalDeviceVulkan12Features pipelineVulkan12Features = vku::InitStructHelper();
    pipelineVulkan12Features.timelineSemaphore = VK_TRUE;
    pipelineVulkan12Features.bufferDeviceAddress = VK_TRUE;

    VkPhysicalDeviceFeatures2 pipelinePhysicalDeviceFeatures2 = vku::InitStructHelper(&pipelineVulkan12Features);

    VpjData pipeline_data{};
    pipeline_data.computePipelineState.pComputePipeline = &compute_pipeline_ci_;
    pipeline_data.computePipelineState.pPhysicalDeviceFeatures = &pipelinePhysicalDeviceFeatures2;

    // device create data
    VkPhysicalDeviceBufferDeviceAddressFeatures deviceBufferDeviceAddressFeatures = vku::InitStructHelper();
    deviceBufferDeviceAddressFeatures.bufferDeviceAddress = VK_TRUE;

    VkPhysicalDeviceTimelineSemaphoreFeatures deviceTimeLineSemaphoreFeatures =
        vku::InitStructHelper(&deviceBufferDeviceAddressFeatures);
    deviceTimeLineSemaphoreFeatures.timelineSemaphore = VK_TRUE;

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&deviceTimeLineSemaphoreFeatures);

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_TRUE(vpjValidateComputePipeline(validator_, &pipeline_data, &compute_pipeline_ci_, &msg_));
    CHECK_MSG();

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, MixedPNextChainSource) {
    TEST_DESCRIPTION("Tests validation of multiple features come from different pnext chain");

    // pipeline data
    VkPhysicalDeviceTimelineSemaphoreFeatures pipelineTimeLineSemaphoreFeatures = vku::InitStructHelper();
    pipelineTimeLineSemaphoreFeatures.timelineSemaphore = VK_TRUE;

    VkPhysicalDeviceBufferDeviceAddressFeatures pipelineBufferDeviceAddressFeatures =
        vku::InitStructHelper(&pipelineTimeLineSemaphoreFeatures);
    pipelineBufferDeviceAddressFeatures.bufferDeviceAddress = VK_TRUE;

    VkPhysicalDeviceFeatures2 pipelinePhysicalDeviceFeatures2 = vku::InitStructHelper(&pipelineBufferDeviceAddressFeatures);

    VpjData pipeline_data{};
    pipeline_data.computePipelineState.pComputePipeline = &compute_pipeline_ci_;
    pipeline_data.computePipelineState.pPhysicalDeviceFeatures = &pipelinePhysicalDeviceFeatures2;

    // device create data
    VkPhysicalDeviceBufferDeviceAddressFeatures deviceBufferDeviceAddressFeatures = vku::InitStructHelper();
    deviceBufferDeviceAddressFeatures.bufferDeviceAddress = VK_TRUE;

    VkPhysicalDeviceTimelineSemaphoreFeatures deviceTimeLineSemaphoreFeatures =
        vku::InitStructHelper(&deviceBufferDeviceAddressFeatures);
    deviceTimeLineSemaphoreFeatures.timelineSemaphore = VK_TRUE;

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper(&deviceTimeLineSemaphoreFeatures);

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    EXPECT_TRUE(vpjValidateComputePipeline(validator_, &pipeline_data, &compute_pipeline_ci_, &msg_));
    CHECK_MSG();

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, GrapicsPipelineCreateInfoEqual) {
    TEST_DESCRIPTION("Tests validation with empty graphics pipeline data");

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    for (auto seed : {0, 7, 13}) {
        auto [pipeline_graphics_pipeline_ci, pipeline_json] = getVkGraphicsPipelineCreateInfo(seed);

        VpjData pipeline_data{};
        pipeline_data.graphicsPipelineState.pGraphicsPipeline = pipeline_graphics_pipeline_ci.ptr();

        auto [device_graphics_pipeline_ci, device_json] = getVkGraphicsPipelineCreateInfo(seed);

        EXPECT_TRUE(vpjValidateGraphicsPipeline(validator_, &pipeline_data, device_graphics_pipeline_ci.ptr(), &msg_));
        CHECK_MSG();
    }

    vpjDestroyValidator(validator_);
}

TEST_F(Validation, ComputePipelineCreateInfoEqual) {
    TEST_DESCRIPTION("Tests validation with empty graphics pipeline data");

    VkInstanceCreateInfo instance_create_info = vku::InitStructHelper();
    VkDeviceCreateInfo device_create_info = vku::InitStructHelper();

    validator_ = vpjCreateValidator(&instance_create_info, &device_create_info);

    for (auto seed : {0, 7, 13}) {
        auto [pipeline_compute_pipeline_ci, pipeline_json] = getVkComputePipelineCreateInfo(seed);

        VpjData pipeline_data{};
        pipeline_data.computePipelineState.pComputePipeline = pipeline_compute_pipeline_ci.ptr();

        auto [device_compute_pipeline_ci, device_json] = getVkComputePipelineCreateInfo(seed);

        EXPECT_TRUE(vpjValidateComputePipeline(validator_, &pipeline_data, device_compute_pipeline_ci.ptr(), &msg_));
        CHECK_MSG();
    }

    vpjDestroyValidator(validator_);
}
