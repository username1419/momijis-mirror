// gfl2::str::StrWin: advances the window one line, stopping on a state change or after the
// configured number of repeats, then publishes the next state bytes
//
// Retail span 0x0035d90c..0x0035d998 (140 bytes).
extern "C"
{
__asm void _ZN4gfl23str6StrWin7AdvanceEv()
{
    IMPORT func_0035dc1c
    push {r3, r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #145]
    cmp r0, #0
    bne L_0035d934
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0035d934
    mov r5, #0
L_0035d938
    mov r1, sp
    mov r0, r4
    bl func_0035dc1c
    ldrb r1, [sp]
    cmp r1, #0
    beq L_0035d95c
    cmp r1, #1
    bne L_0035d938
    b L_0035d974
L_0035d95c
    cmp r0, #1
    bne L_0035d974
    ldrb r1, [r4, #42]
    add r5, r5, #1
    cmp r5, r1
    blt L_0035d938
L_0035d974
    ldrb r1, [r4, #148]
    cmp r1, #1
    moveq r1, #2
    strbeq r1, [r4, #148]
    ldrb r1, [r4, #43]
    ldrb r2, [r4, #44]
    strb r1, [r4, #35]
    strb r2, [r4, #42]
    pop {r3, r4, r5, pc}
}
}
