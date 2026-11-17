// Clears the 0x3f50-byte payload and seeds its header.
//
// Retail span 0x0045315c (76 bytes).
extern "C"
{
__asm void _ZN8Savedata15MysteryGiftSave7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #56]
    add r0, r0, #4
    bl __aeabi_memclr4
    add r4, r4, #12288
    add r4, r4, #844
    mov r2, #2000
    mov r1, #1
    strh r2, [r4]
    strb r1, [r4, #2]
    mov r0, #0
    strb r1, [r4, #3]
    strb r0, [r4, #4]
    strb r0, [r4, #5]
    strb r0, [r4, #6]
    strb r0, [r4, #7]
    pop {r4, pc}
    DCD 0x00003f50
}
}
