// Savedata::ZukanData::Reset @ 0x0045ce34 (104-byte retail span,
// 0x0045ce34..0x0045ce9c).
// Reset slot (+0x10) of the Pokedex save block: clears the payload that
// vfunc_3 sizes, re-seeds the header word at +0x4, sets flags 1|2 at +0x8,
// writes four 0x3a7a6678 words at +0x8ec and clears the 0x44-byte tail at
// +0xf7c.
//
// Image symbol: _ZN8Savedata9ZukanData5ResetEv
//
// The four version words are written by a loop rather than as four stores:
// armcc unrolls it and reproduces retail's schedule, where the 0x3a7a6678
// literal is loaded only after the flags block and the tail memset's 0x44
// fills the slot after the +0x4 store. Four separate stores hoist the literal
// above the flags read-modify-write and move the 0x44 to the very end.
#include <Savedata/ZukanData.h>

#include <string.h>

namespace Savedata
{
void ZukanData::Reset()
{
    u32 payloadSize = GetPayloadSize();
    memset(m_payload04, 0, payloadSize);

    header.dwUnk04 = 0x2f120f17;
    header.dwFlags08 |= 6;

    for (u32 i = 0; i < 4; i++)
    {
        header.adwUnk8ec[i] = 0x3a7a6678;
    }

    memset(m_unkF7c, 0, kPayloadTailSize);
}
} // namespace Savedata
