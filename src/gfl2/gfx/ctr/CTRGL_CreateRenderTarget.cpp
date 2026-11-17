// gfl2::gfx::ctr::CTRGL::CreateRenderTarget @ 0x0034fdf0 (0x1bc-byte retail
// span, 0x0034fdf0..0x0034ffac, including the 5-word literal pool).
// Turns a 0x78-byte buffer into a render target: constructs the
// gfl2::gfx::ctr::CTRSurface at its base (which runs the Surface constructor
// and then publishes its own vptr), hands the framebuffer at +0x28 to
// nngx::InitFramebuffer, then fills whichever of the two buffer sets the
// description's mode selects (bit 0 = the main buffer, bit 1 = the second one).
// A zero buffer argument makes it allocate the pixel buffer through the
// surface's own allocator.
//
// Image symbol: _ZN4gfl23gfx3ctr5CTRGL18CreateRenderTargetEPNS0_7SurfaceEPKNS0_11SurfaceDescEj
//
// Lane: semantic. armcc 4.1 b894 hoists the description loads above the first
// TMEM write and pairs the width/height stores into `strd`; retail loads each
// field where it is first used and keeps the two allocation sizes in r1. The
// placement-new null check (retail has none) is the first difference. The
// compiled section is shorter than the 0x1bc-byte span and is zero-padded to it.
#include <new>

#include <nn/types.h>

#include <gfl2/gfx/IGLAllocator.h>
#include <gfl2/gfx/Surface.h>
#include <gfl2/gfx/ctr/CTRGL.h>
#include <gfl2/gfx/ctr/CTRSurface.h>

// Format remap and bytes-per-pixel tables, rodata inside the svcControlMemory
// stub span (declared only).
extern "C" const u8 s_rtFormatRemap1[]; // 0x005e5a2c
extern "C" const u8 s_rtFormatRemap2[]; // 0x005e5a5b
extern "C" const u32 s_rtPixelSize1[];  // 0x005e5a8c
extern "C" const u32 s_rtPixelSize2[];  // 0x005e5aa0

gfl2::gfx::ctr::CTRSurfaceObject* gfl2::gfx::ctr::CTRGL::CreateRenderTarget(gfl2::gfx::Surface* pSurface,
                                                                            const gfl2::gfx::SurfaceDesc* pDesc,
                                                                            u32 bufferSize)
{
    // The record the constructor builds keeps the Surface at +0x00 and the
    // framebuffer at +0x28, so the rest is addressed through a byte view.
    u8* p = (u8*)new (pSurface) gfl2::gfx::ctr::CTRSurface(pDesc);
    // nngx::InitFramebuffer returns the pointer it was given, so subtracting the
    // offset recovers the object base.
    CTRSurfaceObject* pTarget =
        (CTRSurfaceObject*)((u8*)nngx::InitFramebuffer((nngx::Framebuffer*)(p + 0x28)) - 0x28);
    u32 mode = pTarget->mode;
    u32 width = pDesc->width;
    u32 height = pDesc->height;
    gfl2::gfx::IGLAllocator* pAllocator = pTarget->pAllocator;

    pTarget->dwUnk74 = 0;

    if ((mode & 1) != 0)
    {
        u32 formatIndex = s_rtFormatRemap1[pTarget->formatId];
        pTarget->format0 = formatIndex;
        pTarget->bUnk2d = 0;
        pTarget->width0 = width;
        pTarget->height0 = height;

        u32 size = width * height * s_rtPixelSize1[formatIndex];
        if (bufferSize != 0)
        {
            // The argument is the caller's preallocated pixel-buffer address.
            pTarget->bufferAddress0 = bufferSize;
        }
        else if (pDesc->bFormat == 3 || pDesc->bFormat == 4)
        {
            pTarget->pBuffer0 = pAllocator->AllocFormat(pDesc->dwFormat, size, 0x80);
        }
        else
        {
            pTarget->pBuffer0 = pAllocator->AllocSize(size, 0x80);
        }
    }
    else if ((mode & 2) != 0)
    {
        u32 formatIndex = s_rtFormatRemap2[pTarget->formatId];
        pTarget->format1 = formatIndex;
        pTarget->width1 = width;
        pTarget->height1 = height;

        u32 size = width * height * s_rtPixelSize2[formatIndex];
        if (bufferSize != 0)
        {
            pTarget->bufferAddress1 = bufferSize;
        }
        else if (pDesc->bFormat == 3 || pDesc->bFormat == 4)
        {
            pTarget->pBuffer1 = pAllocator->AllocFormat(pDesc->dwFormat, size, 0x80);
        }
        else
        {
            pTarget->pBuffer1 = pAllocator->AllocSize(size, 0x80);
        }
    }

    pTarget->dwUnk70 = 1;
    return pTarget;
}
