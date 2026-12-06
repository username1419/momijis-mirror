// app::event::GameOverAppEvent vtable slot 4 — Update(): the game-over state machine.
extern "C"
{
__asm void _ZN3app5event16GameOverAppEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004c5960
    IMPORT func_004028dc
    IMPORT func_004bf518
    IMPORT func_004b78e4
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r5, [r0, #8]
    mov r7, #0
    cmp r5, #0
    beq L_0031a3a4
    cmp r5, #1
    beq L_0031a3f0
    cmp r5, #2
    movne r7, #1
    beq L_0031a404
L_0031a398
    mov r0, r7
    str r5, [r4, #8]
    pop {r4, r5, r6, r7, r8, pc}
L_0031a3a4
    ldr r0, [r6, #36]
    bl func_004c5960
    mov r1, r0
    ldr r0, [r6, #36]
    sub r1, r1, #1
    ldr r0, [r0, #92]
    cmp r0, #0
    blne 0x395320
    str r0, [r4, #24]
    ldr r0, [r6, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3072
    add r0, r0, #744
    str r0, [r4, #28]
    add r0, r4, #24
    bl func_004028dc
    mov r5, #1
    str r0, [r4, #32]
    b L_0031a398
L_0031a3f0
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    movne r5, #2
    b L_0031a398
L_0031a404
    ldr r1, [r4, #32]
    ldr r0, [r6, #20]
    bl func_004b78e4
    cmp r0, #0
    moveq r5, #3
    b L_0031a398
}
}
