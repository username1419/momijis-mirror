// gfl2::heap::GflHeapAllocMemoryBlockAlign @ 0x00360818 (8-byte retail span,
// 0x00360818..0x00360820: `mov r3,#1; b AllocateHeapMemoryInternal`).
// Allocates `size` bytes from pHeap at the caller's alignment, zero-filled.
// This is the GflHeapBase allocation shape that takes the alignment as an
// argument; GflHeapAllocMemoryBlock 0x001089d0 is the same call at the heap's
// natural alignment.
//
// Image symbol: _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
#include <gfl2/heap/CtrHeapBase.h>

// src/AllocateHeapMemoryInternal.cpp: the shared allocation core (embedded
// assembler, its own scatter region).
void* AllocateHeapMemoryInternal(gfl2::heap::CtrHeapBase* pHeap, u32 size, s32 alignment, bool isClearMemory);

namespace gfl2
{
namespace heap
{
    void* GflHeapAllocMemoryBlockAlign(CtrHeapBase* pHeap, s32 size, s32 alignment)
    {
        return AllocateHeapMemoryInternal(pHeap, size, alignment, true);
    }
} // namespace heap
} // namespace gfl2
