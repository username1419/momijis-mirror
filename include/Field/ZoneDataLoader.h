#ifndef MOMIJIS_FIELD_ZONEDATALOADER_H
#define MOMIJIS_FIELD_ZONEDATALOADER_H

#include <nn/types.h>

#include <gfl2/fs/Result.h>

// Field::ZoneDataLoader (typeinfo 0x006267c4, vtable 0x00649d80), 0x24 bytes.
// The constructor at 0x003970fc initialises the heap pointer, the file manager
// and the result, then clears the two loaded-data slots at +0x14/+0x18 and
// +0x1c/+0x20.
namespace gfl2
{
namespace fs
{
class AsyncFileManager;
}
namespace heap
{
class CtrHeapBase;
}
} // namespace gfl2

namespace Field
{
class ZoneDataLoader
{
public:
    ZoneDataLoader();                                  // 0x003970fc
    virtual ~ZoneDataLoader();                         // 0x00397148 complete, 0x00397144 deleting
    bool Open(gfl2::heap::CtrHeapBase* pHeapBase);     // 0x00396d7c
    bool Load();                                       // 0x00396e4c

private:
    gfl2::heap::CtrHeapBase* m_pHeap04;                // 0x04
    gfl2::fs::AsyncFileManager* m_pFileManager08;      // 0x08
    gfl2::fs::Result m_result0c;                       // 0x0c
    void* m_pZoneData14;                               // 0x14, loaded zone data
    u32 m_zoneCount18;                                 // 0x18, GetZoneNum reads this
    void* m_pZoneData1c;                               // 0x1c, second loaded block
    u32 m_zoneCount20;                                 // 0x20
};

typedef char __size_check_ZoneDataLoader[(sizeof(ZoneDataLoader) == 0x24) ? 1 : -1];
} // namespace Field

#endif // MOMIJIS_FIELD_ZONEDATALOADER_H
