// AppLib::Fade::LayoutFade::vfunc_2 @ 0x003d4c40 (56-byte retail span,
// 0x003d4c40..0x003d4c78).
// vtable slot 0x8: queues the fade's layout (+0x0c) for one frame at priority
// 0x80 through app::util::G2DUtil::AddDrawableLytWkForOneFrame on the G2DUtil at
// +0x10, but only while the word at +0x1c is set.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade7vfunc_2Ev
//
// The pin spells `Ev` while retail reads the frame count from r1 (the header
// declares the slot as vfunc_2(u32)), so this definition spells the image symbol
// itself and takes the argument as written. Re-pinning the slot with its real
// parameter list (build_tools/replace_stub.py + gen_stubs.py, notes/asm_to_cpp.md)
// is the proper fix.
#include <AppLib/Fade/LayoutFade.h>

namespace
{
// The three slots of AppLib::Fade::LayoutFade this body touches; the header keeps
// them inside m_unk04.
struct LayoutFadeView
{
    u32 m_vptr;       // 0x00
    u8 m_unk04[0x08]; // 0x04
    void* m_pLyt0c;   // 0x0c
    void* m_pUtil10;  // 0x10, app::util::G2DUtil*
    u8 m_unk14[0x08]; // 0x14
    u32 m_dwUnk1c;    // 0x1c, non-zero while the layout may be drawn
};
} // namespace

// app::util::G2DUtil::AddDrawableLytWkForOneFrame (0x00318c54): queues one draw
// of the layout for `display` frames at `priority`.
extern "C" void func_00318c54(void* pG2DUtil, void* pLytWk, s32 display, u32 dwUnk3, u32 priority, u32 dwUnk5);

extern "C" void _ZN6AppLib4Fade10LayoutFade7vfunc_2Ev(void* pThis, s32 display)
{
    LayoutFadeView* pFade = (LayoutFadeView*)pThis;

    if (pFade->m_dwUnk1c == 0)
    {
        return;
    }

    func_00318c54(pFade->m_pUtil10, pFade->m_pLyt0c, display, 0, 0x80, 0);
}
