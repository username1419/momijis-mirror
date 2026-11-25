// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView slot +0x5c: map a pressed
// button mask to one of the five reply panes (indices 0..4) and start its
// animation. Returns 1 when nothing matched.
//
// Retail span 0x004622ac (292 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView11OnKeyActionEP6ButtonPvS4_()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    IMPORT func_004b47e0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r5, #1
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    movne r5, #0
    bne |L4623c8|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq |L462308|
    ldr r0, [r4, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r5, #0
    b |L4623c8|
|L462308|
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L462338|
    ldr r0, [r4, #0x10]
    mov r1, #1
    bl func_002f326c
    mov r5, #0
    nop
    b |L4623c8|
|L462338|
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L462368|
    ldr r0, [r4, #0x10]
    mov r1, #2
    bl func_002f326c
    mov r5, #0
    nop
    b |L4623c8|
|L462368|
    mov r1, #4
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    mov r6, #1
    beq |L46239c|
    strb r6, [r4, #0xe5]
    ldr r0, [r4, #0x10]
    mov r1, #3
    bl func_002f326c
    mov r5, #0
    nop
    b |L4623c8|
|L46239c|
    mov r1, #8
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4623c8|
    strb r6, [r4, #0xe5]
    ldr r0, [r4, #0x10]
    mov r1, #4
    bl func_002f326c
    mov r5, #0
|L4623c8|
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
}
}
