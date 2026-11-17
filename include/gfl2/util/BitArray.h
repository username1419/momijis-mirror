#ifndef MOMIJIS_GFL2_UTIL_BITARRAY_H
#define MOMIJIS_GFL2_UTIL_BITARRAY_H

#include <nn/types.h>

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}

namespace util
{
// gfl2::util::BitArray (typeinfo 0x0062... none: plain class), 0x10 bytes. A
// reference-counted bit set whose storage is allocated from a CtrHeapBase. The
// free-list allocators in System::nijiAllocator/System::nijiResidentAllocator
// keep two of them per free-list group.
class BitArray
{
public:
    BitArray* Initialize(u32 bitCount, heap::CtrHeapBase* pHeapBase); // 0x003645c4

private:
    u32 m_bitCount;             // 0x0
    u32 m_byteCount;            // 0x4  bitCount / 8, rounded up
    u32 m_refCount;             // 0x8
    void* m_pData;              // 0xc
};

typedef char __size_check_BitArray[(sizeof(BitArray) == 0x10) ? 1 : -1];
} // namespace util
} // namespace gfl2

#endif // MOMIJIS_GFL2_UTIL_BITARRAY_H
