#ifndef MOMIJIS_SAVEDATA_MY_ITEM_H
#define MOMIJIS_SAVEDATA_MY_ITEM_H

#include <nn/types.h>

// Savedata::MyItem (typeinfo 0x00627c2c, vtable 0x0064d36c), the item pouch counts
// a Savedata::SaveDataInterface implementation.
// The payload is the 0xe28 bytes at +0x4.
//
//   +0x00 ~MyItem      0x00458880  Complete destructor: empty (`bx lr`).
//   +0x04 ~MyItem      0x0045887c  Deleting destructor: tail call to `operator delete` only.
//   +0x08 vfunc_2      0x004587f0  Returns the payload pointer (this + 4).
//   +0x0c vfunc_3      0x00457bec  Returns the payload size (0xe28).
//   +0x10 Reset      0x00458698  Clears the 0xe28-byte item-pouch payload.
//   +0x14 CopyPayload      0x004587f8  Copies 0xe28 payload bytes in from the caller.

namespace Savedata
{
    class MyItem
    {
    public:
        enum { kPayloadSize = 0xe28 };

        virtual ~MyItem();  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();  // +0x08
        virtual int vfunc_3();  // +0x0c
        virtual void Reset(void* pHeap);  // +0x10
        virtual void CopyPayload(void* pSrc);  // +0x14

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_MY_ITEM_H
