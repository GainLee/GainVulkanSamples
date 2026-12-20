# Copyright (c) 2022 Gain
# SPDX-License-Identifier: LicenseRef-MITNC-1.0

include_directories(
        util
        util/ktx/include
        vulkan_wrapper
)

file(GLOB src-files
        ${ENGINE_DIR}/*.cpp
        ${ENGINE_DIR}/vulkan_wrapper/*.cpp
        ${ENGINE_DIR}/util/imgui/*.cpp
        ${ENGINE_DIR}/util/*.cpp)

set(KTX_DIR ${ENGINE_DIR}/util/ktx)
set(KTX_SOURCES
        ${KTX_DIR}/lib/texture.c
        ${KTX_DIR}/lib/hashlist.c
        ${KTX_DIR}/lib/checkheader.c
        ${KTX_DIR}/lib/swap.c
        ${KTX_DIR}/lib/memstream.c
        ${KTX_DIR}/lib/filestream.c)

add_library(vkEngine SHARED ${src-files} ${KTX_SOURCES})

find_library(liblog log)
find_library(libandroid android)
find_library(libjnigraphics jnigraphics)

# Specifies libraries CMake should link to your target library. You
# can link multiple libraries, such as libraries you define in this
# build script, prebuilt third-party libraries, or system libraries.

target_link_libraries( # Specifies the target library.
        vkEngine
        # Links the target library to the log library
        # included in the NDK.
        ${liblog}
        ${libandroid}
        ${libjnigraphics}
        )