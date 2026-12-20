/*
 * Copyright (c) 2022 Gain
 * SPDX-License-Identifier: LicenseRef-MITNC-1.0
 */

#ifndef GAINVULKANSAMPLE_LUTFILTER_H
#define GAINVULKANSAMPLE_LUTFILTER_H

#include <VulkanImageWrapper.h>
#include <VulkanBufferWrapper.h>

using namespace vks;

class VulkanContextBase;

struct LutPushConstantData
{
    float_t itemWidth;
    float_t windowWidth;
};

struct SpecializationData
{
    float_t LUT_ITEM_INDEX;
};

class LutFilter
{
  private:
    VulkanContextBase *context;

    std::vector<VkPipelineShaderStageCreateInfo> shaders;

    VulkanDescriptorPool      descriptorPool;
    VulkanDescriptorSetLayout descriptorSetLayout;
    VkDescriptorSet           descriptorSet;
    VulkanPipelineLayout      pipelineLayout;
    VulkanPipeline            pipeline;

    // Vertex buffer and attributes
    std::unique_ptr<vks::Buffer> mVerticesBuffer;

    void prepareResource(std::vector<VkDescriptorImageInfo> yuvDescriptors,
                         VkDescriptorImageInfo lutDescriptor, VkDescriptorBufferInfo bufDescriptor);

    void preparePipeline(const VkPipelineCache pipelineCache, const VkRenderPass renderPass);

    void prepareVertices(bool useStagingBuffers, const void *data, size_t bufSize);

  public:
    SpecializationData specializationData;

    LutFilter(VulkanContextBase *c);

    LutFilter(const LutFilter &filter);

    void prepare(std::vector<VkDescriptorImageInfo> yuvDescriptors,
                 VkDescriptorImageInfo lutDescriptor, VkDescriptorBufferInfo bufDescriptor,
                 const VkPipelineCache pipelineCache, const VkRenderPass renderPass);

    void draw(const VkCommandBuffer commandBuffer, float_t itemWidth, float_t windowWidth);

    ~LutFilter();
};

#endif        // GAINVULKANSAMPLE_LUTFILTER_H
