// App::PokeList::PokeListSimpleFrame::IsFinished @ 0x002eb204 (8-byte retail
// span): vtable slot 0x4c. Reports the frame's finished state, the signed byte
// at +0x66; the +0x18 adjustor (TThumb_...) is a TU of its own.
//
// Image symbol: _ZN3App8PokeList19PokeListSimpleFrame8IsFinishedEv
//
// No class header exists for PokeListSimpleFrame, so the pinned symbol is
// defined with C linkage and the field is reached through a TU-local view of
// the object.
#include <nn/types.h>

namespace
{
// PokeListSimpleFrame up to the state byte this slot reads.
struct PokeListSimpleFrameView
{
    u8 m_unk00[0x66]; // 0x00..0x65
    s8 bUnk66;        // 0x66, the finished state the frame reports
};
} // namespace

// Tells the caller whether the frame has finished; retail reads the byte
// sign-extended, so the return type is the byte's own type, not bool.
extern "C" s8 _ZN3App8PokeList19PokeListSimpleFrame8IsFinishedEv(void* pThis)
{
    PokeListSimpleFrameView* pFrame = (PokeListSimpleFrameView*)pThis;
    return pFrame->bUnk66;
}
