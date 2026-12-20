/*
 * Copyright (c) 2022 Gain
 * SPDX-License-Identifier: LicenseRef-MITNC-1.0
 */

#ifndef GAINVULKANSAMPLE_SAMPLE_01_TRIANGLE_H
#define GAINVULKANSAMPLE_SAMPLE_01_TRIANGLE_H

#include "VulkanContextBase.h"

class Sample_01_Triangle : public VulkanContextBase
{
  private:
    void prepareSynchronizationPrimitives();

    void setupPipelineLayout();

  public:
    Sample_01_Triangle() :
        VulkanContextBase("shaders/shader_01_triangle.vert.spv",
                          "shaders/shader_01_triangle.frag.spv")
    {
        //        settings.overlay = false;
    }

    virtual void prepare(JNIEnv *env) override;

    virtual void preparePipelines() override;

    virtual void buildCommandBuffers() override;

    virtual void draw();

    ~Sample_01_Triangle();
};

#endif        // GAINVULKANSAMPLE_SAMPLE_01_TRIANGLE_H
