#ifndef MOMIJIS_SAVEDATA_FINDER_STUDIO_SAVE_H
#define MOMIJIS_SAVEDATA_FINDER_STUDIO_SAVE_H

#include <nn/types.h>

// Savedata::FinderStudioSave (typeinfo 0x00627ba0, vtable 0x0064d1f8), the Poké Finder studio album
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x400 bytes at +0x4.
//
//   +0x00 ~FinderStudioSave 0x00453824  Complete destructor: stores the vtable then destroys the 3-element
//   +0x04 ~FinderStudioSave 0x004537f0  Deleting destructor: same as the complete destructor, then
//   +0x08 vfunc_2      0x00453780  Returns the payload pointer (this + 4).
//   +0x0c vfunc_3      0x00453214  Returns the payload size (0x400).
//   +0x10 Reset      0x0045364c  Initialises the payload: clears the leading 0x80-byte block, fills a
//   +0x14 CopyPayload      0x00453788  Copies 0x400 payload bytes in from the caller.

namespace Savedata
{
    class FinderStudioSave
    {
    public:
        enum { kPayloadSize = 0x400 };

        virtual ~FinderStudioSave();  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();  // +0x08
        virtual s32 vfunc_3();  // +0x0c
        virtual void Reset(void* pHeap);  // +0x10
        virtual void CopyPayload(void* pSrc);  // +0x14

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_FINDER_STUDIO_SAVE_H
