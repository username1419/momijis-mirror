// gfl2::heap::CTRExpHeap::vfunc_18 @ 0x00360228 (retail span 0x00360228..0x00360268,
// 64 bytes, plus the 4-byte literal pool at 0x00360264).
//
// vtable slot 0x48: the same critical-section wrapper as
// doSomethingInCriticalSection, but the callback is the fixed address 0x00360114
// (FUN_00360114, 52 bytes) and the section is left with a real call before the
// function reports success.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap8vfunc_18Ev
//
// Lane: asm. The class stem CTRExpHeap is also named by batch_33, so
// include/gfl2/heap/CtrExpHeap.h cannot be given the declaration this body needs;
// the callback is also materialised from the pool word as 0x00360114 rather than
// from a symbol, and the epilogue is `bl Leave` followed by `mov r0, #1` and
// `pop {r4, r5, r6, r7, r8, pc}`, which no source form pins in place without that
// declaration.
//
// C++ equivalent:
//   bool CTRExpHeap::vfunc_18()
//   {
//       nn::fnd::ExpHeapBase* pInner = startHeapInner;          // +0x1c
//       pInner->criticalSection.Enter();                        // +0x58
//       func_00175fc4(pInner, pCallback_00360114, this);
//       pInner->criticalSection.Leave();
//       return true;
//   }
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap8vfunc_18Ev()
{
    IMPORT func_00175fc4
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r5, [r0, #0x1c]
    ldr r7, =0x00360114
    add r4, r5, #0x58
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5EnterEv
    mov r2, r6
    mov r1, r7
    mov r0, r5
    bl func_00175fc4
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5LeaveEv
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
}
}
