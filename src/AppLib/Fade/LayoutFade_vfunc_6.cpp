// AppLib::Fade::LayoutFade::vfunc_6 @ 0x003d4b20 (120-byte retail span,
// 0x003d4b20..0x003d4b98).
// vtable slot 0x18, IsFinished: reports whether the fade has finished. While the
// fade state at +0x18 is not "started" the answer is a frame-counter comparison
// (+0x30 against +0x34); while it is, the answer is "no anime is still running",
// decided from the anime kind at +0x1c, the anime ids at +0x20/+0x28 and
// app::util::G2DUtil::IsAnimeEnd on the G2DUtil kept at +0x10.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade7vfunc_6Ev
//
// The pin spells `Ev` and the slot takes no argument, so the arity is right; C
// linkage only lets the body read the private layout through a TU-local view
// instead of editing include/AppLib/Fade/LayoutFade.h.
#include <AppLib/Fade/LayoutFade.h>

namespace
{
// AppLib::Fade::LayoutFade up to the frame counters this slot compares. The
// header keeps every one of these bytes inside m_unk04.
struct LayoutFadeView
{
    u32 m_vptr;         // 0x00
    u8 m_unk04[0x0c];   // 0x04
    void* m_pUtil10;    // 0x10, app::util::G2DUtil*
    u8 m_unk14[0x04];   // 0x14
    s32 m_nFadeState18; // 0x18
    s32 m_nAnimeKind1c; // 0x1c
    s32 m_nAnime20;     // 0x20
    s32 m_nPane24;      // 0x24
    s32 m_nAnime28;     // 0x28
    u8 m_unk2c[0x04];   // 0x2c
    s32 m_nFrame30;     // 0x30
    s32 m_nFrame34;     // 0x34
};
} // namespace

// Reports whether the G2DUtil's anime has ended; 0x00316d98, called with a zero
// anime selector and returning the answer in r0.
extern "C" bool func_00316d98(void* pUtil, s32 anime);

extern "C" bool _ZN6AppLib4Fade10LayoutFade7vfunc_6Ev(void* pThis)
{
    LayoutFadeView* pFade = (LayoutFadeView*)pThis;
    bool isFinished = true;

    if (pFade->m_nFadeState18 != 1)
    {
        isFinished = pFade->m_nFrame30 >= pFade->m_nFrame34;
    }
    else if (pFade->m_nAnimeKind1c == 2)
    {
        if (pFade->m_nAnime20 != -1)
        {
            isFinished = func_00316d98(pFade->m_pUtil10, 0);
        }
    }
    else if (pFade->m_nAnimeKind1c == 3)
    {
        if (pFade->m_nAnime28 != -1)
        {
            isFinished = func_00316d98(pFade->m_pUtil10, 0);
        }
    }

    return isFinished;
}
