#ifndef MOMIJIS_SAVEDATA_FOOTER_H
#define MOMIJIS_SAVEDATA_FOOTER_H

#include <nn/types.h>

// Savedata::Footer (typeinfo 0x00627c20, vtable 0x0064d350), the save-footer block
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x150 bytes at +0x8.
//
//   +0x00 ~Footer      0x00457a3c  Complete destructor: empty (`bx lr`).
//   +0x04 ~Footer      0x00457a38  Deleting destructor: tail call to `operator delete` only.
//   +0x08 vfunc_2      0x00457a24  Returns the payload pointer (this + 8).
//   +0x0c vfunc_3      0x004579ec  Returns the payload size (0x150).
//   +0x10 vfunc_4      0x004579f4  Clears the 0x150-byte payload, then seeds the four header words.
//   +0x14 vfunc_5      0x00457a2c  Copies 0x150 payload bytes in from the caller.

namespace Savedata
{
    class Footer
    {
    public:
        enum { kPayloadSize = 0x150 };

        virtual ~Footer();  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();  // +0x08
        virtual s32 vfunc_3();  // +0x0c
        virtual void vfunc_4(void* pHeap);  // +0x10
        virtual void vfunc_5(void* pSrc);  // +0x14

        u32 m_unk04;                   // +0x04
        u8 m_payload08[kPayloadSize];  // +0x08
    };
}

#endif // MOMIJIS_SAVEDATA_FOOTER_H
