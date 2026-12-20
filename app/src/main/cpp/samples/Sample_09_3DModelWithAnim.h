/*
 * Copyright (c) 2022 Gain
 * SPDX-License-Identifier: LicenseRef-MITNC-1.0
 */

#ifndef GAINVULKANSAMPLE_SAMPLE_09_3DMODELWITHANIM_H
#define GAINVULKANSAMPLE_SAMPLE_09_3DMODELWITHANIM_H

#include <VulkanContextBase.h>
#include <VulkanImageWrapper.h>
#include <array>

#include "VulkanInitializers.hpp"
#include "VulkanglTFModel.h"

class Sample_09_3DModelWithAnim : public VulkanContextBase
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

    struct AnimModels
    {
        vkglTF::Model scene;
    } animModels;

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
            glm::vec4 lightPos = glm::vec4(0.0f, 0.0f, 5.0f, 1.0f);
        } values;
    } shaderData;

    float animationTimer = 1.0f;

  public:
    Sample_09_3DModelWithAnim() :
        VulkanContextBase("shaders/shader_09_3dmodel_with_anim.vert.spv",
                          "shaders/shader_09_3dmodel_with_anim.frag.spv")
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

    ~Sample_09_3DModelWithAnim();
};

#endif        // GAINVULKANSAMPLE_SAMPLE_09_3DMODELWITHANIM_H
