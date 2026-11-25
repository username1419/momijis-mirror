// NetAppLib::UI::NetAppCursorView::OnKeyAction @ 0x0047396c (retail span
// 0x0047396c..0x00473ad0, 356 bytes).
//
// Key input: offers the key to the cursor controller when the view accepts
// input, and otherwise walks the cursor's seven (button, action) pairs, starting
// the matching action on the button manager for the first pair whose button
// matches. The pairs are the default table at 0x005cc968 with the action words
// replaced by the per-button members at +0x124..+0x13c.
//
// Image symbol: _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEP6ButtonP12VectorDeviceS5_
//
// Lane: asm. The pairs are a 56-byte rodata table that the body block-copies to
// the stack and then patches word by word with the +0x124..+0x13c members, and
// the loop bound comes from a second rodata word (0x005bc550, the "no button"
// sentinel) that it loads through a literal; neither table has a name in
// static_variables.h. The loop also tests the pair's button with a direct call
// (func_004b5064) whose r2 is a hard zero, and the slot itself is pinned
// arity-less while retail reads r1..r3.
extern "C"
{
__asm void _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEP6ButtonP12VectorDeviceS5_()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    sub sp, sp, #60
    ldr r0, [r0]
    mov r7, r2
    mov r8, r3
    mov r5, #1
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    movne r0, #0
    bne |L473aa8|
    ldrb r0, [r4, #0x120]
    cmp r0, #0
    beq |L4739d8|
    ldr r0, [r4, #0x10c]
    mov r3, r8
    mov r2, r7
    ldr r1, [r0]
    ldr r12, [r1, #24]
    mov r1, r6
    blx r12
    cmp r0, #1
    mov r5, r0
    bne |L473aa8|
|L4739d8|
    mov r0, r4
    ldr r0, [r0, #16]
    mov r7, r0
    ldr r0, =0x005cc968
    ldr r9, =0x005bc550
    mov r8, sp
    ldr r1, [r0]
    ldr r2, [r0, #8]
    ldr r3, [r0, #16]
    ldr r12, [r0, #24]
    str r1, [sp]
    str r2, [sp, #8]
    str r3, [sp, #16]
    str r12, [sp, #24]
    ldr r2, [r0, #40]
    ldr r1, [r0, #32]
    ldr r0, [r0, #48]
    str r2, [sp, #40]
    str r1, [sp, #32]
    str r0, [sp, #48]
    ldr r0, [r4, #0x124]
    str r0, [sp, #4]
    ldr r0, [r4, #0x128]
    str r0, [sp, #12]
    ldr r0, [r4, #0x12c]
    str r0, [sp, #20]
    ldr r0, [r4, #0x130]
    str r0, [sp, #28]
    ldr r0, [r4, #0x134]
    str r0, [sp, #36]
    ldr r0, [r4, #0x138]
    str r0, [sp, #44]
    ldr r0, [r4, #0x13c]
    mov r4, #0
    str r0, [sp, #52]
|L473a64|
    add r0, r8, r4, lsl #3
    ldr r1, [r9]
    ldr r2, [r0, #4]
    cmp r2, r1
    beq |L473ab0|
    ldr r1, [r0]
    mov r2, #0
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq |L473ab0|
    add r0, r8, r4, lsl #3
    ldr r1, [r0, #4]
    mov r0, r7
    bl func_002f326c
    mov r0, #0
|L473aa8|
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, pc}
|L473ab0|
    add r4, r4, #1
    cmp r4, #7
    bcc |L473a64|
    add sp, sp, #60
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, pc}
}
}
