#ifndef MOMIJIS_SAVEDATA_FIELDMENU_H
#define MOMIJIS_SAVEDATA_FIELDMENU_H

#include <nn/types.h>

// Savedata::FieldMenu (typeinfo 0x00627b30, vtable 0x0064d4b8), the field menu
// configuration: a 0x4c-byte payload at +0x04 laid out by FieldMenuPayload (the
// two rows of six entry ids, the ride shortcut and its new-flags byte, the
// selection field and the nickname buffer).
//   +0x00 ~FieldMenu complete  0x0045baec  empty
//   +0x04 ~FieldMenu deleting  0x0045bae8
//   +0x08 vfunc_2              0x0045baac  returns this + 4
//   +0x0c vfunc_3              0x0045afa8  returns 0x4c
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
    u32 m_unk00 : 1;   // bit 0
    u32 cursor : 2;    // bits 1..2, one-hot cursor row (bit 0 = row 0)
    u32 selected : 12; // bits 3..14, one bit per menu entry id
    u32 m_unk0f : 17;  // bits 15..31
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
    s32 rideShortcut;     // +0x18, -1 when unset
    u8 rideNewFlags;      // +0x1c
    u8 m_unk1d[0x13];     // +0x1d
    FieldMenuFlags flags; // +0x30
    u8 abNickname[0x1a];  // +0x34
    u8 m_unk4e[2];        // +0x4e
};

class FieldMenu
{
public:
    enum
    {
        kPayloadSize = 0x4c
    };

    virtual ~FieldMenu();                 // +0x00 complete, +0x04 deleting
    virtual void* vfunc_2();              // +0x08
    virtual s32 vfunc_3();                // +0x0c
    virtual void Reset();                 // +0x10
    virtual void CopyPayload(void* pSrc); // +0x14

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
