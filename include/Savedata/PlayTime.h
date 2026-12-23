#ifndef MOMIJIS_SAVEDATA_PLAY_TIME_H
#define MOMIJIS_SAVEDATA_PLAY_TIME_H

#include <nn/types.h>

// Savedata::PlayTime (typeinfo 0x00627c74, vtable 0x0064d42c), the session play-time counters
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x8 bytes at +0x4.
//
//   +0x00 ~PlayTime    0x00459f28  Complete destructor: empty (`bx lr`).
//   +0x04 ~PlayTime    0x00459f24  Deleting destructor: tail call to `operator delete` only.
//   +0x08 GetPayload      0x00459ef8  Returns the payload pointer (this + 4).
//   +0x0c GetPayloadSize      0x00459d28  Returns the payload size (8).
//   +0x10 Reset      0x00459e54  Zeroes the two u32 play-time counters at +4 and +8.
//   +0x14 Deserialize      0x00459f00  Copies the 8-byte payload in (tail call to the two-word copy

namespace Savedata
{
// The payload GetPayload hands to the save interface. Only the two words Reset
// clears are named; no caller or string in the image says what each counter
// holds, so they keep their offset names.
struct PlayTimeDate
{
    u32 year : 12;   // bits 0..11,  GetSaveYear
    u32 month : 4;   // bits 12..15, GetSaveMonth
    u32 day : 5;     // bits 16..20, GetSaveDay
    u32 m_unk15 : 11;
};

// The session clock the payload starts with: the hour word Reset clears, read
// back one field at a time by GetPlayHour / GetPlayMinute.
struct PlayTimeClock
{
    u16 playHour;   // +0x04
    u8 playMinute;  // +0x06
    u8 m_unk07;     // +0x07
};

struct PlayTimePayload
{
    union
    {
        u32 dwUnk04;      // +0x04 counter cleared on reset
        PlayTimeClock clock; // +0x04 the same word as hour and minute
    };
    union
    {
        PlayTimeDate date; // +0x08 packed save date
        u32 dwUnk08;       // +0x08 the same word, pushed and popped whole
    };
};

class PlayTime
{
public:
    enum
    {
        kPayloadSize = 0x8
    };

    PlayTime();                         // 0x00459f08

    virtual ~PlayTime();              // +0x00 complete, +0x04 deleting
    virtual void* GetPayload();          // +0x08
    virtual s32 GetPayloadSize();            // +0x0c
    virtual void Reset();             // +0x10
    virtual void Deserialize(void* pSrc); // +0x14

    u32 GetSaveDay();         // 0x00459d08
    u32 GetSaveYear();        // 0x00459d40
    void PopSaveTime();       // 0x00459d50
    u32 GetSaveMonth();       // 0x00459e2c
    void PushSaveTime();      // 0x00459e3c
    u16 GetPlayHour() const;  // 0x004c54e8
    u8 GetPlayMinute() const; // 0x004c54f0

    union
    {
        u8 m_payload04[kPayloadSize]; // +0x04 the payload as bytes
        PlayTimePayload m_payload;    // +0x04 the same bytes, the two counters
    };

    u32 m_unk0c; // +0x0c the save date PushSaveTime parks outside the payload
};

typedef char __size_check_PlayTimePayload[(sizeof(PlayTimePayload) == PlayTime::kPayloadSize) ? 1 : -1];
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_PLAY_TIME_H
