/*
 * Copyright (c) 2022 Gain
 * SPDX-License-Identifier: LicenseRef-MITNC-1.0
 */

#ifndef GAINVULKANSAMPLE_SAMPLE_05_LUT_H
#define GAINVULKANSAMPLE_SAMPLE_05_LUT_H

#include "VulkanInitializers.hpp"
#include <VulkanContextBase.h>
#include <VulkanImageWrapper.h>
#include <array>

class Sample_05_LUT : public VulkanContextBase
{
  private:
    // Images
    std::unique_ptr<Image> mYImage;
    std::unique_ptr<Image> mUImage;
    std::unique_ptr<Image> mVImage;
    std::unique_ptr<Image> mLUTImage;

    std::array<YUVSinglePassImage, 3> mYUVImages;

    jobject mGlobalBitmap;

    void prepareSynchronizationPrimitives();

    void updateUniformBuffers();

    void setupDescriptorSetLayout();

    void setupDescriptorPool();

    void updateTexture();

  public:
    Sample_05_LUT() :
        VulkanContextBase("shaders/shader_05_lut.vert.spv", "shaders/shader_05_lut.frag.spv")
    {}

    virtual void prepare(JNIEnv *env) override;

    virtual void preparePipelines() override;

    virtual void setupDescriptorSet();

    virtual void buildCommandBuffers() override;

    virtual void prepareUniformBuffers();

    virtual void draw();

    void setYUVImage(uint8_t *yData, uint8_t *uData, uint8_t *vData, uint32_t w, uint32_t h,
                     uint32_t yStride, uint32_t uStride, uint32_t vStride, uint32_t orientation);

    void setLUTImage(JNIEnv *jniEnv, jobject jbitmap);

    void prepareImages(JNIEnv *env);

    virtual void unInit(JNIEnv *env) override;

    ~Sample_05_LUT();
};

#endif        // GAINVULKANSAMPLE_SAMPLE_05_LUT_H
