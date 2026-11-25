// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_22 @
// 0x0046c088 (retail span 0x0046c088..0x0046c1e4, 348 bytes).
// Sets the pane animation state for mode 0..3: modes 0 and 1 store the cursor id 0
// or 1 in the record at +0xec, modes 2 and 3 store 3 or 4 and also copy the pane
// list's cursor values for the entry named by the byte at +0xe8 into the table at
// +0xd0 through app::tool::PaneList::GetCursorData. Returns 1 for a mode outside
// 0..3 and 0 otherwise.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView17OnLayoutPaneEventEi
//
// Embedded asm: every mode keeps a compiled-out GFL_ASSERT as bare
// `mov r0..r3,#0` argument setup with no call followed by a `mov r0, r0` barrier,
// and the four modes share one exit block.
//
// C++ shape: switch (mode) { case 0: id = 0; case 1: id = 1; case 2: id = 3;
// case 3: id = 4; default: return 1; } with the cursor refresh on modes 2 and 3.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView17OnLayoutPaneEventEi()
{
    IMPORT func_004aa4f4
    push {r4, r5, r6, lr}
    mov r4, r0
    cmp r1, #0
    mov r0, #1
    beq |L46c128|
    cmp r1, #1
    beq |L46c16c|
    cmp r1, #2
    beq |L46c190|
    cmp r1, #3
    bne |L46c168|
    ldr r5, [r4, #0xec]
    cmp r5, #0
    beq |L46c0e8|
    ldr r0, [r5, #4]
    mov r6, #4
    cmn r0, #1
    beq |L46c0e4|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L46c0e4|
    str r6, [r5, #4]
|L46c0e8|
    ldr r0, [r4, #0xf0]
    cmp r0, #0
    beq |L46c164|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    nop
    beq |L46c164|
|L46c104|
    ldrb r1, [r4, #0xe8]
    add r1, r1, r1, lsl #1
    add r1, r4, r1, lsl #2
    add r2, r1, #0xd4
    add r1, r1, #0xd0
    bl func_004aa4f4
    nop
    nop
    b |L46c164|
|L46c128|
    ldr r4, [r4, #0xec]
    cmp r4, #0
    beq |L46c164|
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq |L46c188|
|L46c144|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L46c188|
|L46c164|
    mov r0, #0
|L46c168|
    pop {r4, r5, r6, pc}
|L46c16c|
    ldr r4, [r4, #0xec]
    cmp r4, #0
    beq |L46c164|
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    bne |L46c144|
|L46c188|
    str r5, [r4, #4]
    b |L46c164|
|L46c190|
    ldr r5, [r4, #0xec]
    cmp r5, #0
    beq |L46c1c4|
    ldr r0, [r5, #4]
    mov r6, #3
    cmn r0, #1
    beq |L46c1c0|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L46c1c0|
    str r6, [r5, #4]
|L46c1c4|
    ldr r0, [r4, #0xf0]
    cmp r0, #0
    beq |L46c164|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    nop
    beq |L46c164|
    b |L46c104|
}
}
