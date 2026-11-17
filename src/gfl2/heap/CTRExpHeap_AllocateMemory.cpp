// gfl2::heap::CTRExpHeap vtable 0x006490e0 slot 24: allocates through the inner
// heap under its critical section.
//
// C++ equivalent:
//   void* CTRExpHeap::AllocateMemory(u32 size, s32 alignment)
//   {
//     cs.Enter();
//     void* p = inner->Allocate(size, alignment, 0, 0, false);
//     cs.Leave();
//     return p;
//   }
//
// Retail span 0x0035fe84..0x0035fee0 (92 bytes).
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap14AllocateMemoryEji()
{
    IMPORT func_00176038
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #8
    mov r8, r1
    mov sl, #0
    ldr r5, [r0, #0x1c]
    mov r9, r2
    mov r6, sl
    add r4, r5, #0x58
    mov r7, sl
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5EnterEv
    mov r3, sl
    mov r2, r9
    mov r1, r8
    mov r0, r5
    strd r6, [sp]
    bl func_00176038
    mov r5, r0
    mov r0, r4
    bl _ZN2nn2os15CriticalSection5LeaveEv
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
}
}
