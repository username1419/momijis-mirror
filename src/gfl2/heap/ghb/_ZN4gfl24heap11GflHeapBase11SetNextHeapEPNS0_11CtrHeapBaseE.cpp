// gfl2::heap::GflHeapBase::SetNextHeap @ 0x0036043c (8-byte retail span,
// 0x0036043c..0x00360444).
// Records the heap this one delegates to. The base implementation is vtable slot
// 26 and stores the pointer only; the derived heaps override it when the next
// heap is owned rather than borrowed.
//
// Image symbol: _ZN4gfl24heap11GflHeapBase11SetNextHeapEPNS0_11CtrHeapBaseE
#include <gfl2/heap/GflHeapBase.h>

namespace gfl2
{
namespace heap
{
    void GflHeapBase::SetNextHeap(CtrHeapBase* pNextHeap)
    {
        nextHeap = pNextHeap;
    }
} // namespace heap
} // namespace gfl2
