// gfl2::gfx::ctr::CTRBlendStateObject::SetBlendEnable @ 0x003515a8 (retail span
// 0x003515a8..0x003515b8, 16 bytes).
// Caches the blend-enable flag at +0x18 and clears the "state is retail's
// default" word at +0x54 so the next Apply rebuilds the register words.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject7SetBlendEnableEv
//
// include/gfl2/gfx/ctr/CTRBlendStateObject.h declares only slots 3 and 4, and
// both fields are private, so the definition keeps C linkage and the pinned
// spelling and reaches them through a TU-local view.
#include <nn/types.h>

namespace
{
struct CTRBlendStateObjectView
{
    void* pVtable;        // 0x0
    u8 m_pad4[0x14];      // 0x4
    u32 dwBlendEnable;    // 0x18
    u8 m_pad1c[0x38];     // 0x1c
    u32 dwStateIsDefault; // 0x54
};
} // namespace

extern "C" void _ZN4gfl23gfx3ctr19CTRBlendStateObject7SetBlendEnableEv(CTRBlendStateObjectView* pThis, u32 enable)
{
    pThis->dwBlendEnable = enable;
    pThis->dwStateIsDefault = 0;
}
