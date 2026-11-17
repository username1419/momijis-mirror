// gfl2::heap::CTRExpHeap::Free @ 0x00360184 (retail span
// 0x00360184..0x003601b4, 48 bytes).
// vtable slot 25 of gfl2::heap::CTRExpHeap (0x006490e0). The exp heap it wraps
// is not thread-safe on its own, so the block is released under the critical
// section embedded in that heap: lock, release, unlock. The block header carries
// the heap id, so no heap argument is needed beyond the receiver.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap4FreeEPv
//
// Lane: asm. Retail keeps the wrapped heap in r5 and the critical section it
// derives from it in r4, while armcc 4.1 assigns r4 to the heap and r5 to the
// section for every spelling of the same body (a named section local, a local
// declared the other way round, or a repeated `startHeapInner->criticalSection`
// expression), and the third variant recomputes the section address instead of
// holding it. Length and control flow match; only that register pair is
// swapped, so the 48-byte span cannot be reproduced (the register-allocation
// class of notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap4FreeEPv()
{
    IMPORT func_00175ff8
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push {r4, r5, r6, lr}
    mov r6, r1
    ldr r5, [r0, #0x1c]
    add r4, r5, #0x58
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5EnterEv
    mov r1, r6
    mov r0, r5
    bl func_00175ff8
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN2nn2os15CriticalSection5LeaveEv
}
}
