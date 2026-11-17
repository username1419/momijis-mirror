// gfl2::heap::CTRExpHeap::vfunc_4 @ 0x003601ec (retail span
// 0x003601ec..0x00360228, 60 bytes, the last word being the callback literal).
// vtable slot 4 of gfl2::heap::CTRExpHeap (0x006490e0). Runs the wrapped heap's
// critical section around a shared helper (0x00175fc4) that takes a callback: the
// callback is the 4-byte `bx lr` at 0x003600d8, i.e. the operation is a no-op and
// the whole slot exists to keep the lock protocol uniform.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap7vfunc_4EPv
//
// Lane: asm. The callback address 0x003600d8 has no image symbol: it is the tail
// of FUN_003600a4, a neighbouring 4-byte function no split has separated out, so
// a C++ body could only spell it as an integer-to-pointer literal (which the
// style forbids) and would still have to place the pool word at exactly the
// displacement retail loads it from. The callee itself (func_00175fc4) has no
// recovered identity either.

extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap7vfunc_4EPv()
{
    IMPORT func_00175fc4
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    ldr r5, [r0, #0x1c]
    ldr r7, =0x003600d8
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
