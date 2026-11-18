// gfl2::heap::Manager::CreateHeap @ 0x0036082c (108-byte retail span,
// 0x0036082c..0x00360897).
// Reserves heapSize bytes for heap heapId through the manager's allocation core
// and hands the block to CreateHeapInternal, which lays the real heap over it.
// pName is part of retail's signature but CreateHeapInternal takes no name, so
// it is dropped here; retail does not read it either.
//
// Image symbol: _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
//
// Lane: semantic. The body is instruction-for-instruction retail except for the
// register pair armcc picks for pHeapBase and heapSize (r5/r6 swapped, every
// use follows); no source spelling of the same two parameters reproduces
// retail's assignment.
#include <gfl2/heap/Manager.h>

// src/AllocateHeapMemoryInternal.cpp: the shared allocation core (embedded
// assembler, its own scatter region).
void* AllocateHeapMemoryInternal(gfl2::heap::CtrHeapBase* pHeap, u32 size, s32 alignment, bool isClearMemory);

namespace gfl2
{
namespace heap
{
    void Manager::CreateHeap(CtrHeapBase* pHeapBase, HeapId heapId, s32 heapSize, HeapType heapType,
                             bool negativeAlignment, const char* pName)
    {
        // A negative alignment flag means "allocate downwards": retail negates the
        // heap's own alignment instead of passing a separate mode.
        s32 alignment = pHeapBase->GetHeapAlignment();
        if (negativeAlignment)
        {
            alignment = -alignment;
        }

        GflHeapBase* pGflHeap = (GflHeapBase*)AllocateHeapMemoryInternal(pHeapBase, heapSize, alignment, false);
        CreateHeapInternal(pGflHeap, heapId, heapSize, heapType, 0, 0);
    }
} // namespace heap
} // namespace gfl2
