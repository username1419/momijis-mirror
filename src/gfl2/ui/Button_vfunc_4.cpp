// gfl2::ui::Button slot 4: the concrete raw-state remap for the shared
// Device::Update poll loop. Two 18-bit passes translate the raw key masks
// through Button's 0x48 assignment table into a "current" and a "previous"
// logical bit set, then one 18-iteration pass updates the two 4-word
// InputState records (hold/trigger/release/repeat) -- record 0 = channel A,
// record 1 = channel B -- using the repeat timer's repeat test (0x004b437c)
// gated on the key being held.
//
// C++ equivalent (Ghidra decompilation, see notes/ui_input.md):
//   void gfl2::ui::Button::vfunc_4(InputState *pState, const u32 *pRawCur,
//                                  const u32 *pRawPrev)
//   {
//     u32 cur = 0, prev = 0;
//     for (i = 0; i < 18; i += 2) {
//       if (buttonAssignment[i] & *pRawCur) cur |= 1 << i;
//       if (buttonAssignment[i + 1] & *pRawCur) cur |= 1 << (i + 1);
//     }
//     ... same for prev with *pRawPrev ...
//     for (i = 0; i < 18; ++i) { ... hold/trigger/release/repeat per bit ... }
//   }
//
// Retail span 0x004b4c4c..0x004b4f68 (796 bytes).
extern "C"
{
__asm void _ZN4gfl22ui6Button11UpdateStateEPNS1_10InputStateEPjPj()
{
    IMPORT func_004b437c
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r8, r0
    mov r0, #0
    mov fp, r0
    strd r2, [sp]
    ldr r3, [sp]
    mov r2, r0
    mov ip, #1
    ldr r3, [r3]
L_004b4c74
    add r4, r8, r2, lsl #2
    ldr r5, [r4, #72]
    ldr r4, [r4, #76]
    tst r5, r3
    orrne fp, fp, ip, lsl r2
    tst r4, r3
    beq L_004b4c98
    add r4, r2, #1
    orr fp, fp, ip, lsl r4
L_004b4c98
    add r2, r2, #2
    cmp r2, #18
    bcc L_004b4c74
    ldr r3, [sp, #4]
    mov r2, #0
    ldr r3, [r3]
L_004b4cb0
    add r4, r8, r2, lsl #2
    ldr r5, [r4, #72]
    ldr r4, [r4, #76]
    tst r5, r3
    orrne r0, r0, ip, lsl r2
    tst r4, r3
    beq L_004b4cd4
    add r4, r2, #1
    orr r0, r0, ip, lsl r4
L_004b4cd4
    add r2, r2, #2
    cmp r2, #18
    bcc L_004b4cb0
    mov r4, r1
    bic r1, fp, r0
    bic r0, r0, fp
    mov r6, #0
    str r0, [sp, #12]
    str r1, [sp, #8]
L_004b4cf8
    mov r0, #1
    lsl r5, r0, r6
    ldr r0, [sp, #8]
    tst fp, r5
    movne r7, #1
    moveq r7, #0
    tst r0, r5
    ldr r0, [sp, #12]
    movne sl, #1
    moveq sl, #0
    tst r0, r5
    ldr r0, [r8, #8]
    movne r9, #1
    moveq r9, #0
    bl func_004b437c
    cmp r9, #0
    and r1, r0, r7
    beq L_004b4d8c
    ldr r0, [r4, #4]
    ldr r1, [r4]
    ldrd r2, [r4, #8]
    tst r0, r5
    bic r0, r0, r5
    bic r1, r1, r5
    str r0, [r4, #4]
    beq L_004b4d78
    bic r0, r3, r5
    str r0, [r4, #12]
    bic r2, r2, r5
    str r1, [r4]
    str r2, [r4, #8]
    b L_004b4dcc
L_004b4d78
    orr r2, r2, r5
    str r1, [r4]
    bic r0, r3, r5
    str r2, [r4, #8]
    b L_004b4dc8
L_004b4d8c
    ldr r0, [r4, #8]
    tst r0, r5
    beq L_004b4e54
    cmp sl, #0
    beq L_004b4e54
    ldrd r2, [r4]
    bic r0, r0, r5
    cmp r1, #0
    str r0, [r4, #8]
    orr r0, r2, r5
    bic r1, r3, r5
    strd r0, [r4]
    ldr r1, [r4, #12]
    biceq r0, r1, r5
    orrne r0, r1, r5
L_004b4dc8
    str r0, [r4, #12]
L_004b4dcc
    ldr r0, [sp]
    ldr r1, [sp, #4]
    ldr r0, [r0]
    ldr r1, [r1]
    tst r0, r5
    bic r2, r0, r1
    movne r7, #1
    moveq r7, #0
    tst r2, r5
    movne sl, #1
    moveq sl, #0
    bic r0, r1, r0
    tst r0, r5
    ldr r0, [r8, #8]
    movne r9, #1
    moveq r9, #0
    bl func_004b437c
    cmp r9, #0
    and r1, r0, r7
    beq L_004b4ec8
    ldr r0, [r4, #20]
    tst r0, r5
    beq L_004b4e9c
    add r1, r4, #24
    ldr r3, [r4, #16]
    ldm r1, {r1, r2}
    bic r0, r0, r5
    str r0, [r4, #20]
    bic r3, r3, r5
    bic r0, r1, r5
    bic r1, r2, r5
    str r3, [r4, #16]
    strd r0, [r4, #24]
    b L_004b4f54
L_004b4e54
    cmp r7, #0
    ldr r2, [r4]
    movne r3, r5
    moveq r3, #0
    orr r2, r2, r3
    cmp sl, #0
    str r2, [r4]
    ldr r2, [r4, #4]
    movne r3, r5
    moveq r3, #0
    orr r2, r2, r3
    cmp r1, #0
    str r2, [r4, #4]
    ldr r1, [r4, #12]
    movne r0, r5
    moveq r0, #0
    orr r0, r0, r1
    b L_004b4dc8
L_004b4e9c
    ldr r1, [r4, #16]
    ldrd r2, [r4, #24]
    bic r0, r0, r5
    str r0, [r4, #20]
    orr r0, r2, r5
    bic r2, r3, r5
    bic r1, r1, r5
    add r3, r4, #24
    str r1, [r4, #16]
    stm r3, {r0, r2}
    b L_004b4f54
L_004b4ec8
    ldr r0, [r4, #24]
    tst r0, r5
    beq L_004b4f10
    cmp sl, #0
    beq L_004b4f10
    ldrd r2, [r4, #16]
    bic r0, r0, r5
    cmp r1, #0
    str r0, [r4, #24]
    orr r0, r2, r5
    bic r1, r3, r5
    strd r0, [r4, #16]
    ldr r0, [r4, #28]
    biceq r0, r0, r5
    orrne r0, r0, r5
    strne r0, [r4, #28]
    beq L_004b4f50
    b L_004b4f54
L_004b4f10
    cmp r7, #0
    ldr r2, [r4, #16]
    movne r3, r5
    moveq r3, #0
    orr r2, r2, r3
    str r2, [r4, #16]
    ldr r2, [r4, #20]
    cmp sl, #0
    movne r3, r5
    moveq r3, #0
    orr r2, r2, r3
    str r2, [r4, #20]
    ldr r0, [r4, #28]
    cmp r1, #0
    moveq r5, #0
    orr r0, r0, r5
L_004b4f50
    str r0, [r4, #28]
L_004b4f54
    add r6, r6, #1
    cmp r6, #18
    bcc L_004b4cf8
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
