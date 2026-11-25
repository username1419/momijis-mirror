// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::vfunc_26, +0xc8-adjusted copy @
// 0x004cbe38 (retail span 0x004cbe38..0x004cbf04, 204 bytes).
// Fills survey row `index`: it walks the singly linked list at subobject+0x18 to the
// entry numbered by the fourth argument, formats both of the entry's ids with tag 0x30
// through MessageUtility::GetString and applies them to the two text-box pointers of
// the row at primary+0xdc.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView23CallBack_ListWriteThunkEPvP9PANE_DATAjj
//
// Embedded asm: adjustor thunk; the list walk and both text boxes are addressed from
// `this - 0xc8`, and the second cell is set by a `pop {r4..r8, lr}` plus `b` tail
// branch.
//
// C++ shape: find entry `n` in the list, then two SetTextBoxPaneString calls on the
// row's cell pair.
extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView23CallBack_ListWriteThunkEPvP9PANE_DATAjj()
{
    IMPORT func_0047c770
    IMPORT func_003188d0
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r3
    sub r4, r0, #200
    ldr r1, [r0, #24]
    ldr r3, [sp, #24]
    mov r5, #0
    cmp r1, #0
    beq |L4cbf00|
    ldr r0, [r1]
    ldr ip, [r1]
    mov r2, #0
    ldr r0, [r0, #4]
    cmp r0, ip
    beq |L4cbe90|
|L4cbe70|
    cmp r2, r3
    bne |L4cbe80|
    add r5, r0, #8
    b |L4cbe90|
|L4cbe80|
    ldr r0, [r0, #4]
    add r2, r2, #1
    cmp r0, ip
    bne |L4cbe70|
|L4cbe90|
    cmp r5, #0
    beq |L4cbf00|
    mov r0, r4
    ldr r0, [r0, #0x60]
    mov r8, r0
    ldr r0, [r4, #0xa0]
    ldr r2, [r5]
    mov r1, #0x30
    ldr r7, [r0, #0x30]
    mov r0, r7
    bl func_0047c770
    ldr r1, [r4, #0xdc]
    mov r2, r0
    mov r0, r8
    ldr r1, [r1, r6, lsl #3]
    bl func_003188d0
    ldr r2, [r5, #4]
    mov r1, #0x30
    mov r0, r7
    bl func_0047c770
    ldr r1, [r4, #0xdc]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    b func_003188d0
|L4cbf00|
    pop {r4, r5, r6, r7, r8, pc}
}
}
