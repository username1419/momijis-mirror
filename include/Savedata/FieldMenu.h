#ifndef MOMIJIS_SAVEDATA_FIELDMENU_H
#define MOMIJIS_SAVEDATA_FIELDMENU_H

#include <nn/types.h>

// Savedata::FieldMenu (typeinfo 0x00627b30, vtable 0x0064d4b8), the field menu
// configuration: a 0x4c-byte payload at +0x04 laid out by FieldMenuPayload (the
// two rows of six entry ids, the ride shortcut and its new-flags byte, the
// selection field and the nickname buffer).
//   +0x00 ~FieldMenu complete  0x0045baec  empty
//   +0x04 ~FieldMenu deleting  0x0045bae8
//   +0x08 GetPayload              0x0045baac  returns this + 4
//   +0x0c GetPayloadSize              0x0045afa8  returns 0x4c
//   +0x10 Reset              0x0045b9b8  reset the menu to defaults
//   +0x14 CopyPayload              0x0045bab4  copy 0x4c bytes in
namespace Savedata
{
// The selection word at +0x30. `Reset` selects row 0 through `cursor` and
// rebuilds `selected` one entry bit at a time; every store of it truncates
// to the 12-bit field (`lsl #20` / `lsr #20` in retail), which is what a
// 12-bit field emits.
struct FieldMenuFlags
{
    u32 menuPage : 1;     // bit 0, GetMenuPage
    u32 cursor : 2;       // bits 1..2, one-hot cursor row (bit 0 = row 0)
    u32 selected : 12;    // bits 3..14, one bit per menu entry id
    u32 m_unk0f : 13;     // bits 15..27
    u32 nicknameType : 2; // bits 28..29, GetNicknameType
    u32 m_unk1e : 2;      // bits 30..31
};

// The 0x4c-byte payload at +0x04, as `Reset` and `MoveEntry` walk it. The
// offsets are the image's (`/Savedata/FieldMenu`): the two six-entry rows of
// menu entry ids, the ride shortcut and its new-flags byte, the selection
// mask and the nickname buffer. Everything outside those is unnamed.
struct FieldMenuPayload
{
    u8 m_unk00[8];        // +0x04
    u8 abEntryIdRow0[6];  // +0x0c
    u8 abEntryIdRow1[6];  // +0x12
    union
    {
        s32 rideShortcut;   // +0x18, -1 when unset (Reset writes the whole word)
        u8 aRideShortcut[4]; // +0x18, one byte per RideKeyID
    };
    u8 rideNewFlags;        // +0x1c, IsRideNewFlag tests one bit per RideID
    u8 rotomCharacter;      // +0x1d, Get/SetRotomCharacter
    u16 rotomFriendship;    // +0x1e, GetRotomFriendship
    u32 aRotomCounter[3];   // +0x20, InitRotomCharacterCounter zeroes the three
    u8 m_unk2c;             // +0x2c
    u8 rotomRequest;        // +0x2d, GetRotomRequest
    u8 rotomTalkFlags;      // +0x2e, bit 1 rotopon friendship, bits 2..7 talk start count
    u8 m_unk2f;             // +0x2f
    FieldMenuFlags flags;   // +0x30
    u8 abNickname[0x1a];    // +0x34
    u8 m_unk4e[2];          // +0x4e
};

class FieldMenu
{
public:
    enum
    {
        kPayloadSize = 0x4c
    };

    // Types only: retail's symbols name all five, no ported body reads a value.
    enum RideID
    {
        RIDE_ID_NONE = 0
    };

    enum RideKeyID
    {
        RIDE_KEY_ID_NONE = 0
    };

    enum RotomCharacter
    {
        ROTOM_CHARACTER_NONE = 0
    };

    virtual ~FieldMenu();                 // +0x00 complete, +0x04 deleting
    virtual void* GetPayload();              // +0x08
    virtual s32 GetPayloadSize();                // +0x0c
    virtual void Reset();                 // +0x10
    virtual void CopyPayload(void* pSrc); // +0x14

    u32 IsRideNewFlag(RideID ride);                     // 0x0045b064
    u8 GetRideShortcut(RideKeyID key);                  // 0x0045b524
    u8 GetRotomRequest();                               // 0x0045b530
    void SetRideShortcut(RideKeyID key, RideID ride);   // 0x0045b554
    u8 GetRotomCharacter();                             // 0x0045b708
    void SetRotomCharacter(RotomCharacter character);   // 0x0045b73c
    u16 GetRotomFriendship();                           // 0x0045b8b4
    void ClearFriendshipRotopon();                      // 0x0045b8bc
    void InitRotomTalkStartCount();                     // 0x0045b8cc
    void InitRotomCharacterCounter();                   // 0x0045b9a4
    u32 GetMenuPage() const;                            // 0x004c5820
    u32 GetNicknameType() const;                        // 0x004c58b0

    // The same 0x4c bytes twice: the save interface hands the payload in and
    // out as an opaque block, the two menu functions walk it by name.
    union
    {
        u8 m_payload04[kPayloadSize]; // +0x04
        FieldMenuPayload payload;     // +0x04
    };
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_FIELDMENU_H
