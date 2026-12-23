#ifndef MOMIJIS_FIELD_AREA_H
#define MOMIJIS_FIELD_AREA_H

#include <nn/types.h>

#include <gfl2/fs/BinLinkerAccessor.h>

// Field::Area (typeinfo 0x006267b8), 0xa0 bytes. The constructor at 0x003a35c8
// builds the area's private 0xc800-byte "AreaArcOpen" heap, the two 11-entry
// tables at +0x14 and +0x40, and the 11-entry BinLinkerAccessor array at +0x6c.
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
} // namespace gfl2

namespace Field
{
class Area
{
public:
    Area(gfl2::heap::CtrHeapBase* pHeap);         // 0x003a35c8
    enum DataIdx
    {
        // The accessor at 0x003a343c indexes the 11-entry tables above.
        DATA_IDX_COUNT = 0xb
    };

private:
    gfl2::heap::CtrHeapBase* m_pHeap;             // 0x00 created heap
    u16 m_unk4;                                   // 0x04
    u16 m_unk6;                                   // 0x06
    u32 m_unk8;                                   // 0x08
    u32 m_unkc;                                   // 0x0c
    u32 m_unk10;                                  // 0x10
    u32 m_aUnk14[0xb];                            // 0x14..0x3f
    u32 m_aUnk40[0xb];                            // 0x40..0x6b
    gfl2::fs::BinLinkerAccessor m_aUnk6c[0xb];    // 0x6c..0x97
    u32 m_unk98;                                  // 0x98
    u32 m_unk9c;                                  // 0x9c
};

typedef char __size_check_Area[(sizeof(Area) == 0xa0) ? 1 : -1];
} // namespace Field

#endif // MOMIJIS_FIELD_AREA_H
