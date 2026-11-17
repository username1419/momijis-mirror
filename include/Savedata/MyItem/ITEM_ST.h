#ifndef MOMIJIS_SAVEDATA_MYITEM_ITEM_ST_H
#define MOMIJIS_SAVEDATA_MYITEM_ITEM_ST_H

#include <nn/types.h>

// Savedata::MyItem::ITEM_ST (Ghidra struct /Savedata/MyItem/ITEM_ST), 0x4 bytes, not polymorphic.
namespace Savedata
{
namespace MyItem
{
class ITEM_ST
{
public:

private:
    u8 m_unk0[0x4];                              // 0x0
};

typedef char __size_check_ITEM_ST[(sizeof(ITEM_ST) == 0x4) ? 1 : -1];
}
}

#endif // MOMIJIS_SAVEDATA_MYITEM_ITEM_ST_H
