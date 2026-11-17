// Stores both vptrs, destroys the member objects (party, state) and resets
// the record fields.
// Body transcribed from the retail code at 0x00432648 (196 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN8NetEvent10BattleSpot15BattleSpotEventD1Ev()
{
    IMPORT func_0015e72c
    IMPORT func_00301810
    IMPORT func_00327534
    IMPORT func_003e3774
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZN9NetAppLib2UI18RegulationDrawInfoD1Ev
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, [pc, #172]
    add r1, r0, #40
    str r0, [r6]
    str r1, [r6, #24]
    bl func_003e3774
    ldr r0, [r6, #528]
    mov r7, #0
    cmp r0, #0
    beq |L00432680|
    bl func_0015e72c
    bl func_00301810
    str r7, [r6, #528]
|L00432680|
    ldr r0, [r6, #364]
    cmp r0, #0
    beq |L004326a0|
    bl func_00327534
    nop
    nop
    bl func_00301810
    str r7, [r6, #364]
|L004326a0|
    mov r4, #0
|L004326a4|
    add r5, r6, r4, lsl #4
    ldr r0, [r5, #460]
    cmp r0, #0
    beq |L004326c0|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L004326c0|
    ldr r0, [r5, #456]
    cmp r0, #0
    beq |L004326dc|
    bl func_00327534
    nop
    nop
    bl func_00301810
|L004326dc|
    add r4, r4, #1
    cmp r4, #4
    blt |L004326a4|
    ldr r0, [pc, #24]
    strb r7, [r0]
    add r0, r6, #420
    bl _ZN9NetAppLib2UI18RegulationDrawInfoD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    sub r0, r0, #420
    b _ZN8NetEvent12NetEventBaseD1Ev
    DCD 0x0064c638
    DCD 0x0066f8c8
}
}
