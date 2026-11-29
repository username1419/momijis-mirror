// Savedata::PlayTime::Reset @ 0x00459e54 (retail span
// 0x00459e54..0x00459e64, 16 bytes).
//
// Vtable slot +0x10: resets the session, zeroing the two play-time counters at
// +0x4 and +0x8 in one body so the pair never reads half-cleared.
//
// Image symbol: _ZN8Savedata8PlayTime5ResetEv
//
// The payload is the `u8 m_payload04[8]` byte view of the two counters; Reset
// reaches them through the typed `m_payload` overlay, which is what makes the
// two word stores at +0x4 and +0x8 plain member writes.
#include <nn/types.h>
#include <Savedata/PlayTime.h>

void Savedata::PlayTime::Reset()
{
    m_payload.dwUnk04 = 0;
    m_payload.dwUnk08 = 0;
}
