// NetAppLib::JoinFestaUI::JoinFestaRecordDetailLowerView slot +0x58: pane
// animation state setter; only state 0 has an effect (reset the animation
// record at +0xa4 to frame 0). Returns 1 when nothing changed.
//
// Retail span 0x00469e74 (80 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView17OnLayoutPaneEventEi()
{
    mov r2, r0
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    bne |L469ec0|
    ldr r4, [r2, #0xa4]
    cmp r4, #0
    beq |L469ebc|
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq |L469eb8|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L469eb8|
    str r5, [r4, #4]
|L469ebc|
    mov r0, #0
|L469ec0|
    pop {r4, r5, r6, pc}
}
}
