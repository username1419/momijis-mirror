#ifndef MOMIJIS_GFL2_GFX_BLENDSTATEOBJECT_H
#define MOMIJIS_GFL2_GFX_BLENDSTATEOBJECT_H

#include <nn/types.h>

// gfl2::gfx::BlendStateObject (typeinfo 0x00625f0c, vtable 0x00648c50), 0x2c
// bytes: the front-end half of a blend state. The ctr back end
// (gfl2::gfx::ctr::CTRBlendStateObject) derives from it and reuses the same
// fields from +0x4 to +0x2b, so the layout is retail's, not a summary.
//
//   +0x00 ~BlendStateObject (complete)  0x0034fcb8
//   +0x04 ~BlendStateObject (deleting)  0x0034fca0
//   +0x08 vfunc_2                       0x0034fc34
//   +0x0c vfunc_3                       0x0034fc94
//   +0x10 vfunc_4                       0x0034fbf0
//   +0x14 vfunc_5                       0x0034fc84
//   +0x18 vfunc_6                       0x0034fc7c
//   +0x1c vfunc_7 (SetBlendEnable)      0x0034fc2c
//   +0x20 vfunc_8                       0x0034fbe4
//   +0x24 vfunc_9                       0x0034fbd4
//   +0x28 vfunc_10                      0x0034fc14
//   +0x2c vfunc_11                      0x0034fbf8
//   +0x30 vfunc_12                      0x0034fc8c
namespace gfl2
{
namespace gfx
{
class IGLAllocator;

class BlendStateObject
{
public:
    virtual ~BlendStateObject();      // +0x00 complete, +0x04 deleting
    virtual void SetBlendEnable(u32 enable); // +0x1c 0x0034fc2c

protected:
    // The back end that derives from this class writes these fields directly
    // (gfl2::gfx::ctr::CTRBlendStateObject::vfunc_3/vfunc_4), so they stay
    // reachable from a subclass.
    // vptr at +0x0
    IGLAllocator* pAllocator; // 0x4
    u32 dwUnk08;              // 0x8
    u8 bAlphaTestFunc;        // 0xc
    u8 m_pad0d[3];            // 0xd
    f32 fAlphaTestRef;        // 0x10
    u32 dwAlphaTestEnable;    // 0x14
    u32 dwBlendEnable;        // 0x18 the cached enable flag vfunc_7 writes
    u8 bBlendEquationColor;   // 0x1c
    u8 bBlendEquationAlpha;   // 0x1d
    u8 bBlendFactorSrcColor;  // 0x1e
    u8 bBlendFactorSrcAlpha;  // 0x1f
    u8 bBlendFactorDstColor;  // 0x20
    u8 bBlendFactorDstAlpha;  // 0x21
    u8 aColorMask[8];         // 0x22 one write mask per render target
    u8 m_pad2a[2];            // 0x2a
};

typedef char __size_check_BlendStateObject[(sizeof(BlendStateObject) == 0x2c) ? 1 : -1];
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_BLENDSTATEOBJECT_H
