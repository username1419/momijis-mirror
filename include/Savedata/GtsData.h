#ifndef MOMIJIS_SAVEDATA_GTS_DATA_H
#define MOMIJIS_SAVEDATA_GTS_DATA_H

#include <nn/types.h>

// Savedata::GtsData (typeinfo 0x00627c50, vtable 0x0064d3b8), the GTS trade state
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x228 bytes at +0x8.
//
//   +0x00 ~GtsData     0x00459524  Complete destructor: stores the vtable, nothing else to destroy.
//   +0x04 ~GtsData     0x00459504  Deleting destructor: stores the vtable then tail calls `operator delete`.
//   +0x08 vfunc_2      0x004594b0  Returns the payload pointer (this + 8).
//   +0x0c vfunc_3      0x004593cc  Returns the payload size (0x228).
//   +0x10 vfunc_4      0x00459484  Clears the 0x228-byte GTS payload.
//   +0x14 CopyPayload      0x004594b8  Copies 0x228 payload bytes in from the caller.

namespace Savedata
{
    class GtsData
    {
    public:
        enum { kPayloadSize = 0x228 };

        virtual ~GtsData();  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();  // +0x08
        virtual s32 vfunc_3();  // +0x0c
        virtual void vfunc_4(void* pHeap);  // +0x10
        virtual void CopyPayload(void* pSrc);  // +0x14

        u32 m_unk04;                   // +0x04
        u8 m_payload08[kPayloadSize];  // +0x08
    };
}

#endif // MOMIJIS_SAVEDATA_GTS_DATA_H
