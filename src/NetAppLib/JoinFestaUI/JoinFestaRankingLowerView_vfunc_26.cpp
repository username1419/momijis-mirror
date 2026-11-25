// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::vfunc_26 @ 0x00463598
// (retail span 0x00463598..0x0046370c, 372 bytes).
// Draws one row of the ranking list: it walks the rank data list at +0xe0 for the
// entry whose index matches, clears the highlight bit of the row's three sub
// panes, sets the one that matches the entry's own rank, and submits the three
// panes with that row's draw arguments through 0x00318a78. Slot +0x68, called
// once per visible row.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView18CallBack_ListWriteEPvS2_jj
//
// Lane: asm. The span opens with a dead load - `mov r0, r4; ldr r0, [r0, #0x60]`
// overwritten two instructions later by `add r0, r6, r6, lsl #1` - which no C++
// source form emits, so a compiled body can never fill 372 bytes; the pin also
// spells the slot with no arguments while retail reads r1, r2, r3 and a stacked
// fifth word, which would need a repin on top of that
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView18CallBack_ListWriteEPvS2_jj()
{
    IMPORT func_00318a78
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    ldr r1, [r0, #0xe0]
    ldr ip, [sp, #32]
    mov r4, r0
    cmp r1, #0
    mov r6, r3
    mov r5, #0
    beq |L463704|
    ldr r0, [r1]
    ldr r2, [r1]
    mov r3, #0
    ldr r0, [r0, #4]
    cmp r0, r2
    beq |L4635f4|
|L4635d4|
    cmp r3, ip
    bne |L4635e4|
    add r5, r0, #8
    b |L4635f4|
|L4635e4|
    ldr r0, [r0, #4]
    add r3, r3, #1
    cmp r0, r2
    bne |L4635d4|
|L4635f4|
    cmp r5, #0
    beq |L463704|
    mov r0, r4
    ldr r0, [r0, #0x60]
    ldr r1, [r4, #0xdc]
    add r0, r6, r6, lsl #1
    ldr r1, [r1, r0, lsl #3]
    ldrb r2, [r1, #0x44]
    and r2, r2, #0xfe
    strb r2, [r1, #0x44]
    ldr r2, [r4, #0xdc]
    mov r1, #4
    add r3, r1, r0, lsl #3
    ldr r1, [r2, r3]
    ldrb r2, [r1, #0x44]
    and r2, r2, #0xfe
    strb r2, [r1, #0x44]
    ldr r2, [r4, #0xdc]
    mov r1, #8
    add ip, r1, r0, lsl #3
    ldr r2, [r2, ip]
    ldrb r1, [r2, #0x44]
    and r1, r1, #0xfe
    strb r1, [r2, #0x44]
    ldr r1, [r5]
    cmp r1, #1
    beq |L463674|
    cmp r1, #2
    beq |L463690|
    cmp r1, #3
    bne |L4636c4|
    b |L4636ac|
|L463674|
    ldr r1, [r4, #0xdc]
    ldr r1, [r1, r0, lsl #3]
    ldrb r2, [r1, #0x44]
    and r2, r2, #0xfe
    orr r2, r2, #1
    strb r2, [r1, #0x44]
    b |L4636c4|
|L463690|
    ldr r1, [r4, #0xdc]
    ldr r1, [r1, r3]
    ldrb r2, [r1, #0x44]
    and r2, r2, #0xfe
    orr r2, r2, #1
    strb r2, [r1, #0x44]
    b |L4636c4|
|L4636ac|
    ldr r1, [r4, #0xdc]
    ldr r1, [r1, ip]
    ldrb r2, [r1, #0x44]
    and r2, r2, #0xfe
    orr r2, r2, #1
    strb r2, [r1, #0x44]
|L4636c4|
    ldr r1, [r4, #0xdc]
    mov ip, #16
    mov r2, #20
    mov r3, #12
    add ip, ip, r0, lsl #3
    add r2, r2, r0, lsl #3
    add r3, r3, r0, lsl #3
    ldr r0, [r1, ip]
    ldr r2, [r1, r2]
    ldr r1, [r1, r3]
    str r0, [sp, #8]
    add r3, r5, #8
    stm sp, {r1, r2}
    ldm r5, {r1, r2}
    mov r0, r4
    bl func_00318a78
|L463704|
    add sp, sp, #16
    pop {r4, r5, r6, pc}
}
}
