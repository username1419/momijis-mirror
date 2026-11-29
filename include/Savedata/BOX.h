#ifndef MOMIJIS_SAVEDATA_B_O_X_H
#define MOMIJIS_SAVEDATA_B_O_X_H

#include <nn/types.h>

// Savedata::BOX (typeinfo 0x00627c08, vtable 0x0064d314), the 32 box names and wallpaper table
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x5e6 bytes at +0x4.
//
//   +0x00 ~BOX         0x00457408  Complete destructor: empty (`bx lr`).
//   +0x04 ~BOX         0x00457404  Deleting destructor: tail call to `operator delete` only.
//   +0x08 GetData      0x004571d8  Returns the payload pointer (this + 4).
//   +0x0c GetPayloadSize      0x00456db0  Returns the payload size (0x5e6).
//   +0x10 Pad      0x00456dbc  4-byte `mov r0,r0` pad; falls through into the box-name
//                                  initialiser body at 0x00456dc0.
//   +0x14 CopyFrom      0x004571e0  Copies 0x5e6 payload bytes in from the caller.

namespace Savedata
{
    class BOX
    {
    public:
        enum { kPayloadSize = 0x5e6 };

        virtual ~BOX();  // +0x00 complete, +0x04 deleting
        virtual void* GetData();  // +0x08
        virtual int GetPayloadSize();  // +0x0c
        virtual void Pad();  // +0x10 pad, falls through into the initialiser body
        virtual void CopyFrom(void* pSrc);  // +0x14

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_B_O_X_H
