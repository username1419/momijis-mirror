// gfl2::heap::Manager::InitializeHeap @ 0x001049a8 (32-byte retail span,
// 0x001049a8..0x001049c8).
// Initialises the already-placed heap object pHeap and registers it in the
// manager's table under heapId. Retail forwards the literal pair (1, 0) to
// CreateHeapInternal: the preallocated flag is always true on this path and the
// allocation mode is always 0.
//
// Image symbol: _ZN4gfl24heap7Manager14InitializeHeapEPNS0_11CtrHeapBaseEiiib
#include <gfl2/heap/Manager.h>

namespace gfl2
{
namespace heap
{
    // The fifth parameter is not read: both call sites (Manager::CreateHeap
    // 0x0036082c and Manager::InitializeHeapRegions 0x0032818c) push an extra zero
    // word for it, so it is kept for the call shape only.
    void Manager::InitializeHeap(CtrHeapBase* pHeap, HeapId heapId, s32 heapSize, HeapType heapType,
                                 bool isPreallocated)
    {
        CreateHeapInternal(pHeap, heapId, heapSize, heapType, true, 0);
    }
} // namespace heap
} // namespace gfl2
