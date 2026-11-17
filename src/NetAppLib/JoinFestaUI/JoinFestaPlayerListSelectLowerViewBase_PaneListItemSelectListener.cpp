// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::
// PaneListItemSelectListener @ 0x0046eb7c (retail span 0x0046eb7c..0x0046ec6c,
// 240 bytes).
// Handles a pane-list selection: it returns early unless the view's virtual at slot
// +0x20 reports ready and the flag at +0x11d is set, then latches the selected
// JoinFestaPlayerData into the list state at +0xf8 (state 9 for a record with the
// +0x2c2 flag, 8 otherwise), with the record also stored at state+0x8/+0xc and the
// byte at state+0x10 set. Both exits tail-branch into 0x0046b508, the second one
// carrying the record's +0x2c9 flag.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase26PaneListItemSelectListenerEj
//
// Embedded asm: the cursor write keeps a compiled-out GFL_ASSERT as bare
// `mov r0..r3,#0` argument setup with no call followed by a `mov r0, r0` barrier,
// and the two exits are `pop` plus `b` tail branches on 0x0046b508.
//
// C++ shape: pData = getJoinFestaPlayerData(index); if (pData == NULL) return;
// state->state = pData->bFriend ? 9 : 8; state->pData = pData; state->bSet = true;
// then onSelect(flag && pData, pData->bFriendFlag);
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase26PaneListItemSelectListenerEj()
{
    IMPORT func_0046eb3c
    IMPORT func_0046ea84
    IMPORT func_0046b508
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r1
    ldr r0, [r0]
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    cmp r0, #0
    bne |L46ec68|
    ldrb r0, [r5, #0x11d]
    add r8, r5, #256
    cmp r0, #0
    beq |L46ec68|
    mov r0, r5
    bl func_0046eb3c
    mov r1, r4
    mov r0, r5
    bl func_0046ea84
    movs r4, r0
    ldrne r6, [r5, #0xf8]
    cmpne r6, #0
    beq |L46ec34|
    ldrb r0, [r4, #0x2c2]
    cmp r0, #0
    ldr r0, [r6, #4]
    beq |L46ec10|
    cmn r0, #1
    mov r7, #9
    beq |L46ec1c|
|L46ebf0|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L46ec1c|
|L46ec10|
    cmn r0, #1
    mov r7, #8
    bne |L46ebf0|
|L46ec1c|
    str r7, [r6, #4]!
    mov r1, #1
    str r4, [r6, #4]
    ldr r0, [r5, #0xf8]
    str r4, [r0, #0xc]
    strb r1, [r0, #0x10]
|L46ec34|
    ldrb r1, [r8, #41]
    mov r0, r5
    cmp r1, #0
    cmpne r4, #0
    beq |L46ec5c|
    ldrb r1, [r4, #0x2c9]
    pop {r4, r5, r6, r7, r8, lr}
    cmp r1, #0
    movne r1, #1
    b func_0046b508
|L46ec5c|
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #0
    b func_0046b508
|L46ec68|
    pop {r4, r5, r6, r7, r8, pc}
}
}
