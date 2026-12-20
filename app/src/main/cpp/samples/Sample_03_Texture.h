/*
 * Copyright (c) 2022 Gain
 * SPDX-License-Identifier: LicenseRef-MITNC-1.0
 */

#ifndef GAINVULKANSAMPLE_SAMPLE_03_TEXTURE_H
#define GAINVULKANSAMPLE_SAMPLE_03_TEXTURE_H

#include <VulkanContextBase.h>
#include <VulkanImageWrapper.h>

class Sample_03_Texture : public VulkanContextBase
{
  private:
    // Images
    std::unique_ptr<Image> mBitmapImage;

    JNIEnv *mJNIEnv;

    jobject mJBitmap;

    void prepareSynchronizationPrimitives();

    void updateUniformBuffers();

    void setupDescriptorSetLayout();

    void setupDescriptorPool();

  public:
    Sample_03_Texture() :
        VulkanContextBase("shaders/shader_03_texture.vert.spv",
                          "shaders/shader_03_texture.frag.spv")
    {}

    virtual void prepare(JNIEnv *env) override;

    virtual void preparePipelines() override;

    virtual void setupDescriptorSet();

    virtual void buildCommandBuffers() override;

    virtual void prepareUniformBuffers();

    virtual void draw();

    void setJBitmap(JNIEnv *env, jobject bmp);

    void prepareBitmapImage();

    ~Sample_03_Texture();
};

#endif        // GAINVULKANSAMPLE_SAMPLE_03_TEXTURE_H
