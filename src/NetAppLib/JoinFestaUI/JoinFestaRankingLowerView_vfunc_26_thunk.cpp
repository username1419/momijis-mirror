// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::vfunc_26 @ 0x004cbf10
// (372-byte retail span, 0x004cbf10..0x004cc084).
//
// Third-base entry (`_ZThn200_`) of the row fill: it moves this back to the
// primary view (-200), walks the pane table found through +0x18 to the row the
// caller names, clears the row's three icon bytes at +0x44, re-sets the one
// selected by the row's kind (1..3), and hands the row's four pointers to
// func_00318a78 through the stack.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView23CallBack_ListWriteThunkEPvS2_jj
//
// Lane: asm. The pinned name is a pointer-adjustor thunk, which armcc emits only
// beside a secondary base's vtable, and the body keeps the `sub r4, r0, #200`
// this arithmetic plus the linked-list walk of the table at +0x18 (the list node
// layout has no C++ header).
//
// C++ equivalent:
//     void vfunc_26(UNK_TYPE a, UNK_TYPE b, s32 row, u32 index, UNK_TYPE d)
//     {
//         JoinFestaRankingLowerView* pView = ...;   // this - 200
//         // walks the list at +0x18 to entry `index`, clears the icon bytes of the
//         // three panes of row `row` in the +0xdc table, sets the one its kind
//         // selects, then func_00318a78(pView, kind, entry, 4 more row words).
//     }
extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView23CallBack_ListWriteThunkEPvS2_jj()
{
    IMPORT func_00318a78
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    ldr r1, [r0, #24]
    mov r6, r3
    ldr r3, [sp, #32]
    cmp r1, #0
    sub r4, r0, #200
    mov r5, #0
    beq |L4cc07c|
    ldr r0, [r1]
    ldr ip, [r1]
    mov r2, #0
    ldr r0, [r0, #4]
    cmp r0, ip
    beq |L4cbf6c|
|L4cbf4c|
    cmp r2, r3
    bne |L4cbf5c|
    add r5, r0, #8
    b |L4cbf6c|
|L4cbf5c|
    ldr r0, [r0, #4]
    add r2, r2, #1
    cmp r0, ip
    bne |L4cbf4c|
|L4cbf6c|
    cmp r5, #0
    beq |L4cc07c|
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
    ldr r1, [r2, ip]
    ldrb r2, [r1, #0x44]
    and r2, r2, #0xfe
    strb r2, [r1, #0x44]
    ldr r1, [r5]
    cmp r1, #1
    beq |L4cbfec|
    cmp r1, #2
    beq |L4cc008|
    cmp r1, #3
    bne |L4cc03c|
    b |L4cc024|
|L4cbfec|
    ldr r1, [r4, #0xdc]
    ldr r1, [r1, r0, lsl #3]
    ldrb r2, [r1, #0x44]
    and r2, r2, #0xfe
    orr r2, r2, #1
    strb r2, [r1, #0x44]
    b |L4cc03c|
|L4cc008|
    ldr r1, [r4, #0xdc]
    ldr r1, [r1, r3]
    ldrb r2, [r1, #0x44]
    and r2, r2, #0xfe
    orr r2, r2, #1
    strb r2, [r1, #0x44]
    b |L4cc03c|
|L4cc024|
    ldr r1, [r4, #0xdc]
    ldr r1, [r1, ip]
    ldrb r2, [r1, #0x44]
    and r2, r2, #0xfe
    orr r2, r2, #1
    strb r2, [r1, #0x44]
|L4cc03c|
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
|L4cc07c|
    add sp, sp, #16
    pop {r4, r5, r6, pc}
}
}
