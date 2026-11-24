// Savedata::SaveData slot +0x0c: sector descriptor lookup. Index 0x27 is the
// header at +0x4; anything above asserts and returns 0.
//
// Retail span 0x00459f2c (64 bytes).
extern "C"
{
__asm void _ZN8Savedata8SaveData19GetSectorDescriptorEi()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    cmp r1, #0x27
    mov r4, r0
    ldreq r0, [r0, #4]
    mov r5, r1
    beq |L459f64|
    bcc |L459f58|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L459f58|
    ldr r1, [pc, #8]
    add r0, r4, r5, lsl #2
    ldr r0, [r0, r1]
|L459f64|
    pop {r4, r5, r6, pc}
    DCD 0x0006a588
}
}
