// app::tool::TwoButtonsView::vfunc_23 @ 0x002f7594 (312-byte retail span,
// 0x002f7594..0x002f76cc; the last two words are the table pool literals).
// Vtable slot 0x5c: routes one input frame to the embedded cursor controller, then
// maps the six button assignments at +0x10c..+0x120 through the shared key table,
// starting the selected action on the first entry whose key is triggered.
//
// Image symbol: _ZN3app4tool14TwoButtonsView11OnKeyActionEPvS2_S2_
//
// Embedded asm: the C++ form (a local six-entry pair array filled from the key
// table and the assignment words, then the trigger loop) reproduces the body but
// armcc schedules each table load next to its own store where retail batches four
// loads before the four stores, and the section comes out 308 of the 312 bytes.
// The two pool literals also have to point at 0x005bc35c.
extern "C"
{
// C++ shape: if (!IsButtonAnimation()) { r = cursor.OnKeyAction(pButton, pVector, pVector2);
//                if (r == 1) for each of six key/assignment pairs: if (assign != *0x005bc550
//                && pButton->IsTrigger(key, 0)) { manager->StartSelectedAct(assign); return 0; }
//                return r; }
__asm void _ZN3app4tool14TwoButtonsView11OnKeyActionEPvS2_S2_()
{
    IMPORT _ZN3app4tool16CursorController11OnKeyActionEPvS2_S2_
    IMPORT func_004b5064
    IMPORT func_002f326c
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x34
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
    movne r0, #0
    bne L_2f76a4
    mov r3, r7
    mov r2, r5
    mov r1, r6
    add r0, r4, #0xa4
    bl _ZN3app4tool16CursorController11OnKeyActionEPvS2_S2_
    cmp r0, #1
    mov r5, r0
    bne L_2f76a4
    ldr r0, =0x005bc35c
    ldr r9, =0x005bc550
    mov r7, sp
    ldr r1, [r0, #0x5c]
    ldr r2, [r0, #0x64]
    ldr r3, [r0, #0x6c]
    ldr ip, [r0, #0x74]
    str r1, [sp]
    str r2, [sp, #8]
    str r3, [sp, #0x10]
    str ip, [sp, #0x18]
    ldr r1, [r0, #0x7c]
    ldr r0, [r0, #0x84]
    str r1, [sp, #0x20]
    str r0, [sp, #0x28]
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
L_2f7660
    add r0, r7, r4, lsl #3
    ldr r1, [r9]
    ldr r2, [r0, #4]
    cmp r2, r1
    beq L_2f76ac
    ldr r1, [r0]
    mov r2, #0
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_2f76ac
    add r0, r7, r4, lsl #3
    ldr r1, [r0, #4]
    mov r0, r8
    bl func_002f326c
    mov r0, #0
L_2f76a4
    add sp, sp, #0x34
    pop {r4, r5, r6, r7, r8, r9, pc}
L_2f76ac
    add r4, r4, #1
    cmp r4, #6
    bcc L_2f7660
    add sp, sp, #0x34
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, pc}
}
}
