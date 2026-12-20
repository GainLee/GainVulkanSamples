/*
 * Copyright (c) 2022 Gain
 * SPDX-License-Identifier: LicenseRef-MITNC-1.0
 */

#ifndef GAINVULKANSAMPLE_SAMPLE_11_YUVTEXTURE_VK_CONVERSION_H
#define GAINVULKANSAMPLE_SAMPLE_11_YUVTEXTURE_VK_CONVERSION_H

#include <VulkanContextBase.h>
#include <VulkanImageWrapper.h>
#include <array>

class Sample_11_YUVTexture_VK_Conversion : public VulkanContextBase
{
  private:
    // Images
    std::unique_ptr<Image> mYUVImage;

    struct YUVData
    {
        uint8_t *data;
        uint32_t w;
        uint32_t h;
    } mYUVData;

    void prepareSynchronizationPrimitives();

    void updateUniformBuffers();

    void setupDescriptorSetLayout();

    void setupDescriptorPool();

    void updateTexture();

  public:
    Sample_11_YUVTexture_VK_Conversion() :
        VulkanContextBase("shaders/shader_11_yuv_vk_conversion.vert.spv",
                          "shaders/shader_11_yuv_vk_conversion.frag.spv")
    {}

    virtual void prepare(JNIEnv *env) override;

    virtual void preparePipelines() override;

    virtual void setupDescriptorSet();

    virtual void buildCommandBuffers() override;

    virtual void prepareUniformBuffers();

    virtual void draw();

    void setYUVImage(uint8_t *data, uint32_t w, uint32_t h);

    void prepareYUVImage();

    ~Sample_11_YUVTexture_VK_Conversion();
};

#endif        //GAINVULKANSAMPLE_SAMPLE_11_YUVTEXTURE_VK_CONVERSION_H
