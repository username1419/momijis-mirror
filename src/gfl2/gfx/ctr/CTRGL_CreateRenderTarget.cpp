// gfl2::gfx::ctr::CTRGL::CreateRenderTarget @ 0x0034fdf0 (0x1bc-byte retail
// span, 0x0034fdf0..0x0034ffac, including the 5-word literal pool).
// Turns a 0x78-byte buffer into a render target: constructs the embedded
// gfl2::gfx::Surface from the description, republishes the CTR_Surface vptr,
// hands the tail to nngx::InitFramebuffer, then fills whichever of the two
// buffer sets the description's mode selects (bit 0 = the main buffer, bit 1 =
// the second one). A zero buffer argument makes it allocate the pixel buffer
// through the surface's own allocator.
//
// Image symbol: _ZN4gfl23gfx3ctr5CTRGL18CreateRenderTargetEPNS0_7SurfaceEPKNS0_11SurfaceDescEj
//
// Lane: semantic. armcc 4.1 b894 hoists the description loads above the first
// TMEM write and pairs the width/height stores into `strd`; retail loads each
// field where it is first used and keeps the two allocation sizes in r1. The
// compiled section is shorter than the 0x1bc-byte span and is zero-padded to it.
#include <nn/types.h>

#include <gfl2/gfx/IGLAllocator.h>
#include <gfl2/gfx/Surface.h>
#include <gfl2/gfx/ctr/CTRGL.h>

// gfl2::gfx::Surface::Surface (ported, 0x00354804): declared under its image
// symbol, which returns the object pointer in r0.
extern "C" gfl2::gfx::Surface* _ZN4gfl23gfx7SurfaceC1EPKNS0_11SurfaceDescE(
    gfl2::gfx::Surface* pThis, const gfl2::gfx::SurfaceDesc* pDesc);
// nngx::InitFramebuffer (0x0016ec48), returns its argument
extern "C" u8* _ZN4nngx15InitFramebufferEPNS_11FramebufferE(u8* pState);

// Format remap and bytes-per-pixel tables, rodata inside the svcControlMemory
// stub span (declared only).
extern "C" const u8 s_rtFormatRemap1[]; // 0x005e5a2c
extern "C" const u8 s_rtFormatRemap2[]; // 0x005e5a5b
extern "C" const u32 s_rtPixelSize1[];  // 0x005e5a8c
extern "C" const u32 s_rtPixelSize2[];  // 0x005e5aa0

namespace
{

// CTR surface: the created object, 0x78 bytes. (Not gfl2::gfx::RenderTarget,
// the 0x44-byte table header CTRGL.h now carries as a member type.)
struct CTRSurfaceObject
{
    u8 m_unk00[4];                       // +0x00 embedded Surface (gfl2::gfx::GLMemory) vptr
    gfl2::gfx::IGLAllocator* pAllocator; // +0x04 the base's allocator
    u32 mode;                            // +0x08 first description word, copied by the Surface ctor
    u8 m_unk0c[0x10];                    // +0x0c
    s8 formatId;                         // +0x1c the description's +0x14 format id
    u8 m_unk1d[0xb];                     // +0x1d
    void* pBuffer0;                      // +0x28
    u8 format0;                          // +0x2c remapped format of the main buffer
    u8 bUnk2d;                           // +0x2d
    u8 pad2e[2];                         // +0x2e
    u32 width0;                          // +0x30
    u32 height0;                         // +0x34
    u8 m_unk38[0x14];                    // +0x38
    void* pBuffer1;                      // +0x4c
    u8 format1;                          // +0x50 remapped format of the second buffer
    u8 pad51[3];                         // +0x51
    u32 width1;                          // +0x54
    u32 height1;                         // +0x58
    u8 m_unk5c[0x14];                    // +0x5c
    u32 dwUnk70;                         // +0x70 set once the target is complete
    u32 dwUnk74;                         // +0x74
};

typedef char __size_check_CTRSurfaceObject[(sizeof(CTRSurfaceObject) == 0x78) ? 1 : -1];

enum
{
    CTR_SURFACE_VTABLE = 0x00648d7c, // gfl2::gfx::ctr::CTR_Surface's vtable + 8
};

} // namespace

void* gfl2::gfx::ctr::CTRGL::CreateRenderTarget(gfl2::gfx::Surface* pSurface,
                                               const gfl2::gfx::SurfaceDesc* pDesc, u32 bufferSize)
{
    // The record the constructor builds keeps the Surface at +0x00 and the
    // framebuffer at +0x28, so the rest is addressed through a byte view.
    u8* p = (u8*)_ZN4gfl23gfx7SurfaceC1EPKNS0_11SurfaceDescE(pSurface, pDesc);
    *(u32*)p = CTR_SURFACE_VTABLE;
    // nngx::InitFramebuffer returns the pointer it was given, so subtracting the
    // offset recovers the object base.
    CTRSurfaceObject* pTarget = (CTRSurfaceObject*)(_ZN4nngx15InitFramebufferEPNS_11FramebufferE(p + 0x28) - 0x28);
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
            pTarget->pBuffer0 = (void*)bufferSize;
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
            pTarget->pBuffer1 = (void*)bufferSize;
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
