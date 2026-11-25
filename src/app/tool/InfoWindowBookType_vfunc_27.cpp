// app::tool::InfoWindowBookType::vfunc_27 @ 0x003008a4 (retail span
// 0x003008a4..0x00300900, 92 bytes).
// Book-window slot 0x6c: asks its own virtual at vtable +0x5c whether the page
// may advance, then forwards the caller's three arguments plus the word at
// +0x84 to app::util::G2DUtil at 0x00318c54.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType9DrawLytWkEiii
//
// Lane: asm. Two blockers: no header declares app::tool::InfoWindowBookType,
// and the pin is `...vfunc_27Ev` while retail reads r1, r2 and r3 and passes
// them on, so a C++ definition would mangle a longer parameter list and lose
// the :gdef: pin.
//
// C++ shape:
//   if (this->vfunc_17() == 0) return;
//   if (this->pPane at +0x60 == NULL) return;
//   G2DUtil(..., this+0x84, arg1, arg2, arg3, 0);
extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookType9DrawLytWkEiii()
{
    IMPORT func_00318c54
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    mov r7, r1
    ldr r0, [r0]
    sub sp, sp, #12
    mov r5, r2
    mov r6, r3
    ldr r1, [r0, #92]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_003008f8
    mov r0, r4
    ldr r0, [r0, #96]
    cmp r0, #0
    beq L_003008f8
    stm sp, {r5, r6}
    ldr r1, [r4, #132]
    mov r3, #0
    mov r2, r7
    bl func_00318c54
L_003008f8
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}
}
}
