#ifndef MOMIJIS_SAVEDATA_MYITEM_ITEM_ST_H
#define MOMIJIS_SAVEDATA_MYITEM_ITEM_ST_H

#include <nn/types.h>

// Savedata::MyItem::ITEM_ST (Ghidra struct /Savedata/MyItem/ITEM_ST), one
// 4-byte slot in the pouch arrays that start at MyItem+0x4. Not polymorphic.
// This is the standalone Ghidra-path view; include/Savedata/MyItem.h carries
// the class-nested definition the ported TUs use.
//
// One u32, decoded by the MyItem accessors (GetItemNum @ 0x004c4a9c,
// IsNew @ 0x004c4cdc, GetItemPocketPos @ 0x004c4c18):
//   bits  0..9   item id
//   bits 10..19  stack count, clamped to 999 (0x3e7)
//   bits 20..29  free-space sort index; 0 means "not in the free-space list"
//   bit  30      new-item badge
//   bit  31      reserved; every accessor preserves it
namespace Savedata
{
namespace MyItem
{
class ITEM_ST
{
public:
    enum
    {
        ITEM_ID_SHIFT = 0,
        ITEM_ID_MASK = 0x3ff << ITEM_ID_SHIFT,
        COUNT_SHIFT = 10,
        COUNT_MASK = 0x3ff << COUNT_SHIFT,
        FREE_SPACE_INDEX_SHIFT = 20,
        FREE_SPACE_INDEX_MASK = 0x3ff << FREE_SPACE_INDEX_SHIFT,
        NEW_FLAG = 0x40000000,
        RESERVED_FLAG = 0x80000000,
    };

    u32 GetItemId() const { return (m_itemState & ITEM_ID_MASK) >> ITEM_ID_SHIFT; }
    u32 GetCount() const { return (m_itemState & COUNT_MASK) >> COUNT_SHIFT; }
    u32 GetFreeSpaceIndex() const { return (m_itemState & FREE_SPACE_INDEX_MASK) >> FREE_SPACE_INDEX_SHIFT; }
    bool IsNew() const { return (m_itemState & NEW_FLAG) != 0; }

private:
    u32 m_itemState; // 0x0
};

typedef char __size_check_ITEM_ST[(sizeof(ITEM_ST) == 0x4) ? 1 : -1];
}
}

#endif // MOMIJIS_SAVEDATA_MYITEM_ITEM_ST_H
