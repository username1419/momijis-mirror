// AppLib::Fade::LayoutFade::GetColors @ 0x004be2bc (68-byte retail span,
// 0x004be2bc..0x004be300).
// Slot 0x3c, GetColors: copies the two colour quads, the first from +0x38 and
// the second from +0x58.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade8GetColorsEv
//
// Lane: exact. The pin carries no parameter types (`Ev`) although retail reads
// r1 and r2, so the definition is C-linkage with retail's arguments spelled out
// and the member declaration in include/AppLib/Fade/LayoutFade.h stays unused.
#include <nn/types.h>

namespace
{
struct LayoutFadeView
{
    u8 m_unk00[0x38];  // 0x00..0x37
    f32 m_color0[4];   // 0x38, first colour quad
    u8 m_unk48[0x10];  // 0x48..0x57
    f32 m_color1[4];   // 0x58, second colour quad
};
} // namespace

extern "C" void _ZN6AppLib4Fade10LayoutFade8GetColorsEv(LayoutFadeView* pFade, f32* pColor0, f32* pColor1)
{
    for (s32 i = 0; i < 4; ++i)
    {
        pColor0[i] = pFade->m_color0[i];
    }
    for (s32 i = 0; i < 4; ++i)
    {
        pColor1[i] = pFade->m_color1[i];
    }
}
