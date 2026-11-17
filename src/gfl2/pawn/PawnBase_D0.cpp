// gfl2::pawn::PawnBase deleting destructor, vtable 0x006492d0 slot 1 @ 0x00362cf0
// (retail span 0x00362cf0..0x00362d48, 88 bytes, ending in the vptr literal).
// Stores the literal vptr 0x006492d8 and, when the pointer at +0x4 is set, closes it
// through this object's own vtable slot 3, then clears +0x4 and +0x84 and frees the
// object through _ZdlPv.
//
// Image symbol: _ZN4gfl24pawn8PawnBaseD0Ev
//
// Embedded asm: fixed-literal vptr store plus the `blx` through slot 3 before the
// `b _ZdlPv` tail call, which armcc will not lay out from a C++ destructor body.
//
// C++ shape: vptr = 0x006492d8; if (pUnk04 != NULL) { vfunc_3(pUnk04);
// pUnk04 = NULL; nUnk84 = 0; } operator delete(this);
extern "C"
{
__asm void _ZN4gfl24pawn8PawnBaseD0Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x006492d8
    add r5, r4, #4
    str r0, [r4]
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00362d38
    mov r0, r5
    mov r0, #0
    ldr r0, [r4]
    ldr r1, [r5]
    ldr r2, [r0, #0xc]
    mov r0, r4
    blx r2
    mov r0, #0
    str r0, [r5]
    str r0, [r4, #0x84]
L_00362d38
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
}
}
