#ifndef MOMIJIS_SAVEDATA_TURTLE_SALMON_SAVE_H
#define MOMIJIS_SAVEDATA_TURTLE_SALMON_SAVE_H

#include <nn/types.h>

// Savedata::TurtleSalmonSave (typeinfo 0x00627bb8, vtable 0x0064d234), the fishing (Turtle/Salmon) records
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x200 bytes at +0x4.
//
//   +0x00 ~TurtleSalmonSave 0x00453f9c  Complete destructor: empty (`bx lr`).
//   +0x04 ~TurtleSalmonSave 0x00453f98  Deleting destructor: tail call to `operator delete` only.
//   +0x08 vfunc_2      0x00453f68  Returns the payload pointer (this + 4).
//   +0x0c vfunc_3      0x00453f54  Returns the payload size (0x200).
//   +0x10 vfunc_4      0x00453f5c  Clears the 0x200-byte payload (`__aeabi_memclr4` tail call).

namespace Savedata
{
    class TurtleSalmonSave
    {
    public:
        enum { kPayloadSize = 0x200 };

        virtual ~TurtleSalmonSave();  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();       // +0x08
        virtual s32 GetPayloadSize();     // +0x0c
        virtual void Reset();             // +0x10

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_TURTLE_SALMON_SAVE_H
