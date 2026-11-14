// gfl2::util::BitArray::Initialize @ 0x003645c4 (0x38-byte retail span,
// 0x003645c4..0x003645fc).
// Records the requested bit count, allocates ceil(bitCount/8) bytes for the bit
// storage from the given heap and marks the array as owned (ref count 1).
// Callers allocate the 0x10-byte object themselves (operator new) and use the
// returned `this`.
//
// Image symbol: _ZN4gfl24util8BitArray10InitializeEjPNS_4heap11CtrHeapBaseE
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/util/BitArray.h>

namespace gfl2
{
namespace heap
{
    void* GflHeapAllocMemoryBlock(CtrHeapBase* pHeapBase, s32 size); // 0x001089d0
} // namespace heap
} // namespace gfl2

// Bytes needed for `bits` bits: the whole bytes, plus one for a partial byte.
static u32 CalcByteCount(u32 bits)
{
    return (bits >> 3) + ((bits & 7) != 0 ? 1 : 0);
}

namespace gfl2
{
namespace util
{
    BitArray* BitArray::Initialize(u32 bitCount, heap::CtrHeapBase* pHeapBase)
    {
        m_bitCount = bitCount;
        m_byteCount = CalcByteCount(bitCount);
        m_pData = heap::GflHeapAllocMemoryBlock(pHeapBase, m_byteCount);
        m_refCount = 1;
        return this;
    }
} // namespace util
} // namespace gfl2
