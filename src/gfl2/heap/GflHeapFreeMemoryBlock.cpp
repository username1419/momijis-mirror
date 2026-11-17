// gfl2::heap::GflHeapFreeMemoryBlock @ 0x00360758 (retail span
// 0x00360758..0x00360808, 176 bytes).
//
// Releases a block handed out by GflHeapAllocMemoryBlock*. The block header in
// front of the payload carries the heap id at -0x20 and the header size at -0x1c;
// the payload is preceded by that size and returned to the heap the id resolves to.
// When the owning heap is the one the id resolves to, the reference count is dropped
// before the free, otherwise after it, and both branches end in a tail call
// (gfl2::heap::GflHeapBase slots 0x20 GetHeapId, 0x54 DecrementReferenceCount and
// 0x64 Free).
//
// Image symbol: _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
//
// Lane: asm. armcc compiles the source form below to 164 bytes: it reloads the heap
// id through `[r4, #-0x20]` instead of keeping the header pointer in r6 the way
// retail's `sub r6, r4, #0x20` does, and it drops the five-instruction
// zero-argument filler plus `mov r0, r0` barrier that retail carries before the
// second GetHeapByHeapId call.
//
// C++ equivalent:
//   void GflHeapFreeMemoryBlock(void* pBlock)
//   {
//       if (pBlock == NULL)
//           return;
//
//       u8* pHeader = pBlock - 0x20;                     // HeapId at +0x0, u16 size at +0x4
//       HeapId heapId = *(HeapId*)pHeader;
//       CtrHeapBase* pHeap = Manager::GetHeapByHeapId(heapId);
//       if (pHeap->GetHeapId() == heapId)                // vtable slot 0x20
//       {
//           pHeap->DecrementReferenceCount();            // slot 0x54
//           pHeap->Free(pBlock - *(u16*)(pHeader + 4));  // slot 0x64
//       }
//       else
//       {
//           pHeap = Manager::GetHeapByHeapId(heapId);    // retail looks the id up twice
//           pHeap->Free(pBlock - *(u16*)(pHeader + 4));
//           pHeap->DecrementReferenceCount();
//       }
//   }
extern "C"
{
__asm void _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi

    stmdb   sp!, {r4, r5, r6, lr}
    movs    r4, r0
    beq     L_00360804
    ldr     r0, [r4, #-0x20]
    bl      _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov     r5, r0
    ldr     r0, [r0, #0x0]
    sub     r6, r4, #0x20
    ldr     r1, [r0, #0x20]
    mov     r0, r5
    blx     r1
    ldr     r1, [r6, #0x0]
    cmp     r0, r1
    beq     L_003607d8
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    ldr     r0, [r6, #0x0]
    bl      _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr     r2, [r0, #0x0]
    ldrh    r1, [r4, #-0x1c]
    mov     r5, r0
    ldr     r2, [r2, #0x64]
    sub     r1, r4, r1
    blx     r2
    ldr     r0, [r5, #0x0]
    ldr     r1, [r0, #0x54]
    mov     r0, r5
    ldmia   sp!, {r4, r5, r6, lr}
    bx      r1
L_003607d8
    ldr     r0, [r5, #0x0]
    ldr     r1, [r0, #0x54]
    mov     r0, r5
    blx     r1
    ldrh    r0, [r4, #-0x1c]
    sub     r1, r4, r0
    ldr     r0, [r5, #0x0]
    ldr     r2, [r0, #0x64]
    mov     r0, r5
    ldmia   sp!, {r4, r5, r6, lr}
    bx      r2
L_00360804
    ldmia   sp!, {r4, r5, r6, pc}
}
}
