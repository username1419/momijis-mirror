// App::PokeList::PokeListBaseFrame::UpdateFunc @ 0x002e9254 (44-byte retail span,
// 0x002e9254..0x002e9280).
// Vtable slot 0xc: runs the frame's slot 0x28 update and then reports 2 while
// the state word at +0x4 is 1, 0 otherwise. The caller treats a non-zero reply
// as "the frame is busy".
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrame7UpdateFuncEv
//
// Lane: exact. The pin spells `Ev` and the slot takes no argument, but the
// header declares vfunc_3 as `void`; the reply in r0 is the deployed return
// value, and return types are not mangled, so the C-linkage definition below
// spells it `s32`. The state word sits in the private m_unk4 block, reached
// through a TU-local view.
#include <App/PokeList/PokeListBaseFrame.h>

namespace
{
// PokeListBaseFrame up to the state word this slot tests.
struct PokeListBaseFrameView
{
    u32 m_vptr;       // 0x00
    u32 dwUnk4;       // 0x04, 1 while the frame is still busy
    u8 m_unk08[0x60]; // 0x08..0x67
};
} // namespace

extern "C" s32 _ZN3App8PokeList17PokeListBaseFrame7UpdateFuncEv(App::PokeList::PokeListBaseFrame* pFrame)
{
    pFrame->vfunc_10();
    PokeListBaseFrameView* pView = (PokeListBaseFrameView*)pFrame;
    return pView->dwUnk4 != 1 ? 0 : 2;
}
