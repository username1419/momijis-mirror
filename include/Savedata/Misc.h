#ifndef MOMIJIS_SAVEDATA_MISC_H
#define MOMIJIS_SAVEDATA_MISC_H

#include <nn/types.h>

// Savedata::Misc (typeinfo 0x00627c14, vtable 0x0064d334), the miscellaneous option flags
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x1fc bytes at +0x4.
//
//   +0x00 ~Misc        0x004579e8  Complete destructor: empty (`bx r`).
//   +0x04 ~Misc        0x004579e4  Deleting destructor: tail call to `operator delete` only.
//   +0x08 vfunc_2      0x004578ac  Returns the payload pointer (this + 4).
//   +0x0c vfunc_3      0x0045740c  Returns the payload size (0x1fc).
//   +0x10 Reset      0x00457740  Initialises the misc block: clears the payload, sets the language flag
//   +0x14 CopyPayload      0x004578b4  Copies 0x1fc payload bytes in from the caller.

namespace Savedata
{
    class Misc
    {
    public:
        enum { kPayloadSize = 0x1fc };

        virtual ~Misc();  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();  // +0x08
        virtual s32 vfunc_3();  // +0x0c
        virtual void Reset(void* pHeap);  // +0x10
        virtual void CopyPayload(void* pSrc);  // +0x14

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_MISC_H
