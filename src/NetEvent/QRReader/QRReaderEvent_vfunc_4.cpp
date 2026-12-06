// NetEvent::QRReader::QRReaderEvent slot +0x10: polls the QR request
// (0x004b78e4) once the state at +0x8 is zero; on completion advances the
// reader's command byte (1->2, 2->4, 3->6) when the "accepted" byte at +0x4c4
// is set, then sets state 1.
//
// Retail span 0x0043d408 (184 bytes).
extern "C"
{
__asm void _ZN8NetEvent8QRReader13QRReaderEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, r1
    ldr r1, [r4, #8]
    mov r5, #0
    cmp r1, #0
    movne r5, #1
    beq |L0043d430|
|L0043d428|
    mov r0, r5
    pop {r4, r5, r6, pc}
|L0043d430|
    ldr r1, [r4, #1224]
    ldr r0, [r0, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne |L0043d428|
    mov r0, #0
    str r0, [r4, #1224]
    ldr r0, [r4, #172]
    add r1, r4, #1024
    ldrb r2, [r0]
    cmp r2, #1
    beq |L0043d478|
    cmp r2, #2
    beq |L0043d48c|
    cmp r2, #3
    bne |L0043d4a0|
    b |L0043d4ac|
|L0043d478|
    ldrb r1, [r1, #196]
    cmp r1, #0
    movne r1, #2
    strbne r1, [r0, #12]
    b |L0043d4a0|
|L0043d48c|
    ldrb r1, [r1, #196]
    cmp r1, #0
    movne r1, #4
    beq |L0043d4a0|
|L0043d49c|
    strb r1, [r0, #12]
|L0043d4a0|
    mov r0, #1
    str r0, [r4, #8]
    b |L0043d428|
|L0043d4ac|
    ldrb r1, [r1, #196]
    cmp r1, #0
    movne r1, #6
    bne |L0043d49c|
    b |L0043d4a0|
}
}
