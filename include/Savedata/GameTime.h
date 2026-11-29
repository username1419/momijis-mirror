#ifndef MOMIJIS_SAVEDATA_GAME_TIME_H
#define MOMIJIS_SAVEDATA_GAME_TIME_H

#include <nn/types.h>

// Savedata::GameTime (typeinfo 0x00627c5c, vtable 0x0064d3f0), the last / total play clock
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x58 bytes at +0x8.
//
//   +0x00 ~GameTime    0x004598a8  Complete destructor: empty (`bx lr`).
//   +0x04 ~GameTime    0x004598a4  Deleting destructor: tail call to `operator delete` only.
//   +0x08 GetPayload      0x00459808  Returns the payload pointer (this + 8).
//   +0x0c GetPayloadSize      0x00459640  Returns the payload size (0x58).
//   +0x10 Pad      0x00459540  4-byte `mov r0,r0` pad; falls through into the clock
//                                  initialiser body at 0x00459544.
//   +0x14 CopyPayload      0x00459810  Copies 0x58 payload bytes in from the caller.

namespace Savedata
{
    class GameTime
    {
    public:
        enum { kPayloadSize = 0x58 };

        virtual ~GameTime();  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();  // +0x08
        virtual s32 GetPayloadSize();  // +0x0c
        virtual void Pad();  // +0x10 pad, falls through into the initialiser body
        virtual void CopyPayload(void* pSrc);  // +0x14

        u32 m_unk04;                   // +0x04
        u8 m_payload08[kPayloadSize];  // +0x08
    };
}

#endif // MOMIJIS_SAVEDATA_GAME_TIME_H
