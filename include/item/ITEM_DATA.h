#ifndef MOMIJIS_ITEM_ITEM_DATA_H
#define MOMIJIS_ITEM_ITEM_DATA_H

#include <nn/types.h>

// item::ITEM_DATA (Ghidra struct /item/ITEM_DATA), 0x28 bytes, not polymorphic.
namespace item
{
class ITEM_DATA
{
public:
    void GetParam(u8);  // 0x004b8314

private:
    u16 m_unk0;         // 0x0
    u8 m_unk2[0x6];     // 0x2
    u16 m_unk8;         // 0x8
    u8 m_unkA[0x1a];    // 0xa
    u32 m_unk24;        // 0x24
};

typedef char __size_check_ITEM_DATA[(sizeof(ITEM_DATA) == 0x28) ? 1 : -1];
}

#endif // MOMIJIS_ITEM_ITEM_DATA_H
