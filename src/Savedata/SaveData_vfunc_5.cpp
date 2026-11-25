// Savedata::SaveData slot +0x14: pass `arg` to virtual slot +0x10 of each of
// the 0x27 sector objects, then to the header at +0x4 (tail call).
//
// Retail span 0x0045a240 (84 bytes).
extern "C"
{
__asm void _ZN8Savedata8SaveData20InitializeAllSectorsEPv()
{
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r7, [pc, #60]
    mov r4, #0
|L45a254|
    add r0, r5, r4, lsl #2
    ldr r0, [r0, r7]
    ldr r1, [r0]
    ldr r2, [r1, #0x10]
    mov r1, r6
    blx r2
    add r4, r4, #1
    cmp r4, #0x27
    blt |L45a254|
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r2, [r1, #0x10]
    mov r1, r6
    pop {r4, r5, r6, r7, r8, lr}
    bx r2
    DCD 0x0006a588
}
}
