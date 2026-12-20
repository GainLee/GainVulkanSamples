/*
 * Copyright (c) 2022 Gain
 * SPDX-License-Identifier: LicenseRef-MITNC-1.0
 */

#ifndef GAINVULKANSAMPLE_SAMPLE_02_CUBE_H
#define GAINVULKANSAMPLE_SAMPLE_02_CUBE_H

#include <VulkanContextBase.h>

class Sample_02_Cube : public VulkanContextBase
{
  private:
    void prepareSynchronizationPrimitives();

    void updateUniformBuffers();

    void setupDescriptorSetLayout();

    void setupDescriptorPool();

  public:
    Sample_02_Cube() :
        VulkanContextBase("shaders/shader_02_cube.vert.spv", "shaders/shader_02_cube.frag.spv")
    {
        mCamera.type = Camera::CameraType::lookat;
        mCamera.translate(glm::vec3(0.0f, 0.0f, 5.0f));
        mCamera.rotate(glm::vec3(45.0f, 45.0f, 0.0f));
    }

    virtual void prepare(JNIEnv *env) override;

    virtual void preparePipelines() override;

    virtual void setupDescriptorSet();

    virtual void buildCommandBuffers() override;

    virtual void prepareUniformBuffers();

    virtual void draw();

    ~Sample_02_Cube();
};

#endif        // GAINVULKANSAMPLE_SAMPLE_02_CUBE_H
