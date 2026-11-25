// App::Tool::NewPaneListPartsH::vfunc_5 @ 0x002d508c (128-byte retail span,
// 0x002d508c..0x002d510c).
// Vtable slot 0x14, the row lookup the scroll reports through: it turns the row
// index in r1 into a Y coordinate (base Y at +0x1c plus pitch at +0x24 times the
// row) and returns the index of the item pane that sits exactly on it, or the
// stored index at +0x20 when no pane matches.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH14FindIndexAtRowEi
//
// Lane: asm. The pin spells `Ev`, but retail converts the row index from r1
// (`vmov s0, r1`, then `vcvt.f32.s32`), so a plain C++ definition would need a
// parameter and that renames the mangled symbol the scatter pins. The body also
// ends in a zeroed `mov r0, r0` interworking pad. No header declares
// NewPaneListPartsH, so the item table at +0x8 is reached through raw offsets.
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH14FindIndexAtRowEi()
{
    vmov s0, r1
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    vcvt.f32.s32 s2, s0
    vldr s1, [r0, #36]
    vldr s0, [r0, #28]
    ldr r1, [r0, #12]
    mov r0, #0
    cmp r1, #0
    vmla.f32 s0, s1, s2
    bls L_002d50f0
L_002d50bc
    ldr r1, [r4, #4]
    rsb r2, r0, r0, lsl #3
    ldr r1, [r1, #8]
    ldr r1, [r1, r2, lsl #2]
    vldr s1, [r1, #28]
    vcmp.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    beq L_002d5108
    ldr r1, [r4, #4]
    add r0, r0, #1
    ldr r1, [r1, #12]
    cmp r1, r0
    bhi L_002d50bc
L_002d50f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
L_002d5108
    pop {r4, pc}
}
}
