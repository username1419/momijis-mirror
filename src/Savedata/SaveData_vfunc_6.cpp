// Savedata::SaveData slot +0x18: 1 when the pending-save check fails, 2 when
// the header's flags/record table is already populated, 0 when every sector
// descriptor is still empty.
//
// Retail span 0x004c5764 (136 bytes).
extern "C"
{
__asm void _ZN8Savedata8SaveData9GetStatusEv()
{
    IMPORT func_004c5514
    push {r4, lr}
    mov r4, r0
    bl func_004c5514
    cmp r0, #0
    movne r0, #1
    bne |L4c57d4|
    ldr r0, [r4, #4]
    ldr r2, [r0, #8]
    ldr r1, [r0, #0xc]
    eor r2, r2, #1
    orrs r1, r1, r2
    bne |L4c57d0|
    ldr r2, [r0, #0x10]
    ldr r1, [r0, #0x14]
    eor r2, r2, #1
    orrs r1, r1, r2
    ldreq r1, [r0, #0x18]
    cmpeq r1, #0
    bne |L4c57d0|
|L4c57b0|
    add r2, r0, r1, lsl #3
    ldr r3, [r2, #0x1c]
    cmp r3, #0
    ldrheq r3, [r2, #0x20]
    cmpeq r3, #0
    ldrheq r2, [r2, #0x22]
    cmpeq r2, #0
    beq |L4c57d8|
|L4c57d0|
    mov r0, #2
|L4c57d4|
    pop {r4, pc}
|L4c57d8|
    add r1, r1, #1
    cmp r1, #0x27
    blt |L4c57b0|
    mov r0, #0
    pop {r4, pc}
}
}
