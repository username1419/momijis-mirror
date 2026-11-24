#ifndef MOMIJIS_SAVEDATA_PLAY_TIME_H
#define MOMIJIS_SAVEDATA_PLAY_TIME_H

#include <nn/types.h>

// Savedata::PlayTime (typeinfo 0x00627c74, vtable 0x0064d42c), the session play-time counters
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x8 bytes at +0x4.
//
//   +0x00 ~PlayTime    0x00459f28  Complete destructor: empty (`bx lr`).
//   +0x04 ~PlayTime    0x00459f24  Deleting destructor: tail call to `operator delete` only.
//   +0x08 vfunc_2      0x00459ef8  Returns the payload pointer (this + 4).
//   +0x0c vfunc_3      0x00459d28  Returns the payload size (8).
//   +0x10 Reset      0x00459e54  Zeroes the two u32 play-time counters at +4 and +8.
//   +0x14 vfunc_5      0x00459f00  Copies the 8-byte payload in (tail call to the two-word copy

namespace Savedata
{
// The payload vfunc_2 hands to the save interface. Only the two words Reset
// clears are named; no caller or string in the image says what each counter
// holds, so they keep their offset names.
struct PlayTimePayload
{
    u32 dwUnk04; // +0x04 counter cleared on reset
    u32 dwUnk08; // +0x08
};

class PlayTime
{
public:
    enum
    {
        kPayloadSize = 0x8
    };

    virtual ~PlayTime();              // +0x00 complete, +0x04 deleting
    virtual void* vfunc_2();          // +0x08
    virtual s32 vfunc_3();            // +0x0c
    virtual void Reset();             // +0x10
    virtual void vfunc_5(void* pSrc); // +0x14

    union
    {
        u8 m_payload04[kPayloadSize]; // +0x04 the payload as bytes
        PlayTimePayload m_payload;    // +0x04 the same bytes, the two counters
    };
};

typedef char __size_check_PlayTimePayload[(sizeof(PlayTimePayload) == PlayTime::kPayloadSize) ? 1 : -1];
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_PLAY_TIME_H
