// gfl2::heap::CTRExpHeap vtable 0x006490e0 slot 10: free size of the inner heap.
//
// C++ equivalent:
//   u32 CTRExpHeap::GetFreeSize() { return inner->GetFreeSize(); }
//
// Retail span 0x003600a4..0x003600dc (56 bytes). The two trailing `bx lr`
// words are the shared no-op functions at 0x003600d4/0x003600d8 that the slot
// 3/4 callbacks point at; Ghidra never split them out of this span.
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap11GetFreeSizeEv()
{
    IMPORT func_00176adc
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push {r4, r5, r6, lr}
    ldr r5, [r0, #0x1c]
    add r4, r5, #0x58
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5EnterEv
    mov r0, r5
    bl func_00176adc
    mov r5, r0
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5LeaveEv
    mov r0, r5
    pop {r4, r5, r6, pc}
    bx lr
    bx lr
}
}
