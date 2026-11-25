// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_28 @ 0x0046c4ec
// (retail span 0x0046c4ec..0x0046c5a8, 188 bytes).
// Confirms the highlighted attraction: it bails out while the view is busy or its
// input is off, commits the cursor data into the pane list at +0xf0, then stores
// the found record into +0xec, stamps it with kind 8 and marks it dirty. Slot
// +0x70, the button handler for the confirm key.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView26PaneListItemSelectListenerEj
//
// Lane: asm. Two `mov r0, r0` barriers sit in live code: one is the tail of
// armcc's four-zero-argument GFL_ASSERT stub before the record stamp, one follows
// the cursor-data commit. C++ cannot emit them, and without them the span is
// short (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView26PaneListItemSelectListenerEj()
{
    IMPORT func_004aa4f4
    IMPORT func_0046c5a8
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0]
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne |L46c5a4|
    ldrb r0, [r4, #0xfc]
    cmp r0, #0
    beq |L46c5a4|
    ldr r0, [r4, #0xf0]
    cmp r0, #0
    beq |L46c54c|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L46c54c|
    ldrb r1, [r4, #0xe8]
    add r2, r1, r1, lsl #1
    add r1, r4, r2, lsl #2
    add r2, r1, #0xd4
    add r1, r1, #0xd0
    bl func_004aa4f4
|L46c54c|
    mov r1, r5
    mov r0, r4
    bl func_0046c5a8
    movs r6, r0
    ldrne r5, [r4, #0xec]
    cmpne r5, #0
    beq |L46c5a4|
    ldr r0, [r5, #4]
    mov r7, #8
    cmn r0, #1
    beq |L46c58c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L46c58c|
    str r7, [r5, #4]!
    mov r1, #1
    str r6, [r5, #4]
    ldr r0, [r4, #0xec]
    str r6, [r0, #0xc]
    strb r1, [r0, #0x10]
|L46c5a4|
    pop {r4, r5, r6, r7, r8, pc}
}
}
