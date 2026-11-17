// app::tool::InfoWindowBookType::vfunc_31 @ 0x002ff920 (retail span
// 0x002ff920..0x002ff9ac, 140 bytes; Ghidra calls it Release).
// Tears the book window's resources down: it frees the array at +0xb8, drops the
// direction counter at +0xa4, releases the button manager, destroys and frees the
// word set at +0xdc, deletes the 2D and graphics objects, clears the base word at
// +0x14 and drops the window's own listener at +0xc8 through its vtable slot 1.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType8vfunc_31Ev
//
// Lane: asm. The section carries armcc instruction padding inside the body - two
// `nop` words between the WordSet destructor and the class operator delete at
// 0x00301810, and one before app::ui::UIView::DeleteGraphicsSystem - whose
// placement no C++ statement sequence controls; the interleaved calls are also
// pinned stub names (func_002edd88, func_003d3cfc, func_00301810) rather than the
// C++ spellings a `delete` would emit.
extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookType8vfunc_31Ev()
{
    IMPORT func_002edd88
    IMPORT func_002ee650
    IMPORT func_002eec24
    IMPORT func_00301810
    IMPORT _ZdaPv
    IMPORT func_003d3cfc
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #184]
    mov r5, #0
    cmp r0, #0
    beq L_002ff940
    bl _ZdaPv
    str r5, [r4, #184]
L_002ff940
    mov r0, r4
    str r5, [r4, #164]
    bl func_002edd88
    ldr r0, [r4, #220]
    cmp r0, #0
    beq L_002ff96c
    bl func_003d3cfc
    nop
    nop
    bl func_00301810
    str r5, [r4, #220]
L_002ff96c
    mov r0, r4
    bl func_002eec24
    mov r0, r4
    nop
    bl func_002ee650
    mov r1, #0
    mov r0, r4
    str r1, [r0, #20]
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_002ff9a8
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    str r5, [r4, #200]
L_002ff9a8
    pop {r4, r5, r6, pc}
}
}
