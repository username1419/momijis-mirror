// App::PokeList::Proc::vfunc_7 @ 0x002ec3f4 (retail span 0x002ec3f4..0x002ec4b0,
// 188 bytes).
// Shuts the poke list process down once its subsystems agree that they can be
// destroyed: it releases the icon-data object, the two rendering managers and
// the frame manager, deletes the heap the process ran on, and reports whether it
// got that far.
//
// Image symbol: _ZN3App8PokeList4Proc7EndFuncEv
//
// Lane: the teardown of the four members mixes three different release shapes -
// a vtable-slot-0 call, an explicit non-deleting-destructor call followed by
// `operator delete`, and three `if (p) { vtable slot 1; p = NULL; }` blocks -
// and none of the four classes involved is declared anywhere in the tree (Proc.h
// only forward-declares AppRenderingManager, Manager, Heap and CtrHeapBase, and
// AppCommonGrpIconData has no header at all). C++ would have to spell all of them
// as `delete`, which resolves to exactly one slot, and would emit the D0/D1 pair
// of each class group; the slot indices can only be reproduced by first
// recovering those four class layouts.
extern "C"
{
__asm void _ZN3App8PokeList4Proc7EndFuncEv()
{
    IMPORT func_003fff98
    IMPORT func_004aa6fc
    IMPORT func_002fdc48
    IMPORT _ZdlPv
    IMPORT func_003608b8
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #0x2c]
    bl func_003fff98
    cmp r0, #0
    movne r0, #0
    bne L_2ec4ac
    ldr r0, [r4, #0x28]
    bl func_004aa6fc
    cmp r0, #0
    beq L_2ec4ac
    ldr r0, [r4, #0x68]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #0x68]
    mov r5, #0
    cmp r0, #0
    beq L_2ec44c
    bl func_002fdc48
    bl _ZdlPv
    str r5, [r4, #0x68]
L_2ec44c
    ldr r0, [r4, #0x28]
    cmp r0, #0
    beq L_2ec468
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #0x28]
L_2ec468
    ldr r0, [r4, #0x2c]
    cmp r0, #0
    beq L_2ec484
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #0x2c]
L_2ec484
    ldr r0, [r4, #0x24]
    cmp r0, #0
    beq L_2ec4a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #0x24]
L_2ec4a0
    ldr r0, [r4, #0x30]
    bl func_003608b8
    mov r0, #1
L_2ec4ac
    pop {r4, r5, r6, pc}
}
}
