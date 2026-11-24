#ifndef MOMIJIS_SAVEDATA_MY_STATUS_H
#define MOMIJIS_SAVEDATA_MY_STATUS_H

#include <nn/types.h>

// Savedata::MyStatus (typeinfo 0x00627c68, vtable 0x0064d410), the trainer card (name, ID, icon, outfit)
// a Savedata::SaveDataInterface implementation.
// The payload is the 0xc0 bytes at +0x8.
//
//   +0x00 ~MyStatus    0x00459cec  Complete destructor: stores the class vtable (0x64d418).
//   +0x04 ~MyStatus    0x00459ccc  Deleting destructor: stores the vtable then tail calls `operator delete`.
//   +0x08 vfunc_2      0x00459c64  Returns the payload pointer (this + 8).
//   +0x0c vfunc_3      0x004598c8  Returns the payload size (0xc0).
//   +0x10 Reset      0x00459a8c  Initialises the trainer card: clears the payload, reads the
//   +0x14 CopyPayload      0x00459c6c  Copies 0xc0 payload bytes in from the caller.

namespace Savedata
{
    class MyStatus
    {
    public:
        enum { kPayloadSize = 0xc0 };

        virtual ~MyStatus();  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();  // +0x08
        virtual s32 vfunc_3();  // +0x0c
        virtual void Reset(void* pHeap);  // +0x10
        virtual void CopyPayload(void* pSrc);  // +0x14

        u32 m_unk04;                   // +0x04
        u8 m_payload08[kPayloadSize];  // +0x08
    };
}

#endif // MOMIJIS_SAVEDATA_MY_STATUS_H
