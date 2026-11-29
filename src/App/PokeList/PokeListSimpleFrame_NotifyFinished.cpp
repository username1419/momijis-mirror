// App::PokeList::PokeListSimpleFrame::NotifyFinished @ 0x002eb20c (12-byte retail
// span, 0x002eb20c..0x002eb218).
// Slot 0x48 of the frame and the draw listener's slot 6: reports the frame as
// finished by setting the flag at +0x66.
//
// Image symbol: _ZN3App8PokeList19PokeListSimpleFrame8NotifyFinishedEv
//
// Lane: exact. A single byte store; the class has no header yet, so the field
// is reached through a TU-local view.
#include <nn/types.h>

namespace
{
// PokeListSimpleFrame up to the finished flag the slot writes.
struct PokeListSimpleFrameView
{
    u8 m_unk00[0x66]; // 0x00..0x65
    u8 bFinished;     // 0x66
};
} // namespace

extern "C" void _ZN3App8PokeList19PokeListSimpleFrame8NotifyFinishedEv(PokeListSimpleFrameView* pFrame)
{
    pFrame->bFinished = 1;
}
