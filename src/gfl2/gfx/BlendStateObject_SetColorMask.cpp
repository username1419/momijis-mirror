// gfl2::gfx::BlendStateObject::SetColorMask @ 0x0034fc94 (retail span
// 0x0034fc94..0x0034fca0, 12 bytes).
// Stores one render target's colour-write mask into aColorMask[targetIndex];
// the back end's Apply copies the array into the blend register word.
//
// Image symbol: _ZN4gfl23gfx16BlendStateObject7SetColorMaskEv
//
// include/gfl2/gfx/BlendStateObject.h declares only the destructor and vfunc_7,
// and aColorMask is protected, so the definition keeps C linkage and the pinned
// spelling and reaches the field through a TU-local view.
#include <nn/types.h>

namespace
{
struct BlendStateObjectView
{
    void* pVtable;    // 0x0
    u8 m_pad4[0x1e];  // 0x4
    u8 aColorMask[8]; // 0x22 one write mask per render target
};
} // namespace

extern "C" void _ZN4gfl23gfx16BlendStateObject7SetColorMaskEv(BlendStateObjectView* pThis, u32 targetIndex, u8 mask)
{
    pThis->aColorMask[targetIndex] = mask;
}
