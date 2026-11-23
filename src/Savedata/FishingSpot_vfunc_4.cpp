// Savedata::FishingSpot::vfunc_4 @ 0x0044df48 (36-byte retail span,
// 0x0044df48..0x0044df6c).
//
// Save interface slot +0x10, the record reset: it clears the 0x100-byte
// fishing-spot payload at +0x4, then stores zero over the payload's first two
// words, which the clear has already covered.
//
// Image symbol: _ZN8Savedata11FishingSpot7vfunc_4Ev
#include <Savedata/FishingSpot.h>

#include <string.h>

namespace Savedata
{
void FishingSpot::vfunc_4()
{
    // The alias is what reproduces retail's schedule: written straight through
    // `this`, armcc keeps the shared zero of the two stores below in r0 instead
    // of retail's r1 (notes/asm_to_cpp.md, the schedule-shape list).
    FishingSpot* self = this;
    memset(self->m_payload04, 0, kPayloadSize);

    // The payload is a byte block, but retail zeroes its first two words with
    // 32-bit stores after the clear, so the reset tail is a word view of it.
    u32* pPayloadWords = (u32*)self->m_payload04;
    pPayloadWords[0] = 0;
    pPayloadWords[1] = 0;
}
} // namespace Savedata
