#ifndef MOMIJIS_SAVEDATA_RECORD_H
#define MOMIJIS_SAVEDATA_RECORD_H

#include <nn/types.h>

// Savedata::Record (typeinfo 0x00627c38, vtable 0x0064d380), the play records
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x358 bytes at +0x4.
//
//   +0x00 ~Record      0x00458c38  Complete destructor: empty (`bx lr`).
//   +0x04 ~Record      0x00458c34  Deleting destructor: tail call to `operator delete` only.
//   +0x08 vfunc_2      0x00458b84  Returns the payload pointer (this + 4).
//   +0x0c vfunc_3      0x00458a0c  Returns the payload size (0x358).
//   +0x10 vfunc_4      0x00458b18  Clears the 0x358-byte record payload and seeds the counters.

namespace Savedata
{
    class Record
    {
    public:
        enum { kPayloadSize = 0x358 };

        virtual ~Record();  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();  // +0x08
        virtual s32 vfunc_3();  // +0x0c
        virtual void vfunc_4(void* pHeap);  // +0x10

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_RECORD_H
