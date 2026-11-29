#ifndef MOMIJIS_SAVEDATA_FINDER_STUDIO_SAVE_H
#define MOMIJIS_SAVEDATA_FINDER_STUDIO_SAVE_H

#include <nn/types.h>

// Savedata::FinderStudioSave (typeinfo 0x00627ba0, vtable 0x0064d1f8), the Poké Finder studio album
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x400 bytes at +0x4.
//
//   +0x00 ~FinderStudioSave 0x00453824  Complete destructor: stores the vtable then destroys the 3-element
//   +0x04 ~FinderStudioSave 0x004537f0  Deleting destructor: same as the complete destructor, then
//   +0x08 GetPayload      0x00453780  Returns the payload pointer (this + 4).
//   +0x0c GetPayloadSize      0x00453214  Returns the payload size (0x400).
//   +0x10 Reset      0x0045364c  Initialises the album: the studio flags, the three icon records, the
//                                 photo-studio slot and the photo/slot tables.
//   +0x14 CopyPayload      0x00453788  Copies 0x400 payload bytes in from the caller.

namespace Savedata
{
// Field view of the studio album block that GetPayload publishes as an opaque
// payload. Only the regions Reset writes are named, and the offsets are relative
// to the block (object +0x04). The three records at +0x04 are the ones the two
// destructors tear down as a 3-element array through the element destructor at
// 0x003f8a78; the 7-byte record at +0x34 is the small slot Reset clears through
// func_004d1c50 before setting its last three bytes.
struct FinderStudioSaveBlock
{
    u32 m_dwUnk000;             // +0x00 cleared on reset
    u8 m_aIcon004[3][0x10];     // +0x04 three 0x10-byte Savedata::MyStatus::ICON_DATA records
    u8 m_aUnk034[7];            // +0x34 slot record, cleared as one; its bytes 4..6 are flags
    u8 m_bUnk03b;               // +0x3b not written by reset
    u8 m_aUnk03c[0x80];         // +0x3c studio flags, all set to 1
    u8 m_aPages0bc[4][0x40];    // +0xbc four usable-photo pages, all set to 1
    u8 m_aUnk1bc[0x20];         // +0x1bc unlocked slots, all set to 1
    u8 m_unk1dc[0x400 - 0x1dc]; // +0x1dc .. +0x3ff not written by reset
};

class FinderStudioSave
{
public:
    enum
    {
        kPayloadSize = 0x400
    };

    virtual ~FinderStudioSave();          // +0x00 complete, +0x04 deleting
    virtual void* GetPayload();              // +0x08
    virtual s32 GetPayloadSize();                // +0x0c
    virtual void Reset();                 // +0x10
    virtual void CopyPayload(void* pSrc); // +0x14

    union
    {
        u8 m_payload04[kPayloadSize];  // +0x04 the block as bytes
        FinderStudioSaveBlock m_block; // +0x04 the same block, typed
    };
};

typedef char
    __size_check_FinderStudioSaveBlock[(sizeof(FinderStudioSaveBlock) == FinderStudioSave::kPayloadSize) ? 1 : -1];
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_FINDER_STUDIO_SAVE_H
