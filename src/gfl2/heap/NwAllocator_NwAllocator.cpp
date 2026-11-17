// gfl2::heap::NwAllocator::NwAllocator @ 0x0036061c (28-byte retail span,
// 0x0036061c..0x00360638: 24 bytes of code plus the 1-word literal pool).
// Stores the wrapped heap at +0x4 and publishes the vtable. The class declares
// its virtuals, so the constructor publishes the vptr through the compiler's
// `_ZTVN4gfl24heap11NwAllocatorE + 8` reference (exported from the raw data
// tail); armcc schedules that store last, as retail does.
//
// Image symbol: _ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE
#include <gfl2/heap/NwAllocator.h>

namespace gfl2
{
namespace heap
{
    NwAllocator::NwAllocator(CtrHeapBase* pHeap)
    {
        m_unk8[0] = 0; // only +0x8 is cleared; +0x9..+0xb stay as they were
        heap = pHeap;
    }
} // namespace heap
} // namespace gfl2
