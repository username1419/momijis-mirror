// AllocateHeapMemoryInternal @ 0x00108898 (312-byte retail span,
// 0x00108898..0x001089d0; the compiled section is 308 bytes, zero-padded to
// fit).
//
// The allocation core behind `new (pHeap) T` and the two GflHeapAllocMemoryBlock
// entry points: it adds the heap alignment adjustment (0x20, or |alignment| when
// that is larger) to the requested size, allocates that much, clears the whole
// block when the caller asked for it, writes the 0x20-byte block header just
// before the returned pointer (the heap id, the adjustment as a halfword at +4,
// then slot 27's hook at +6), copies the header to the block start when the
// adjustment exceeds 0x20, and takes a reference on the heap. A failed
// allocation calls slot 3 and stops.
//
// Image symbol: _Z26AllocateHeapMemoryInternalPN4gfl24heap11CtrHeapBaseEjib
//
// The adjustment is GflHeapBase::CalcAllocateAdjustSize
// (include/gfl2/heap/GflHeapBase.h), which retail inlined here.
//
// Lane: semantic. Only slot 27's argument differs: retail passes
// r1 = &blockHeader[6], which the pinned `virtual void vfunc_27()` cannot
// express (every slot-27 body in the image ignores r1 - GflHeapBase's is
// `bx lr`, GflHeapBaseLower's forwards to another heap's slot 27). That leaves
// the section one instruction shorter than retail's 312 bytes, so gen_stubs.py
// pads 4 bytes at the end. The two GFL_ASSERT sites do not differ: the build
// links with `--inline` (CMakeLists.txt), so armlink folds the 4-byte
// gfl2::debug::GFLassert leaf and leaves retail's argument setup plus the
// `mov r0, r0` barrier (0xe1a00000) at +0x54 and +0x10c. armcc also assigns
// r4/r5/r7/r9 where retail uses r5/r4/r8/r7.
#include <string.h>

#include <gfl2/heap/CtrHeapBase.h>

namespace
{
    // The 0x20-byte header retail writes immediately before the returned block.
    struct AllocateBlockHeader
    {
        s32 heapId;      // +0x00, GflHeapBase slot 8
        u16 adjustSize;  // +0x04, the alignment adjustment
        u8 unk06[0x1a];  // +0x06, slot 27 receives this address; contents unknown
    };
} // namespace

void* AllocateHeapMemoryInternal(gfl2::heap::CtrHeapBase* pHeap, u32 size, s32 alignment, bool isClearMemory)
{
    s32 adjustSize = pHeap->CalcAllocateAdjustSize(alignment);
    void* pBuf = pHeap->AllocateMemory(size + adjustSize, alignment);
    if (pBuf == NULL)
    {
        pHeap->vfunc_3();
        GFL_ASSERT(0);
        GFL_ASSERT_STOP(0);
        return NULL;
    }

    // ---- clear, then build the block header in front of the returned pointer ----
    if (isClearMemory)
    {
        memset(pBuf, 0, size + adjustSize);
    }

    // AllocateMemory's void* is the allocator boundary, and the header retail
    // writes raw at the front of the block is a byte view; both casts are the
    // source_style section 6 exceptions.
    u8* pReturned = (u8*)pBuf + adjustSize;
    AllocateBlockHeader* pBlockHeader = (AllocateBlockHeader*)(pReturned - 0x20);
    pBlockHeader->heapId = pHeap->GetHeapId();
    pBlockHeader->adjustSize = (u16)adjustSize;
    // Retail hands &blockHeader[6] to slot 27 in r1; the pinned `Ev` signature
    // carries no argument, and the implementations in this image ignore r1.
    pHeap->vfunc_27();

    if (adjustSize > 0x20)
    {
        memcpy(pBuf, pBlockHeader, 0x20);
    }

    pHeap->IncrementReferenceCount();
    return pReturned;
}
