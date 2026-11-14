// gfl2::gfx::GLMemory::CreateMemory @ 0x00352568 (488-byte retail span,
// 0x00352568..0x00352750): creates the display window the renderer draws
// through. Two render-target records are built from one stack surface
// description, one per display, each reusing the pixel buffer of the boot
// target it replaces; then the gfl2::gfx::ctr::DisplayWindow object (0x28 bytes)
// with its two 3-bytes-per-pixel colour buffers. Every object bumps the gfx use
// count, so the teardown knows when the last GL object is gone.
//
// Image symbol: _ZN4gfl23gfx8GLMemory12CreateMemoryEPNS0_3ctr5CTRGLEh
//
// Lane: semantic. Retail saves eight registers and a 0x20-byte frame, then
// builds the stack description with interleaved scalar stores and a `strd` for
// {width,height} while the format-to-width selection is still open; armcc 4.1
// needs nine registers and 0x24 for the C++ struct initialisation and emits it
// after the selection, so the section differs from +0x1.
//
// The display window is built by its own constructor, whose base sub-object
// construction calls GLMemory::GLMemory: that emits retail's two vptr
// publications (GLMemory's, then DisplayWindow's) and the allocator pick.
// notes/vptr_store_generation.md records the measurement.
#include <new>

#include <nn/types.h>

#include <gfl2/gfx/GLMemory.h>
#include <gfl2/gfx/IGLAllocator.h>
#include <gfl2/gfx/Surface.h>
#include <gfl2/gfx/ctr/CTRGL.h>
#include <gfl2/gfx/ctr/DisplayWindow.h>

#include <static_variables.h>

// gfl2::gfx::GLMemory::GetAllocator (0x00357864, ported as
// src/gfl2/gfx/GLMemory_GetAllocator.cpp). The body reads only the three
// allocator globals, so it is called through its image symbol rather than an
// object, as in ctr::CTRGL::Initialize.
extern "C" gfl2::gfx::IGLAllocator* _ZN4gfl23gfx8GLMemory12GetAllocatorEv();

namespace
{

enum
{
    RENDER_TARGET_SIZE = 0x78, // per display, off the allocator
    COLOR_BUFFER_COUNT = 2,
    COLOR_BUFFER_BYTES_PER_PIXEL = 3,
    COLOR_BUFFER_ALIGNMENT = 0x80,

    // Frame-buffer format ids: 0x17 and 0x18 are the 400x240 top-screen
    // formats, 0x19 the 320x240 bottom-screen one.
    FORMAT_TOP_SCREEN_0 = 0x17,
    FORMAT_TOP_SCREEN_1 = 0x18,
    FORMAT_BOTTOM_SCREEN = 0x19,
    TOP_SCREEN_WIDTH = 400,
    BOTTOM_SCREEN_WIDTH = 320,
    SCREEN_HEIGHT = 0xf0,
    PLACEHOLDER_WIDTH = 2,
};

} // namespace

gfl2::gfx::GLMemory* gfl2::gfx::GLMemory::CreateMemory(ctr::CTRGL* pCtrGl, u8 format, u32 /*width*/,
                                                       u32 /*height*/, bool /*compressed*/, u8 /*param1*/,
                                                       u8 /*param2*/, u8 /*param3*/)
{
    u32* pGfxUseCount = &var_006a3b10;

    // ---- the surface description, with the format's screen width ----
    u32 width = PLACEHOLDER_WIDTH;
    if (format == FORMAT_TOP_SCREEN_0 || format == FORMAT_TOP_SCREEN_1)
    {
        width = TOP_SCREEN_WIDTH;
    }
    else if (format == FORMAT_BOTTOM_SCREEN)
    {
        width = BOTTOM_SCREEN_WIDTH;
    }
    u32 height = SCREEN_HEIGHT;

    SurfaceDesc desc;
    desc.mode = 1;
    desc.bFormat = 2;
    desc.width = width;
    desc.height = height;
    desc.dwUnk10 = 1;
    desc.formatId = 4;
    desc.bUnk15 = 0;
    desc.dwUnk18 = 0x100;
    desc.dwUnk1c = 0x200;

    // ---- the main display's render target ----
    *pGfxUseCount = *pGfxUseCount + 1;
    IGLAllocator* pAllocator = _ZN4gfl23gfx8GLMemory12GetAllocatorEv();
    Surface* pSurface = pAllocator->Alloc<Surface>(RENDER_TARGET_SIZE);
    ctr::CTRSurfaceObject* pRenderTarget0 = NULL;
    if (pSurface != NULL)
    {
        // The third argument hands CreateRenderTarget the pixel buffer the boot
        // target was built with, so the new target draws into the same one.
        pRenderTarget0 =
            ctr::CTRGL::CreateRenderTarget(pSurface, &desc, pCtrGl->pRenderTarget0->bufferAddress0);
    }

    // ---- the second display's render target ----
    desc.mode = 2;
    desc.formatId = 0xf;
    *pGfxUseCount = *pGfxUseCount + 1;
    pAllocator = _ZN4gfl23gfx8GLMemory12GetAllocatorEv();
    pSurface = pAllocator->Alloc<Surface>(RENDER_TARGET_SIZE);
    ctr::CTRSurfaceObject* pRenderTarget1 = NULL;
    if (pSurface != NULL)
    {
        pRenderTarget1 =
            ctr::CTRGL::CreateRenderTarget(pSurface, &desc, pCtrGl->pRenderTarget1->bufferAddress1);
    }

    // ---- the DisplayWindow object itself ----
    *pGfxUseCount = *pGfxUseCount + 1;
    pAllocator = _ZN4gfl23gfx8GLMemory12GetAllocatorEv();
    ctr::DisplayWindow* pWindow = pAllocator->Alloc<ctr::DisplayWindow>();
    if (pWindow != NULL)
    {
        new (pWindow) ctr::DisplayWindow();
    }

    // Retail publishes these unconditionally, even when the allocation failed.
    pWindow->format = format;
    pWindow->pRenderTarget1 = pRenderTarget1;
    pWindow->pRenderTarget0 = pRenderTarget0;
    pWindow->dwUnk10 = 0;
    pWindow->width = width;
    pWindow->height = height;

    u32 bufferSize = width * height * COLOR_BUFFER_BYTES_PER_PIXEL;
    for (u32 i = 0; i < COLOR_BUFFER_COUNT; i++)
    {
        IGLAllocator* pBufferAllocator = _ZN4gfl23gfx8GLMemory12GetAllocatorEv();
        pWindow->aColorBuffer[i] = pBufferAllocator->AllocAligned(bufferSize, COLOR_BUFFER_ALIGNMENT);
    }
    return pWindow;
}
