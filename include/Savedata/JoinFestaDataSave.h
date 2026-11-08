#ifndef MOMIJIS_SAVEDATA_JOIN_FESTA_DATA_SAVE_H
#define MOMIJIS_SAVEDATA_JOIN_FESTA_DATA_SAVE_H

#include <nn/types.h>

// Savedata::JoinFestaDataSave (typeinfo 0x00627bc4, vtable 0x0064d250), the Festival Plaza shared data
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x3998 bytes at +0x8.
//
//   +0x00 ~JoinFestaDataSave 0x00455374  Complete destructor: stores the vtable then destroys the 100-element
//   +0x04 ~JoinFestaDataSave 0x00455328  Deleting destructor: same, then `operator delete`.
//   +0x08 vfunc_2      0x0045521c  Returns the payload pointer (this + 8).
//   +0x0c vfunc_3      0x00454010  Returns the payload size (0x3998).
//   +0x10 vfunc_4      0x00454fe8  Initialises the festival data: clears the payload, stamps the tag and

namespace Savedata
{
    class JoinFestaDataSave
    {
    public:
        enum { kPayloadSize = 0x3998 };

        virtual ~JoinFestaDataSave();  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();  // +0x08
        virtual int vfunc_3();  // +0x0c
        virtual void vfunc_4(void* pHeap);  // +0x10

        u32 m_unk04;                   // +0x04
        u8 m_payload08[kPayloadSize];  // +0x08
    };
}

#endif // MOMIJIS_SAVEDATA_JOIN_FESTA_DATA_SAVE_H
