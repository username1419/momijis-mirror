#ifndef MOMIJIS_SAVEDATA_FIELDMENU_H
#define MOMIJIS_SAVEDATA_FIELDMENU_H

#include <nn/types.h>

// Savedata::FieldMenu (typeinfo 0x00627b30, vtable 0x0064d4b8), the field menu
// configuration: 0x4c-byte payload at +0x4 (six entry ids at +0xc, six at
// +0x12, a 32-bit bitmask at +0x30) and the cursor/selection state at +0x18.
//   +0x00 ~FieldMenu complete  0x0045baec  empty
//   +0x04 ~FieldMenu deleting  0x0045bae8
//   +0x08 vfunc_2              0x0045baac  returns this + 4
//   +0x0c vfunc_3              0x0045afa8  returns 0x4c
//   +0x10 Reset              0x0045b9b8  reset the menu to defaults
//   +0x14 CopyPayload              0x0045bab4  copy 0x4c bytes in
namespace Savedata
{
    class FieldMenu
    {
    public:
        enum { kPayloadSize = 0x4c };

        virtual ~FieldMenu();    // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2(); // +0x08
        virtual s32 vfunc_3();   // +0x0c
        virtual void Reset();  // +0x10
        virtual void CopyPayload(void* pSrc);  // +0x14

        // The 0x4c-byte payload at +0x04. `Reset` walks it as: +0x04 reserved (8),
        // +0x0c/+0x12 the two rows of six entry ids, +0x18 the ride shortcut,
        // +0x1c the ride flags, +0x30 the menu selection mask, +0x34 the nickname.
        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_FIELDMENU_H
