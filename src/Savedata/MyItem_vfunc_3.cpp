// Savedata::MyItem::vfunc_3 @ 0x00457bec (12-byte retail span,
// 0x00457bec..0x00457bf8).
// Returns the item-pouch payload size the save block reserves at +0x04; the
// loader and the checksum walk both ask this slot for it.
//
// Image symbol: _ZN8Savedata6MyItem7vfunc_3Ev
#include <Savedata/MyItem.h>

s32 Savedata::MyItem::vfunc_3()
{
    return kPayloadSize;
}
