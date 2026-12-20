/*
 * Copyright (c) 2022 Gain
 * SPDX-License-Identifier: LicenseRef-MITNC-1.0
 */
package com.gain.vulkan

import android.content.res.AssetManager
import android.graphics.Bitmap
import android.hardware.HardwareBuffer
import android.view.Surface
import java.nio.ByteBuffer

interface VulkanSample {
    fun prepare()
    fun prepareBitmap(bitmap: Bitmap)

    fun prepareI420(
        imgData: ByteArray,
        w: Int,
        h: Int,
        strideY: Int,
        strideU: Int,
        strideV: Int
    )

    fun prepareI420VkConversion(
        imgData: ByteArray,
        w: Int,
        h: Int,
        strideY: Int,
        strideU: Int,
        strideV: Int
    )

    fun prepareYUV(
        yBuffer: ByteBuffer,
        uBuffer: ByteBuffer,
        vBuffer: ByteBuffer,
        w: Int,
        h: Int,
        strideY: Int,
        strideU: Int,
        strideV: Int,
        uPixelstride: Int,
        vPixelstride: Int,
        orientation: Int = 0,
    )

    fun prepareHistogram(
        yBuffer: ByteBuffer,
        uBuffer: ByteBuffer,
        vBuffer: ByteBuffer,
        w: Int,
        h: Int,
        strideY: Int,
        strideU: Int,
        strideV: Int,
        uPixelstride: Int,
        vPixelstride: Int,
        orientation: Int = 0,
    )

    fun prepareCameraTexture()

    fun prepareLUT(lutBitmap: Bitmap)

    fun prepareLUTs(lutArray: Array<Bitmap>)

    fun updateLUTs(lutWidth:Int, startIndex:Int, drawCount:Int, offset:Int)

    fun updateSelectedIndex(selectedIndex:Int)

    fun prepareLongExposure(
        yBuffer: ByteBuffer,
        uBuffer: ByteBuffer,
        vBuffer: ByteBuffer,
        w: Int,
        h: Int,
        strideY: Int,
        strideU: Int,
        strideV: Int
    )

    fun prepare3dModel(filePath: String)

    fun prepare3dModelWithAnim(filePath: String)

    fun prepare3dModelPBR(filePath: String)

    fun startRender(loop:Boolean)

    fun stopLoopRender()

    fun setWindow(surface: Surface?, width: Int, height: Int)

    fun onTouchActionMove(deltaX:Float, deltaY:Float)

    fun init(assetManager: AssetManager, sampleType: Int)

    fun unInit()
}