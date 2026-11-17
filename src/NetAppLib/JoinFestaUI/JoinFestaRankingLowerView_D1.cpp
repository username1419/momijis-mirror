// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView complete destructor @ 0x00463b2c
// (retail span 0x00463b2c..0x00463bc4, 152 bytes; the span ends with the literal pool
// word 0x0064d6ac).
// Installs the primary vtable and the three base vptrs derived from 0x0064d6ac, tears
// the pane list at +0xd4 down through RemoveFromSuperView, DeleteScrollBar,
// DeletePaneList and its own virtual at slot +0x18, releases the two arrays at +0xd8
// and +0xdc with delete[], then chains to
// JoinFestaPlayerListLowerViewBase::vfunc_5.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerViewD1Ev
//
// Embedded asm: the four vptr stores are fixed literals with no relocatable _ZTV
// reference, and the base destructor is a fixed `b` on the base's vfunc_5.
//
// C++ shape: vptrs, the pane-list teardown, two delete[] and the base destructor.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerViewD1Ev()
{
    IMPORT func_002ee5a8
    IMPORT func_002f2c60
    IMPORT func_002f2ba0
    IMPORT _ZdaPv
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #132]
    add r2, r0, #0x7c
    str r0, [r4]
    add r0, r4, #0xc8
    add r1, r2, #0x24
    add r3, r2, #0x3c
    str r2, [r4, #0xc4]
    stm r0, {r1, r3}
    ldr r0, [r4, #0xd4]
    bl func_002ee5a8
    ldr r0, [r4, #0xd4]
    bl func_002f2c60
    ldr r0, [r4, #0xd4]
    bl func_002f2ba0
    ldr r0, [r4, #0xd4]
    mov r5, #0
    cmp r0, #0
    beq |L463b8c|
    ldr r1, [r0]
    ldr r1, [r1, #0x18]
    blx r1
    str r5, [r4, #0xd4]
|L463b8c|
    ldr r0, [r4, #0xdc]
    cmp r0, #0
    beq |L463ba0|
    bl _ZdaPv
    str r5, [r4, #0xdc]
|L463ba0|
    ldr r0, [r4, #0xd8]
    cmp r0, #0
    beq |L463bb4|
    bl _ZdaPv
    str r5, [r4, #0xd8]
|L463bb4|
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    DCD 0x0064d6ac
}
}
