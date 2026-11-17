// Savedata::BerrySpot slot +0x10: clear the 0x100-byte plot array and give
// every plot a random yield count (0..99) in its last three bytes.
//
// Retail span 0x0045af24 (116 bytes).
extern "C"
{
__asm void _ZN8Savedata9BerrySpot7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT func_003fbf64
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r1, #0x100
    add r0, r0, #4
    bl __aeabi_memclr4
    mov r4, #0
    mov r7, #1
|L45af40|
    cmp r4, #0x40
    bcc |L45af5c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L45af5c|
    add r5, r6, r4, lsl #2
    mov r0, #100
    strb r7, [r5, #4]
    bl func_003fbf64
    strb r0, [r5, #6]
    mov r0, #100
    bl func_003fbf64
    strb r0, [r5, #5]
    mov r0, #100
    bl func_003fbf64
    add r4, r4, #1
    cmp r4, #0x40
    strb r0, [r5, #7]
    blt |L45af40|
    pop {r4, r5, r6, r7, r8, pc}
}
}
