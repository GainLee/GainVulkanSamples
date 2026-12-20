/*
 * Copyright (c) 2022 Gain
 * SPDX-License-Identifier: LicenseRef-MITNC-1.0
 */

#ifndef GAINVULKANSAMPLE_SAMPLE_04_YUVTEXTURE_H
#define GAINVULKANSAMPLE_SAMPLE_04_YUVTEXTURE_H

#include <VulkanContextBase.h>
#include <VulkanImageWrapper.h>
#include <array>

class Sample_04_YUVTexture : public VulkanContextBase
{
  private:
    // Images
    std::unique_ptr<Image> mYImage;
    std::unique_ptr<Image> mUImage;
    std::unique_ptr<Image> mVImage;

    std::array<YUVSinglePassImage, 3> mYUVImages;

    void prepareSynchronizationPrimitives();

    void updateUniformBuffers();

    void setupDescriptorSetLayout();

    void setupDescriptorPool();

    void updateTexture();

  public:
    Sample_04_YUVTexture() :
        VulkanContextBase("shaders/shader_04_yuvtexture.vert.spv",
                          "shaders/shader_04_yuvtexture.frag.spv")
    {}

    virtual void prepare(JNIEnv *env) override;

    virtual void preparePipelines() override;

    virtual void setupDescriptorSet();

    virtual void buildCommandBuffers() override;

    virtual void prepareUniformBuffers();

    virtual void draw();

    void setYUVImage(uint8_t *yData, uint8_t *uData, uint8_t *vData, uint32_t w, uint32_t h,
                     uint32_t yStride, uint32_t uStride, uint32_t vStride, uint32_t orientation);

    void prepareYUVImage();

    ~Sample_04_YUVTexture();
};

#endif        // GAINVULKANSAMPLE_SAMPLE_04_YUVTEXTURE_H
