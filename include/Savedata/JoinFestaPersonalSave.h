#ifndef MOMIJIS_SAVEDATA_JOIN_FESTA_PERSONAL_SAVE_H
#define MOMIJIS_SAVEDATA_JOIN_FESTA_PERSONAL_SAVE_H

#include <nn/types.h>

// Savedata::JoinFestaPersonalSave (typeinfo 0x00627bf0, vtable 0x0064d2e0), the Festival Plaza player list
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x6408 bytes at +0x8.
//
//   +0x00 ~JoinFestaPersonalSave 0x00456a5c  Complete destructor: stores the vtable, clears the payload region and
//   +0x04 ~JoinFestaPersonalSave 0x00456a14  Deleting destructor: same, then `operator delete`.
//   +0x08 vfunc_2      0x004569c0  Returns the payload pointer (this + 8).
//   +0x0c vfunc_3      0x004565c8  Returns the payload size (0x6408).
//   +0x10 vfunc_4      0x004569b0  Clears the 0x6408-byte payload.
//   +0x14 CopyPayload      0x004569c8  Copies 0x6408 payload bytes in from the caller.

namespace Savedata
{
    class JoinFestaPersonalSave
    {
    public:
        enum { kPayloadSize = 0x6408 };

        virtual ~JoinFestaPersonalSave();  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();       // +0x08
        virtual s32 GetPayloadSize();     // +0x0c
        virtual void Reset();             // +0x10
        virtual void Deserialize(void* pSrc); // +0x14

        u32 m_unk04;                   // +0x04
        u8 m_payload08[kPayloadSize];  // +0x08
    };
}

#endif // MOMIJIS_SAVEDATA_JOIN_FESTA_PERSONAL_SAVE_H
