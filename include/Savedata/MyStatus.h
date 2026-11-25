#ifndef MOMIJIS_SAVEDATA_MY_STATUS_H
#define MOMIJIS_SAVEDATA_MY_STATUS_H

#include <nn/types.h>

// Savedata::MyStatus (typeinfo 0x00627c68, vtable 0x0064d410), the trainer card (name, ID, icon, outfit)
// a Savedata::SaveDataInterface implementation.
// The payload is the 0xc0 bytes at +0x8. vfunc_2 hands that block out as an
// opaque pointer and CopyPayload overwrites it in one piece, while Reset writes
// the same bytes field by field, so the block is exposed both ways: as the
// m_payload08 byte array and as the named Payload fields that overlap it.
// +0x5c holds the 0x14-byte ICON_DATA record (front of the payload's tail); it
// is addressed as bytes because none of its fields are named yet.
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
    enum
    {
        kPayloadSize = 0xc0
    };

    virtual ~MyStatus();                  // +0x00 complete, +0x04 deleting
    virtual void* vfunc_2();              // +0x08
    virtual s32 vfunc_3();                // +0x0c
    virtual void Reset(void* pHeap);      // +0x10
    virtual void CopyPayload(void* pSrc); // +0x14

    // The 0xc0 payload bytes, in the order Reset writes them. The two
    // transferable ids are 64-bit values, so this record asks for 8-byte
    // alignment; retail's table is 0xcc bytes with 4-byte alignment, and
    // nothing embeds MyStatus by value, so only sizeof differs.
    struct Payload
    {
        u32 m_unk08;                    // +0x08
        u8 m_romCode;                   // +0x0c
        u8 m_gender;                    // +0x0d
        u8 m_unk0e;                     // +0x0e
        u8 m_unk0f;                     // +0x0f
        u32 m_pssPersonalDataStoreIdLo; // +0x10
        u32 m_pssPersonalDataStoreIdHi; // +0x14
        u32 m_nexUniqueIdLo;            // +0x18
        u32 m_nexUniqueIdHi;            // +0x1c
        u64 m_transferableId;           // +0x20
        u64 m_transferableId2;          // +0x28
        u32 m_principalId;              // +0x30
        u32 m_countryId;                // +0x34
        u16 m_unk38;                    // +0x38
        u16 m_unk3a;                    // +0x3a
        u8 m_regionCode;                // +0x3c
        u8 m_language;                  // +0x3d
        bool m_isCoppacs;               // +0x3e
        u8 m_coppacsState;              // +0x3f
        u16 m_aName[13];                // +0x40
        u8 m_unk5a[2];                  // +0x5a
        u8 m_aIconData[0x14];           // +0x5c
        u8 m_unk70[0x58];               // +0x70
    };

    typedef char __size_check_Payload[(sizeof(Payload) == 0xc0) ? 1 : -1];

    u32 m_unk04; // +0x04

    union
    {
        u8 m_payload08[kPayloadSize]; // +0x08
        Payload m_payload;            // +0x08
    };

    u8 m_unkc8;    // +0xc8
    u8 m_unkc9[3]; // +0xc9
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_MY_STATUS_H
