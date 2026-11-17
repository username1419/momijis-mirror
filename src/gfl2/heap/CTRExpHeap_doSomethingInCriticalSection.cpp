// gfl2::heap::CTRExpHeap::doSomethingInCriticalSection @ 0x00360148 (retail span
// 0x00360148..0x00360184, 60 bytes, plus the 4-byte literal pool at 0x00360180).
//
// Wrapper slot 3 of CTRExpHeap: enters the critical section of the nn::fnd heap at
// +0x1c, runs the callback 0x003600d4 on that heap with the object pointer as the
// third argument, and leaves the section with a tail branch so the `pop` restores
// the caller's frame first.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap28doSomethingInCriticalSectionEv
//
// Lane: asm. The class stem CTRExpHeap is also named by batch_33, so
// include/gfl2/heap/CtrExpHeap.h cannot carry the declaration this body needs; on
// top of that the callback is materialised as the fixed address 0x003600d4 (inside
// FUN_003600a4, which has no record of its own in
// build_tools/code_bin_functions.csv) and the section exit is a `b` after
// `pop {r4, r5, r6, r7, r8, lr}`, not a call.
//
// C++ equivalent:
//   void CTRExpHeap::doSomethingInCriticalSection()
//   {
//       nn::fnd::ExpHeapBase* pInner = startHeapInner;          // +0x1c
//       pInner->criticalSection.Enter();                        // +0x58
//       func_00175fc4(pInner, pCallback_003600d4, this);
//       pInner->criticalSection.Leave();
//   }
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap28doSomethingInCriticalSectionEv()
{
    IMPORT func_00175fc4
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r5, [r0, #0x1c]
    ldr r7, =0x003600d4
    add r4, r5, #0x58
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5EnterEv
    mov r2, r6
    mov r1, r7
    mov r0, r5
    bl func_00175fc4
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b _ZN2nn2os15CriticalSection5LeaveEv
}
}
