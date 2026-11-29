#ifndef MOMIJIS_SAVEDATA_MYSTERY_GIFT_SAVE_H
#define MOMIJIS_SAVEDATA_MYSTERY_GIFT_SAVE_H

#include <nn/types.h>

// Savedata::MysteryGiftSave (typeinfo 0x00627b8c, vtable 0x0064d1dc), the wonder-card / mystery-gift block
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x3f50 bytes at +0x4.
//
//   +0x00 ~MysteryGiftSave 0x00453210  Complete destructor: empty (`bx lr`); the class has no sub-objects.
//   +0x04 ~MysteryGiftSave 0x0045320c  Deleting destructor: tail call to `operator delete` only.
//   +0x08 GetPayload      0x004531a8  Returns the payload pointer (this + 4).
//   +0x0c GetPayloadSize      0x004510ec  Returns the payload size (0x3f50).
//   +0x10 Reset      0x0045315c  Clears the 0x3f50-byte payload and seeds its header.

namespace Savedata
{
    class MysteryGiftSave
    {
    public:
        enum { kPayloadSize = 0x3f50 };

        virtual ~MysteryGiftSave();  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();  // +0x08
        virtual s32 GetPayloadSize();  // +0x0c
        virtual void Reset(void* pHeap);  // +0x10

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_MYSTERY_GIFT_SAVE_H
