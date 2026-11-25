// NetAppLib::JoinFestaUI::JoinFestaAlertLowerView slot +0x5c: pick the pane
// animation for the pressed button group (0/1/2) and return 1 when nothing
// matched.
//
// Retail span 0x00461c04 (188 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView11OnKeyActionEPvPvPv()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    IMPORT func_004b47e0
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r4, #1
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne |L461cb8|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq |L461c60|
    ldr r0, [r5, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r4, #0
    b |L461cb8|
|L461c60|
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L461c90|
    ldr r0, [r5, #0x10]
    mov r1, #1
    bl func_002f326c
    mov r4, #0
    nop
    b |L461cb8|
|L461c90|
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L461cb8|
    ldr r0, [r5, #0x10]
    mov r1, #2
    bl func_002f326c
    mov r4, #0
|L461cb8|
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
}
}
