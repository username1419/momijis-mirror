// gfl2::heap::CTRExpHeap::vfunc_2 @ 0x0035ff90 (124-byte retail span,
// 0x0035ff90..0x0036000c).
// vtable 0x006490e0 slot 2: resizes the allocation block behind a user pointer
// (its 0x20-byte header sits at -0x20 and the stored adjust size at -0x1c) to
// `delta + adjustSize`, under the inner heap's critical section. Asserts when
// the resize fails.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap7vfunc_2EPvi
//
// Lane: asm. armcc gives the user pointer r5 and the inner heap r4, while retail
// keeps the pointer in r7, the heap in r5 and the section address in r4; the
// error arm's four zeroed GFLassert arguments and its `mov r0,r0` barrier are
// reproduced, but the register assignment at the top is not. Same length,
// same control flow, only the r4/r5/r7 assignment differs (see the Free port at
// src/gfl2/heap/CTRExpHeap_Free.cpp for the same class of mismatch).
//
// C++ equivalent:
//   void CTRExpHeap::vfunc_2(void* pBlock, s32 delta)
//   {
//       nn::fnd::ExpHeapBase* pInnerHeap = startHeapInner;
//       void* pInnerBlock = func_00360290(pBlock);
//       u16 adjustSize = *(u16*)((u8*)pBlock - 0x1c);
//       pInnerHeap->criticalSection.Enter();
//       if (!func_001766c8(pInnerHeap, pInnerBlock, delta + adjustSize))
//           GFLassert(NULL, 0, 0, NULL);
//       pInnerHeap->criticalSection.Leave();
//   }
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap7vfunc_2EPvi()
{
    IMPORT func_00360290
    IMPORT func_001766c8
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r2
    ldr r5, [r0, #0x1c]
    mov r7, r1
    mov r0, r1
    bl func_00360290
    mov r8, r0
    mov r1, r7
    mov r0, r4
    ldrh r0, [r1, #-0x1c]
    add r6, r6, r0
    add r4, r5, #0x58
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5EnterEv
    mov r2, r6
    mov r1, r8
    mov r0, r5
    bl func_001766c8
    mov r5, r0
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5LeaveEv
    cmp r5, #0
    bne L_00360008
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
L_00360008
    pop {r4, r5, r6, r7, r8, pc}
}
}
