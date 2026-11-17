// gfl2::heap::GflHeapBase::GetNextHeap @ 0x00360434 (8-byte retail span,
// 0x00360434..0x0036043c). Returns the next heap in the per-heap-id list, the
// link SetNextHeap writes at +0x0c; the heap manager walks it to reach every
// heap that shares an id.
//
// Image symbol: _ZN4gfl24heap11GflHeapBase11GetNextHeapEv
#include <gfl2/heap/GflHeapBase.h>

namespace gfl2
{
    namespace heap
    {
        CtrHeapBase* GflHeapBase::GetNextHeap()
        {
            return nextHeap;
        }
    } // namespace heap
} // namespace gfl2
