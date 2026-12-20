/*
 * Copyright (c) 2022 Gain
 * SPDX-License-Identifier: LicenseRef-MITNC-1.0
 */

#ifndef GAINVULKANSAMPLE_SAMPLE_08_3DMODEL_H
#define GAINVULKANSAMPLE_SAMPLE_08_3DMODEL_H

#include <VulkanContextBase.h>
#include <VulkanImageWrapper.h>
#include <array>

#include "VulkanInitializers.hpp"
#include "VulkanglTFModel.h"

class Sample_08_3DModel : public VulkanContextBase
{
  private:
    void initCameraView();

    void prepareSynchronizationPrimitives();

    void updateUniformBuffers();

    void setupDescriptorSetLayout();

    void setupDescriptorPool();

    void prepare3DModel(JNIEnv *env);

    void setupNodeDescriptorSet(vkglTF::Node *node);

    void renderNode(vkglTF::Node *node, VkCommandBuffer cmd);

    std::string mModelPath;

    struct Models
    {
        vkglTF::Model scene;
    } models;

    struct DescriptorSetLayouts
    {
        VulkanDescriptorSetLayout ubo      = VulkanDescriptorSetLayout(VK_NULL_HANDLE);
        VulkanDescriptorSetLayout textures = VulkanDescriptorSetLayout(VK_NULL_HANDLE);
        VulkanDescriptorSetLayout node     = VulkanDescriptorSetLayout(VK_NULL_HANDLE);
    } descriptorSetLayouts;

    struct ShaderData
    {
        struct Values
        {
            glm::mat4 projection;
            glm::mat4 model;
            glm::vec4 lightPos = glm::vec4(0.0f, 5.0f, -5.0f, 1.0f);
        } values;
    } shaderData;

  public:
    Sample_08_3DModel() :
        VulkanContextBase("shaders/shader_08_3dmodel.vert.spv",
                          "shaders/shader_08_3dmodel.frag.spv")
    {
        settings.overlay = false;
    }

    void set3DModelPath(std::string path);

    virtual void prepare(JNIEnv *env) override;

    virtual void preparePipelines() override;

    virtual void setupDescriptorSet();

    virtual void buildCommandBuffers() override;

    virtual void prepareUniformBuffers();

    virtual void draw();

    virtual void onTouchActionMove(float deltaX, float deltaY);

    virtual void unInit(JNIEnv *env) override;

    ~Sample_08_3DModel();
};

#endif        // GAINVULKANSAMPLE_SAMPLE_08_3DMODEL_H
