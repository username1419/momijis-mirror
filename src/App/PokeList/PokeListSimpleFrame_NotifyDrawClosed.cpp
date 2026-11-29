// App::PokeList::PokeListSimpleFrame::NotifyDrawClosed @ 0x002eb098 (20-byte retail
// span, 0x002eb098..0x002eb0ac; no literal pool).
// vtable slot 0x30: the draw tree's listener asks the frame to start, so it flags
// the plate window work at +0x30 to close and raises the frame's own word at +0x4.
//
// Image symbol: _ZN3App8PokeList19PokeListSimpleFrame8NotifyDrawClosedEv
//
// Lane: exact, with a TU-local view. include/App/PokeList has no
// PokeListSimpleFrame header, and the two fields this slot touches are an
// unnamed word at +0x4 and an unnamed byte inside the work the frame keeps at
// +0x30, so the body reads a view struct.
#include <nn/types.h>

namespace
{
// The plate window work at +0x30; only its close flag is named.
struct SimpleFrameWork
{
    u8 m_unk00[0xe4]; // 0x00..0xe3
    u8 m_bClose;      // 0xe4, set when the window should close
};

struct SimpleFrameView
{
    u8 m_unk00[4];            // 0x00, vptr
    u32 m_dwStarted;          // 0x04, raised to 1 by slot 0x30
    u8 m_unk08[0x28];         // 0x08..0x2f
    SimpleFrameWork* m_pWork; // 0x30, the plate window work
};
} // namespace

extern "C" void _ZN3App8PokeList19PokeListSimpleFrame8NotifyDrawClosedEv(SimpleFrameView* pFrame)
{
    pFrame->m_pWork->m_bClose = 1;
    pFrame->m_dwStarted = 1;
}
