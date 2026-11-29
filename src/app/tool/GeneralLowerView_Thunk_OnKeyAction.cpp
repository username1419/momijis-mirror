// Non-virtual thunk to app::tool::GeneralLowerView::vfunc_23 for the
// app::ui::UIInputListener sub-object at +0x80 (slot 0x18 of vtable 0x00646c88).
//
// C++ equivalent:
//   s32 GeneralLowerView::OnKeyAction(Button*, VectorDevice*, VectorDevice*);
//                                                     // thunk: this -= 0x80
//
// Retail span 0x004c9c74..0x004c9da8 (308 bytes, the last 8 the two literals).
extern "C"
{
__asm void _ZThn128_N3app4tool16GeneralLowerView11OnKeyActionEPvS2_S2_()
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
    bne L_4c9d80
    mov r3, r7
    mov r2, r5
    mov r1, r6
    add r0, r4, #0xac
    bl _ZN3app4tool16CursorController11OnKeyActionEPvS2_S2_
    cmp r0, #1
    mov r5, r0
    bne L_4c9d80
    ldr r0, =0x005bc418
    ldr sl, =0x005bc550
    mov r7, sp
    add r1, r0, #0x40
    vldmia r1, {s0-s7}
    add r1, r0, #0x60
    vstmia sp, {s0-s7}
    ldr r0, [r0, #0x6c]
    ldm r1, {r1, r2, r3}
    str r0, [sp, #0x2c]
    add r0, sp, #0x20
    stm r0, {r1, r2, r3}
    ldr r0, [r4, #0x120]
    str r0, [sp, #4]
    ldr r0, [r4, #0x124]
    str r0, [sp, #0xc]
    ldr r0, [r4, #0x128]
    str r0, [sp, #0x14]
    ldr r0, [r4, #0x12c]
    str r0, [sp, #0x1c]
    ldr r0, [r4, #0x130]
    str r0, [sp, #0x24]
    ldr r0, [r4, #0x134]
    mov r4, #0
    str r0, [sp, #0x2c]
L_4c9d3c
    add r0, r7, r4, lsl #3
    ldr r2, [sl]
    ldr r1, [r0, #4]
    cmp r1, r2
    beq L_4c9d88
    ldr r1, [r0]
    mov r2, #0
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_4c9d88
    add r0, r7, r4, lsl #3
    ldr r1, [r0, #4]
    mov r0, r8
    bl func_002f326c
    mov r0, r9
L_4c9d80
    add sp, sp, #0x30
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_4c9d88
    add r4, r4, #1
    cmp r4, #6
    bcc L_4c9d3c
    add sp, sp, #0x30
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
}
}
