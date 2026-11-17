#ifndef MOMIJIS_GFL2_GFX_CTR_CTRSURFACE_H
#define MOMIJIS_GFL2_GFX_CTR_CTRSURFACE_H

#include <nn/types.h>

#include <gfl2/gfx/Surface.h>

// gfl2::gfx::ctr::CTRSurface (RTTI index 1469, typeinfo 0x00625fbc), 0x78 bytes.
// Base: gfl2::gfx::Surface. vtable 0x00648d74 (object vptr 0x00648d7c).
//
// CTRGL::CreateRenderTarget builds one over the caller's 0x78-byte buffer: the
// Surface constructor runs first, then this class's vptr is published over it.
// The nngx framebuffer at +0x28 and the two buffer sets after it overlap the
// unnamed tail of Surface, so CreateRenderTarget writes them through
// CTRSurfaceObject and this header only models the construction.
namespace gfl2
{
namespace gfx
{
namespace ctr
{

class CTRSurface : public Surface
{
public:
    // Inline: CreateRenderTarget is the only place it is built, and retail
    // inlines the Surface call followed by the vptr store.
    explicit CTRSurface(const SurfaceDesc* pDesc) : Surface(pDesc)
    {
    }

    virtual ~CTRSurface(); // +0x00 0x00350030 complete, +0x04 0x0034ffac deleting

private:
    u8 m_unk54[0x24]; // +0x54 tail of the second buffer set
};

typedef char __size_check_CTRSurface[(sizeof(CTRSurface) == 0x78) ? 1 : -1];

} // namespace ctr
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_CTR_CTRSURFACE_H
