// gfl2::heap::CTRExpHeap::vfunc_15 @ 0x0036005c (72-byte retail span,
// 0x0036005c..0x003600a4).
// vtable slot +0x3c of gfl2::heap::CTRExpHeap (0x006490e0): resolves the block
// pointer through the heap's block helper (0x00360290) and reports success while
// the wrapped heap's critical section at +0x58 is entered and left, so the caller
// sees a stable answer.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap8vfunc_15EPv
//
// Lane: asm. The region between Enter and Leave is a compiled-out GFL_ASSERT: the
// four zeroed argument registers and the `mov r0,#1` / `mov r5,r0` pair that
// reloads the return value are what armcc leaves behind, and the same slot spends
// r5, r6, r7 and r8 on it. No source form reproduces that schedule
// (notes/asm_to_cpp.md).
//
// C++ shape: pInner = m_unk1c; u8* pBlock = func_00360290(p); pInner->lock.Enter();
//            ...; pInner->lock.Leave(); return true;
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap8vfunc_15EPv()
{
    IMPORT func_00360290
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push {r4, r5, r6, r7, r8, lr}
    ldr r5, [r0, #0x1c]
    mov r0, r1
    bl func_00360290
    mov r7, r0
    add r4, r5, #0x58
    mov r6, #1
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5EnterEv
    mov r2, r6
    mov r1, r7
    mov r0, r5
    mov r0, #1
    mov r5, r0
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5LeaveEv
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
}
}
