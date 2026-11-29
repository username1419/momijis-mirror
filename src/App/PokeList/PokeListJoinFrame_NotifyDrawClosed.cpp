// App::PokeList::PokeListJoinFrame::NotifyDrawClosed @ 0x002e9d58 (12-byte retail span,
// 0x002e9d58..0x002e9d64; no literal pool).
// vtable slot 0x30: the listener the draw tree calls when it wants the frame to
// start, so it only raises the word at +0x4 and returns.
//
// Image symbol: _ZN3App8PokeList17PokeListJoinFrame8NotifyDrawClosedEv
#include <App/PokeList/PokeListJoinFrame.h>

namespace App
{
namespace PokeList
{
    // Marks the frame as started; the +0x70 state machine picks the flag up and
    // advances on its next update.
    void PokeListJoinFrame::NotifyDrawClosed()
    {
        dwUnk4 = 1;
    }
} // namespace PokeList
} // namespace App
