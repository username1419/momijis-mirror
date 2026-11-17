// gfl2::lyt::DrawingLytWkManager::~DrawingLytWkManager (deleting) @ 0x00359090
// (140-byte retail span, 0x00359090..0x0035911c).
// Deleting destructor of the layout work manager: publishes the vptr, then for
// both worker slots at +0xc and +0x1c waits on the thread at +0xc (ThreadStatic::
// CurrentSleep(30)), frees the buffer at +0x14 of each slot with delete[] and
// clears it, and finally hands the manager itself to operator delete.
//
// Image symbol: _ZN4gfl23lyt19DrawingLytWkManagerD0Ev
//
// Lane: asm. The vptr is a fixed literal from the pool (0x0064901c) with no
// exported `_ZTV`, a C++ destructor definition emits D0/D1/D2 together where this
// span holds D0 alone, and the slot loop carries armcc's compiled-out-assert block
// (`mov r0..r3,#0`, `mov r0,r0`, one `nop`) between the test and the sleep.
//
// C++ shape: for (i = 0; i < 2; i++) { pSlot = &m_aSlots[i];
//              if (pSlot->pThread != NULL) { CurrentSleep(30); delete[] pSlot->pBuffer; pSlot->pBuffer = NULL; } }
//            operator delete(this);
extern "C"
{
__asm void _ZN4gfl23lyt19DrawingLytWkManagerD0Ev()
{
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #116]
    mov r7, r4
    str r0, [r6]
L_003590a8
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #12]
    cmp r0, #0
    beq L_00359108
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #30
    nop
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    ldr r0, [r5, #20]
    cmp r0, #0
    beq L_003590f0
L_003590e4
    nop
    bl _ZdaPv
    str r7, [r5, #20]
L_003590f0
    add r4, r4, #1
    cmp r4, #2
    bcc L_003590a8
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b _ZdlPv
L_00359108
    ldr r0, [r5, #20]
    cmp r0, #0
    beq L_003590f0
    b L_003590e4
    DCD 0x0064901c
}
}
