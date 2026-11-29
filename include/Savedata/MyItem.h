#ifndef MOMIJIS_SAVEDATA_MY_ITEM_H
#define MOMIJIS_SAVEDATA_MY_ITEM_H

#include <nn/types.h>

// Savedata::MyItem (typeinfo 0x00627c2c, vtable 0x0064d36c), the item pouches a
// Savedata::SaveDataInterface implementation stores.
// The object is 0xe48 bytes: the 0xe28-byte pouch payload at +0x4 and seven
// ITEM_ST pointers that the constructor (0x00458818) seeds into that payload.
// GetPocketItem (0x004c4b54) maps a pocket id to one pointer; the offsets and
// capacities below are its switch:
//
//   id  field           payload offset  capacity
//   0   m_pItems        +0x000          427
//   1   m_pMedicine     +0xb74           60
//   2   m_pTMHMs        +0x9c4          108   (max stack 1)
//   3   m_pBerries      +0xc64           67
//   4   m_pKeyItems     +0x6ac          198   (max stack 1)
//   5   m_pZCrystals    +0xd70           35   (max stack 1)
//   6   m_pBattleItems  +0xdfc           11
//
//   +0x00 ~MyItem      0x00458880  Complete destructor: empty (`bx lr`).
//   +0x04 ~MyItem      0x0045887c  Deleting destructor: tail call to `operator delete` only.
//   +0x08 GetPayload      0x004587f0  Returns the payload pointer (this + 4).
//   +0x0c GetPayloadSize      0x00457bec  Returns the payload size (0xe28).
//   +0x10 Reset      0x00458698  Clears the 0xe28-byte item-pouch payload.
//   +0x14 CopyPayload      0x004587f8  Copies 0xe28 payload bytes in from the caller.

namespace Savedata
{
    class MyItem
    {
    public:
        // One 4-byte slot in the pouch arrays. The image decodes it through
        // MyItem::GetItemNum / IsNew / GetItemPocketPos, never as a whole word.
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

        // The 0xe28 bytes behind the interface, in the order the constructor
        // seeds it: Items, KeyItems, TMs, Medicine, Berries, ZCrystals,
        // BattleItems. 427+198+108+60+67+35+11 = 906 entries.
        struct POCKET_DATA
        {
            ITEM_ST aItems[427];       // +0x000
            ITEM_ST aKeyItems[198];    // +0x6ac
            ITEM_ST aTMHMs[108];       // +0x9c4
            ITEM_ST aMedicine[60];     // +0xb74
            ITEM_ST aBerries[67];      // +0xc64
            ITEM_ST aZCrystals[35];    // +0xd70
            ITEM_ST aBattleItems[11];  // +0xdfc
        };

        typedef char __size_check_POCKET_DATA[(sizeof(POCKET_DATA) == 0xe28) ? 1 : -1];
        typedef char __size_check_ITEM_ST[(sizeof(ITEM_ST) == 0x4) ? 1 : -1];

        enum
        {
            kPayloadSize = 0xe28,
            kItemsCapacity = 427,
            kMedicineCapacity = 60,
            kTMHMsCapacity = 108,
            kBerriesCapacity = 67,
            kKeyItemsCapacity = 198,
            kZCrystalsCapacity = 35,
            kBattleItemsCapacity = 11,
        };

        virtual ~MyItem();  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();  // +0x08
        virtual s32 GetPayloadSize();  // +0x0c
        virtual void Reset(void* pHeap);  // +0x10
        virtual void CopyPayload(void* pSrc);  // +0x14

        // Both views are the retail payload at +0x4: the interface slots
        // (GetPayload/GetPayloadSize/CopyPayload) treat it as 0xe28 bytes, the pocket
        // pointers below and the MyItem accessors go through `pockets`.
        union
        {
            u8 m_payload04[kPayloadSize];  // +0x04 byte view
            POCKET_DATA pockets;           // +0x04 typed view
        };

        ITEM_ST* m_pMedicine;    // +0xe2c -> m_payload04 + 0xb74
        ITEM_ST* m_pItems;       // +0xe30 -> m_payload04 + 0x000
        ITEM_ST* m_pTMHMs;       // +0xe34 -> m_payload04 + 0x9c4
        ITEM_ST* m_pBerries;     // +0xe38 -> m_payload04 + 0xc64
        ITEM_ST* m_pKeyItems;    // +0xe3c -> m_payload04 + 0x6ac
        ITEM_ST* m_pZCrystals;   // +0xe40 -> m_payload04 + 0xd70
        ITEM_ST* m_pBattleItems; // +0xe44 -> m_payload04 + 0xdfc
    };
}

#endif // MOMIJIS_SAVEDATA_MY_ITEM_H
