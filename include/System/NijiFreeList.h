#ifndef MOMIJIS_SYSTEM_NIJIFREELIST_H
#define MOMIJIS_SYSTEM_NIJIFREELIST_H

#include <nn/types.h>

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace util
{
class BitArray;
}
} // namespace gfl2

namespace System
{
// One niji free-list group: two BitArrays describing the block, and the two
// 0x800-byte maps (256 x {u32 offset, u32 size}) that are pre-filled with -1.
// The two groups live back to back at 0x00670184 (raw data tail): group 0 for
// System::nijiAllocator, group 1 for System::nijiResidentAllocator.
struct NijiFreeList
{
    gfl2::util::BitArray* pAllocBits;   // +0x00
    gfl2::util::BitArray* pFreeBits;    // +0x04
    u32* pAllocMap;                     // +0x08
    u32* pFreeMap;                      // +0x0c
};

extern NijiFreeList g_nijiFreeLists[2]; // 0x00670184
} // namespace System

#endif // MOMIJIS_SYSTEM_NIJIFREELIST_H
