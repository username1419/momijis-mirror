// gfl2::heap::GflHeapAllocMemoryBlock @ 0x001089d0 (52-byte retail span,
// 0x001089d0..0x00108a04).
// Allocates `size` bytes from pHeapBase at that heap's natural alignment,
// zero-filled, and returns the block. Callers that need a different alignment
// or no zero-fill use GflHeapAllocMemoryBlockAlign / AllocateHeapMemoryInternal
// directly.
//
// Image symbol: _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
#include <gfl2/heap/CtrHeapBase.h>

// src/AllocateHeapMemoryInternal.cpp: the shared allocation core (embedded
// assembler, its own scatter region).
void* AllocateHeapMemoryInternal(gfl2::heap::CtrHeapBase* pHeap, u32 size, s32 alignment, bool isClearMemory);

namespace gfl2
{
namespace heap
{
    void* GflHeapAllocMemoryBlock(CtrHeapBase* pHeapBase, s32 size)
    {
        s32 alignment = pHeapBase->GetHeapAlignment();
        return AllocateHeapMemoryInternal(pHeapBase, size, alignment, true);
    }
} // namespace heap
} // namespace gfl2
