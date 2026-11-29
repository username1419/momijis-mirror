#ifndef MOMIJIS_SAVEDATA_FASHION_H
#define MOMIJIS_SAVEDATA_FASHION_H

#include <nn/types.h>

// Savedata::Fashion (typeinfo 0x00627c44, vtable 0x0064d39c), the clothing / accessory ownership table
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x1a08 bytes at +0x4.
//
//   +0x00 ~Fashion     0x004593c8  Complete destructor: empty (`bx lr`).
//   +0x04 ~Fashion     0x004593c4  Deleting destructor: tail call to `operator delete` only.
//   +0x08 GetPayload      0x00459368  Returns the payload pointer (this + 8).
//   +0x0c GetPayloadSize      0x00458c3c  Returns the payload size (0x1a08).
//   +0x10 Reset      0x00459338  Clears the 0x1a08-byte fashion payload.
//   +0x14 CopyPayload      0x00459388  Copies 0x1a08 payload bytes in from the caller.

namespace Savedata
{
    class Fashion
    {
    public:
        enum { kPayloadSize = 0x1a08 };

        virtual ~Fashion();  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();  // +0x08
        virtual int GetPayloadSize();  // +0x0c
        virtual void Reset(void* pHeap);  // +0x10
        virtual void CopyPayload(void* pSrc);  // +0x14

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_FASHION_H
