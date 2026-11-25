// app::tool::TwoButtonsView::vfunc_23, listener sub-object @ 0x004c9abc (retail span
// 0x004c9abc..0x004c9bf0, 308 bytes, the two `ldr =` pool words outside the span), slot 0x18 of
// the app::ui::UIInputListener vtable at +0x80. It steps `this` back by 0x80, bails out through
// the primary object's slot 0x20, gives the cursor controller at +0xa4 the key action, and on a
// hit walks a six-entry key/action table against the live binding table before reporting the
// result.
//
// Image symbol: _ZThn128_N3app4tool14TwoButtonsView11OnKeyActionEPvS2_S2_
//
// Embedded asm: adjustor thunk; the body opens with the -0x80 correction and then runs the
// primary object's code, staging both literal tables into a 0x30-byte frame with
// `vldmia`/`vstmia` first.

extern "C"
{
// C++ shape: the primary object's vfunc_23 reached with this -= 0x80, including the six-entry
//            key table walk.
__asm void _ZThn128_N3app4tool14TwoButtonsView11OnKeyActionEPvS2_S2_()
{
    IMPORT _ZN3app4tool16CursorController11OnKeyActionEPvS2_S2_
    IMPORT func_004b5064
    IMPORT func_002f326c
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub r0, r0, #0x80
    sub sp, sp, #0x30
    mov r6, r1
    mov r5, r2
    mov r7, r3
    mov r4, r0
    ldr r0, [r0, #0x10]
    mov r8, r0
    ldr r0, [r4]
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    mov r9, #0
    movne r0, r9
    bne L_4c9bc8
    mov r3, r7
    mov r2, r5
    mov r1, r6
    add r0, r4, #0xa4
    bl _ZN3app4tool16CursorController11OnKeyActionEPvS2_S2_
    cmp r0, #1
    mov r5, r0
    bne L_4c9bc8
    ldr r0, =0x005bc35c
    ldr sl, =0x005bc550
    mov r7, sp
    add r1, r0, #0x5c
    vldmia r1, {s0-s7}
    add r1, r0, #0x7c
    vstmia sp, {s0-s7}
    ldr r0, [r0, #0x88]
    ldm r1, {r1, r2, r3}
    str r0, [sp, #0x2c]
    add r0, sp, #0x20
    stm r0, {r1, r2, r3}
    ldr r0, [r4, #0x10c]
    str r0, [sp, #4]
    ldr r0, [r4, #0x110]
    str r0, [sp, #0xc]
    ldr r0, [r4, #0x114]
    str r0, [sp, #0x14]
    ldr r0, [r4, #0x118]
    str r0, [sp, #0x1c]
    ldr r0, [r4, #0x11c]
    str r0, [sp, #0x24]
    ldr r0, [r4, #0x120]
    mov r4, #0
    str r0, [sp, #0x2c]
L_4c9b84
    add r0, r7, r4, lsl #3
    ldr r2, [sl]
    ldr r1, [r0, #4]
    cmp r1, r2
    beq L_4c9bd0
    ldr r1, [r0]
    mov r2, #0
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_4c9bd0
    add r0, r7, r4, lsl #3
    ldr r1, [r0, #4]
    mov r0, r8
    bl func_002f326c
    mov r0, r9
L_4c9bc8
    add sp, sp, #0x30
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_4c9bd0
    add r4, r4, #1
    cmp r4, #6
    bcc L_4c9b84
    add sp, sp, #0x30
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
}
}
