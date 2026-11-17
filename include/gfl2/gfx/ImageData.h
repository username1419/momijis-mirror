#pragma once

#include <nn/types.h>

// gfl2::gfx::ImageData (typeinfo 0x00626114), 0x12c bytes.
// Base chain: gfl2::gfx::GLMemory
// vtables: 0x00648fd8 (GLMemory 0x00648fc8)
//
// Declaration only: ImageData::ImageData (0x00357bf8) and ImageData::Initialize
// (0x00357a80) are asm ports pinned to the stub symbols `_ZN4gfl23gfx9ImageDataC1EPv` /
// `_ZN4gfl23gfx9ImageData10InitializeEPvi` (the callers in src/gfl2/gfx/DrawUtil_Impl_Initialize.cpp
// declare them that way), so this header must not declare them as members.
namespace gfl2
{
namespace gfx
{

class ImageData
{
private:
    u32 m_pVtable;              // +0x000
    void* m_pAllocator;         // +0x004
    u32 m_unk0x08;              // +0x008
    void* m_apMipData[0x20];    // +0x00c
    void* m_apMipExtra[0x20];   // +0x08c
    u32 m_dwUnk0x10c;           // +0x10c
    u32 m_dwWidth;              // +0x110
    u32 m_dwHeight;             // +0x114
    u8 m_bUnk0x118;             // +0x118
    u8 m_unk0x119[3];           // +0x119
    u32 m_dwUnk0x11c;           // +0x11c
    u32 m_dwUnk0x120;           // +0x120
    u32 m_dwUnk0x124;           // +0x124
    void* m_pAllocator2;        // +0x128
};

typedef char __size_check_ImageData[(sizeof(ImageData) == 0x12c) ? 1 : -1];
} // namespace gfx
} // namespace gfl2
