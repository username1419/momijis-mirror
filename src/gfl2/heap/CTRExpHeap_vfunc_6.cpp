// gfl2::heap::CTRExpHeap::vfunc_6 @ 0x003601b4 (retail span 0x003601b4..0x003601ec,
// 56 bytes).
// Enters and immediately leaves the critical section that lives at inner heap +0x58,
// and reports success.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap7vfunc_6Ev
//
// Embedded asm: the true result is materialised into r5 before Leave is called and
// returned from there, a survivor schedule armcc does not keep for a bool return.
//
// C++: bool CTRExpHeap::vfunc_6() { pInner->criticalSection.Enter();
// pInner->criticalSection.Leave(); return true; }
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap7vfunc_6Ev()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push {r4, r5, r6, lr}
    mov r6, #1
    ldr r5, [r0, #0x1c]
    add r4, r5, #0x58
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5EnterEv
    mov r1, r6
    mov r0, r5
    mov r0, #1
    mov r5, r0
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5LeaveEv
    mov r0, r5
    pop {r4, r5, r6, pc}
}
}
