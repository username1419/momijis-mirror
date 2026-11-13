// gfl2::heap::NwAllocator::NwAllocator @ 0x0036061c (28-byte retail span,
// 0x0036061c..0x00360638: 24 bytes of code plus the 1-word literal pool).
// Stores the wrapped heap at +0x4 and publishes the vtable. The vptr store uses
// the fixed retail address 0x006491e0 (NwAllocator's table 0x006491d8 + 8), so
// no _ZTV is emitted and this ctor can stay plain C++.
//
// Image symbol: _ZN4gfl24heap11NwAllocatorC1EP11CtrHeapBase
#include <gfl2/heap/NwAllocator.h>

namespace gfl2
{
namespace heap
{
    NwAllocator::NwAllocator(CtrHeapBase* pHeap)
    {
        m_unk8[0] = 0; // only +0x8 is cleared; +0x9..+0xb stay as they were
        heap = pHeap;
        *(u32*)this = 0x006491e0; // vptr last, as retail's ctor does
    }
} // namespace heap
} // namespace gfl2
