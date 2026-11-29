// gfl2::heap::CTRExpHeap vtable 0x006490e0 slot 11: largest allocatable block
// of the inner heap minus the 0x20-byte header.
//
// C++ equivalent:
//   u32 CTRExpHeap::GetMaxAllocatableSize()
//   { return inner->GetMaxAllocatableSize(4) - 0x20; }
//
// Retail span 0x003600dc..0x00360114 (56 bytes).
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap21GetMaxAllocatableSizeEv()
{
    IMPORT func_00176b10
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push {r4, r5, r6, lr}
    mov r6, #4
    ldr r5, [r0, #0x1c]
    add r4, r5, #0x58
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5EnterEv
    mov r1, r6
    mov r0, r5
    bl func_00176b10
    mov r5, r0
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5LeaveEv
    sub r0, r5, #0x20
    pop {r4, r5, r6, pc}
}
}
