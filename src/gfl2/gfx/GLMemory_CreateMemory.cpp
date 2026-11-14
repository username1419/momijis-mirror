// gfl2::gfx::GLMemory::CreateMemory @ 0x00352568 (488-byte retail span,
// 0x00352568..0x00352750): creates the framebuffer memory object the renderer
// draws through. Two render targets are built from one stack surface
// description - one per display, each from a 0x78-byte block off the allocator -
// then the GLMemory object itself with its two 3-bytes-per-pixel colour buffers.
// Every object bumps the gfx use count by one, so the teardown knows when the
// last GL object is gone.
//
// Image symbol: _ZN4gfl23gfx8GLMemory12CreateMemoryEPNS0_3ctr5CTRGLEh
//
// Lane: semantic. Retail saves eight registers and a 0x20-byte frame, then
// builds the stack description with interleaved scalar stores and a `strd` for
// {width,height} while the format-to-width selection is still open; armcc 4.1
// needs nine registers and 0x24 for the C++ struct initialisation and emits it
// after the selection, so the section differs from +0x1.
#include <nn/types.h>
#include <gfl2/gfx/GLMemory.h>
#include <gfl2/gfx/IGLAllocator.h>
#include <gfl2/gfx/Surface.h>
#include <gfl2/gfx/ctr/CTRGL.h>

// 0x00357864, declared here because the header types the return as u32* while
// every caller (this one included) uses it as the allocator.
extern "C" void* _ZN4gfl23gfx8GLMemory12GetAllocatorEv();

// 0x006a3b10, live GL objects on the current device
extern "C" u32 g_gfxUseCount;

namespace
{
// The created object (gfl2::gfx::GLMemory as CreateMemory leaves it, 0x28
// bytes). GLMemory.h only models the vptr and the +0x4 word, so the rest of the
// layout is recovered here.
struct MemoryObject
{
    u32 vptr;                            // +0x00
    gfl2::gfx::IGLAllocator* pAllocator; // +0x04
    void* pColorBuffer0;                 // +0x08
    void* pColorBuffer1;                 // +0x0c
    u32 dwUnk10;                         // +0x10
    s32 width;                           // +0x14
    s32 height;                          // +0x18
    u8 format;                           // +0x1c
    u8 pad[3];                           // +0x1d
    void* pRenderTarget0;                // +0x20
    void* pRenderTarget1;                // +0x24
};

enum
{
    GLMEMORY_VTABLE = 0x00648fd0,     // gfl2::gfx::GLMemory
    CTR_GLMEMORY_VTABLE = 0x00648da8, // the CTR implementation's table
    RENDER_TARGET_BLOCK_SIZE = 0x78,  // off the allocator, per target
    GLMEMORY_OBJECT_SIZE = 0x28,      // this object
    COLOR_BUFFER_ALIGNMENT = 0x80,
    COLOR_BUFFER_BYTES_PER_PIXEL = 3,
};

} // namespace

gfl2::gfx::GLMemory* gfl2::gfx::GLMemory::CreateMemory(ctr::CTRGL* pCtrGl, u8 format, u32 /*width*/,
                                                      u32 /*height*/, bool /*compressed*/, u8 /*param1*/,
                                                      u8 /*param2*/, u8 /*param3*/)
{
    // 0x17/0x18 are the wide (top screen, 400x240) frame-buffer formats, 0x19 the
    // 320x240 bottom-screen one; anything else keeps the 2-pixel placeholder.
    u32 width = 2;
    if (format == 0x17 || format == 0x18)
    {
        width = 400;
    }
    else if (format == 0x19)
    {
        width = 320;
    }
    u32 height = 0xf0;

    gfl2::gfx::SurfaceDesc desc;
    desc.mode = 1;
    desc.bFormat = 2;
    desc.width = width;
    desc.height = height;
    desc.dwUnk10 = 1;
    desc.formatId = 4;
    desc.bUnk15 = 0;
    desc.dwUnk18 = 0x100;
    desc.dwUnk1c = 0x200;

    // ---- the first render target (mode 1) ----
    g_gfxUseCount++;
    IGLAllocator* pAllocator = (IGLAllocator*)_ZN4gfl23gfx8GLMemory12GetAllocatorEv();
    void* pBlock = pAllocator->Alloc(RENDER_TARGET_BLOCK_SIZE);
    void* pRenderTarget0 = 0;
    if (pBlock != 0)
    {
        // The third argument is +0x28 of the target CTRGL already holds: the
        // frame-buffer size that target was built for (same for the second).
        pRenderTarget0 =
            ctr::CTRGL::CreateRenderTarget((gfl2::gfx::Surface*)pBlock, &desc,
                                           *(u32*)((u8*)pCtrGl->pRenderTarget0 + 0x28));
    }

    // ---- the second render target (mode 2) ----
    desc.mode = 2;
    desc.formatId = 0xf;
    g_gfxUseCount++;
    pAllocator = (IGLAllocator*)_ZN4gfl23gfx8GLMemory12GetAllocatorEv();
    pBlock = pAllocator->Alloc(RENDER_TARGET_BLOCK_SIZE);
    void* pRenderTarget1 = 0;
    if (pBlock != 0)
    {
        pRenderTarget1 =
            ctr::CTRGL::CreateRenderTarget((gfl2::gfx::Surface*)pBlock, &desc,
                                           *(u32*)((u8*)pCtrGl->pRenderTarget1 + 0x4c));
    }

    // ---- the GLMemory object itself ----
    g_gfxUseCount++;
    pAllocator = (IGLAllocator*)_ZN4gfl23gfx8GLMemory12GetAllocatorEv();
    MemoryObject* pMemory = (MemoryObject*)pAllocator->Alloc(GLMEMORY_OBJECT_SIZE);
    if (pMemory != 0)
    {
        pMemory->vptr = GLMEMORY_VTABLE;
        pMemory->pAllocator = 0;
        if (g_pNewParameterAllocator != 0 || g_pInstanceAllocator != 0)
        {
            pMemory->pAllocator = (IGLAllocator*)_ZN4gfl23gfx8GLMemory12GetAllocatorEv();
        }
        g_pNewParameterAllocator = 0;
        pMemory->vptr = CTR_GLMEMORY_VTABLE;
        pMemory->dwUnk10 = 0;
        pMemory->width = 0;
        pMemory->height = 0;
        pMemory->format = 0;
        pMemory->pRenderTarget0 = 0;
        pMemory->pRenderTarget1 = 0;
        pMemory->pColorBuffer0 = 0;
        pMemory->pColorBuffer1 = 0;
    }

    // Retail publishes these unconditionally, even when the allocation failed.
    pMemory->format = format;
    pMemory->pRenderTarget1 = pRenderTarget1;
    pMemory->pRenderTarget0 = pRenderTarget0;
    pMemory->dwUnk10 = 0;
    pMemory->width = width;
    pMemory->height = height;

    u32 bufferSize = width * height * COLOR_BUFFER_BYTES_PER_PIXEL;
    for (u32 i = 0; i < 2; i++)
    {
        // The two colour buffers are the adjacent words at +0x08/+0x0c.
        IGLAllocator* pBufferAllocator = (IGLAllocator*)_ZN4gfl23gfx8GLMemory12GetAllocatorEv();
        (&pMemory->pColorBuffer0)[i] = pBufferAllocator->AllocAligned(bufferSize, COLOR_BUFFER_ALIGNMENT);
    }
    return (GLMemory*)pMemory;
}
