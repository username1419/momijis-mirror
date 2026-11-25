// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView slot +0x58: set the pane
// animation state (0..4) of the ranking pane; returns 1 only for an unknown
// group.
//
// Retail span 0x004633f8 (172 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView17OnLayoutPaneEventEi()
{
    mov r2, r0
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    beq |L46343c|
    cmp r1, #1
    beq |L463480|
    cmp r1, #2
    bne |L46347c|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L463478|
    ldr r0, [r4, #4]
    mov r5, #4
    cmn r0, #1
    beq |L46349c|
    b |L463458|
|L46343c|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L463478|
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq |L46349c|
|L463458|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L46349c|
|L463478|
    mov r0, #0
|L46347c|
    pop {r4, r5, r6, pc}
|L463480|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L463478|
    ldr r0, [r4, #4]
    mov r5, #3
    cmn r0, #1
    bne |L463458|
|L46349c|
    str r5, [r4, #4]
    b |L463478|
}
}
