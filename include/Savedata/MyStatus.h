#ifndef MOMIJIS_SAVEDATA_MY_STATUS_H
#define MOMIJIS_SAVEDATA_MY_STATUS_H

#include <nn/types.h>

// Savedata::MyStatus (typeinfo 0x00627c68, vtable 0x0064d410), the trainer card (name, ID, icon, outfit)
// a Savedata::SaveDataInterface implementation.
// The payload is the 0xc0 bytes at +0x8. GetPayload hands that block out as an
// opaque pointer and CopyPayload overwrites it in one piece, while Reset writes
// the same bytes field by field, so the block is exposed both ways: as the
// m_payload08 byte array and as the named Payload fields that overlap it.
// +0x5c holds the 0x14-byte ICON_DATA record (front of the payload's tail); it
// is addressed as bytes because none of its fields are named yet.
//
//   +0x00 ~MyStatus    0x00459cec  Complete destructor: stores the class vtable (0x64d418).
//   +0x04 ~MyStatus    0x00459ccc  Deleting destructor: stores the vtable then tail calls `operator delete`.
//   +0x08 GetPayload      0x00459c64  Returns the payload pointer (this + 8).
//   +0x0c GetPayloadSize      0x004598c8  Returns the payload size (0xc0).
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
    virtual void* GetPayload();              // +0x08
    virtual s32 GetPayloadSize();                // +0x0c
    virtual void Reset(void* pHeap);      // +0x10
    virtual void CopyPayload(void* pSrc); // +0x14

    void SetNexUniqueID(u64 id);              // 0x00459938
    void SetPssPersonalDataStoreId(u64 id);   // 0x00459a64
    void SetSex(u8 sex);                      // 0x00459c5c
    s32 GetSerializeDataSize();               // 0x00459a38, the save blob's 0xc0 bytes
    u32 GetCountry() const;                   // 0x004c50c4
    u8 GetRomCode() const;                    // 0x004c5154
    u32 HasMegaRing() const;                  // 0x004c5180
    u8 GetRegionCode() const;                 // 0x004c528c
    u32 GetPrincipalId() const;               // 0x004c52a4
    u32 HasZenryokuRing() const;              // 0x004c5304
    u8 GetPokeLanguageId() const;             // 0x004c5348
    u32 GetSimpleAddressId() const;           // 0x004c5398
    u32 IsDressUpParamRomVersionNiji() const; // 0x004c53fc
    u32 GetID() const;                        // 0x004c5448
    u8 GetSex() const;                        // 0x004c5474
    u32 GetArea() const;                      // 0x004c547c

    // The 0xc0 payload bytes, in the order Reset writes them. The two
    // transferable ids are 64-bit values, so this record asks for 8-byte
    // alignment; retail's table is 0xcc bytes with 4-byte alignment, and
    // nothing embeds MyStatus by value, so only sizeof differs.
    // The 0x14-byte ICON_DATA record the trainer icon renders from. Only the
    // flag word the rom-version getter tests is named.
    struct IconData
    {
        u8 m_unk00[0xc]; // +0x5c
        u32 m_flags0c;   // +0x68, bit 30 set for a "Niji" (Ultra) dress-up parameter
        u8 m_unk10[4];   // +0x6c
    };

    struct Payload
    {
        u32 m_id;                     // +0x08, GetID
        u8 m_romCode;                 // +0x0c
        u8 m_gender;                  // +0x0d
        u8 m_unk0e;                   // +0x0e
        u8 m_unk0f;                   // +0x0f
        u64 m_pssPersonalDataStoreId; // +0x10
        u64 m_nexUniqueId;            // +0x18
        u64 m_transferableId;         // +0x20
        u64 m_transferableId2;        // +0x28
        u32 m_principalId;            // +0x30
        // One word: bits 16..23 area, bits 24..31 country, read whole by
        // GetSimpleAddressId.
        u32 m_simpleAddressId; // +0x34
        u16 m_unk38;           // +0x38
        u16 m_unk3a;           // +0x3a
        u8 m_regionCode;       // +0x3c
        u8 m_language;         // +0x3d
        bool m_isCoppacs;      // +0x3e
        u8 m_coppacsState;     // +0x3f
        u16 m_aName[13];       // +0x40
        u8 m_unk5a[2];         // +0x5a
        union
        {
            u8 m_aIconData[0x14]; // +0x5c
            IconData iconData;    // +0x5c
        };
        u8 m_unk70[0x10]; // +0x70
        u16 m_ringFlags;  // +0x78, bit 0 mega ring, bit 1 zenryoku ring
        u8 m_unk7a[0x46]; // +0x7a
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
