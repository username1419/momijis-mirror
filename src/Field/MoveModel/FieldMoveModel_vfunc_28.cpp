// Field::MoveModel::FieldMoveModel primary vtable slot 0x70 @ 0x003abd94
// (244-byte retail span, 0x003abd94..0x003abe88; the compiled section fills it).
// Movement work helper: when bit 2 of the flag word at +0xc8 is clear, walks the
// two tables of move-code objects at +0x340 (six entries) and +0x388 (two) for the
// first live one, runs func_00429c50 on the model node and the block at +0x3b0,
// then rolls the contact state at +0x314..+0x33c forward and mirrors the previous
// contact id at +0x31c unless it is the 0xffff "none" marker.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel23RestorePositionFromNodeEv
//
// Lane: register allocation and store merging. The pin's arity is right (only
// `this` is read), and three spellings of the body - `if ((m_dwC8 & 4) != 0)
// return`, `if ((m_dwC8 & 4) == 0) { ... }` and `if ((~m_dwC8 & 4) != 0) { ... }`,
// the last two with s32 induction variables to keep retail's `ble` - reproduce
// both loops and the conditional mirror, but armcc emits `ands r0, r0, #4` plus
// `bne` where retail has `mov r0, #4; bics r0, r0, r1`, and it fuses the three
// adjacent copies at +0x328/+0x32c/+0x330 into `ldm r2, {r2, r3, ip}` +
// `stm r1, {r2, r3, ip}` where retail keeps eight separate ldr/str pairs. The
// section comes out 224 bytes in the 244-byte span.
#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel23RestorePositionFromNodeEv()
{
    IMPORT func_00429c50
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #200]
    mov r0, #4
    bics r0, r0, r1
    ldrne r5, [pc, #212]
    movne r0, #0
    beq L_003abe08
L_003abdb4
    add r1, r4, r0, lsl #2
    ldr r1, [r1, #832]
    cmp r1, #0
    ldrne r1, [r1, #76]
    cmpne r1, #0
    beq L_003abe0c
    ldr r0, [r4, #248]
    add r1, r4, #944
    bl func_00429c50
    ldr r2, [r4, #792]
    str r2, [r4, #788]
    ldr r3, [r4, #804]
    cmp r2, r5
    str r3, [r4, #800]
    ldr r3, [r4, #820]
    str r3, [r4, #808]
    ldr r3, [r4, #824]
    str r3, [r4, #812]
    ldr r0, [r4, #828]
    str r0, [r4, #816]
    strne r2, [r4, #796]
L_003abe08
    pop {r4, r5, r6, pc}
L_003abe0c
    add r0, r0, #1
    cmp r0, #5
    ble L_003abdb4
    mov r0, #0
L_003abe1c
    add r1, r4, r0, lsl #2
    ldr r1, [r1, #904]
    cmp r1, #0
    ldrne r1, [r1, #76]
    cmpne r1, #0
    beq L_003abe74
    ldr r0, [r4, #248]
    add r1, r4, #944
    bl func_00429c50
    ldr r1, [r4, #792]
    str r1, [r4, #788]
    ldr r3, [r4, #804]
    cmp r1, r5
    str r3, [r4, #800]
    ldr r3, [r4, #820]
    str r3, [r4, #808]
    ldr r3, [r4, #824]
    str r3, [r4, #812]
    ldr r0, [r4, #828]
    str r0, [r4, #816]
    strne r1, [r4, #796]
    pop {r4, r5, r6, pc}
L_003abe74
    add r0, r0, #1
    cmp r0, #1
    ble L_003abe1c
    pop {r4, r5, r6, pc}
    DCD 0x0000ffff
}
}
