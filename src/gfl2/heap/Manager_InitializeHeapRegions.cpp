// gfl2::heap::Manager::InitializeHeapRegions @ 0x0032818c (176-byte retail span,
// 0x0032818c..0x0032823c).
// Creates the two root heap regions at the top of the application memory area:
// heap 2 takes the last 0x14f000 bytes below the region limit, heap 3 the last
// 0x19f3000 bytes below base + size, and each is sized to that same tail. The
// GFLassertStop calls are the post-condition checks retail leaves in.
// GameSys::InitializeGameHeaps calls it once, before building the rest of the
// heap set on root heaps 2 and 3.
//
// Image symbol: _ZN4gfl24heap7Manager21InitializeHeapRegionsEv
//
// Lane: semantic. Retail materialises 0x08000000 in a register and adds the
// heap-2 offset to it (`mov r0,#0x8000000; add r6,r0,r4`); armcc 4.1 b894 folds
// the constant into the add's immediate (`add r0,r4,#0x8000000`) and keeps a
// different set of values live across the calls. The 176-byte section fills the
// span.
#include <gfl2/debug/Debug.h>
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>
#include <gfl2/heap/MemoryRegionDescriptor.h>

namespace
{

enum
{
    HEAP2_TAIL_SIZE = 0x14f000,      // heap 2 occupies the top of the region
    HEAP3_TAIL_SIZE = 0x19f3000,     // heap 3 starts at base + size - this
    HEAP2_ADDRESS_BASE = 0x08000000, // retail adds the heap-2 offset to this constant
};

} // namespace

namespace gfl2
{
namespace heap
{
    void Manager::InitializeHeapRegions()
    {
        u32 limit = GetMemoryRegionLimit();
        u32 heap2Offset = limit - HEAP2_TAIL_SIZE;
        u32 size = GetMemoryRegionSize();
        u32 heap3Offset = size - HEAP3_TAIL_SIZE;
        u32 base = GetMemoryRegionBase();

        InitializeHeap((CtrHeapBase*)(HEAP2_ADDRESS_BASE + heap2Offset), HEAP_ID_REGION, HEAP2_TAIL_SIZE, 0, false);
        if (!IsHeapCreated(HEAP_ID_REGION))
        {
            debug::GFLassertStop(0, 0, 0);
        }

        InitializeHeap((CtrHeapBase*)(base + heap3Offset), HEAP_ID_GAME, HEAP3_TAIL_SIZE, 0, false);
        if (IsHeapCreated(HEAP_ID_GAME))
        {
            return;
        }

        debug::GFLassertStop(0, 0, 0);
    }
} // namespace heap
} // namespace gfl2
