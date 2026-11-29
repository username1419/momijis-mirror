// Savedata::MyItem::GetPayloadSize @ 0x00457bec (12-byte retail span,
// 0x00457bec..0x00457bf8).
// Returns the item-pouch payload size the save block reserves at +0x04; the
// loader and the checksum walk both ask this slot for it. The 0xe28 bytes are
// the seven ITEM_ST arrays of Savedata/MyItem.h.
//
// Image symbol: _ZN8Savedata6MyItem7GetPayloadSizeEv
#include <Savedata/MyItem.h>

s32 Savedata::MyItem::GetPayloadSize()
{
    return kPayloadSize;
}
