// Savedata::Situation slot +0x10: clear the 0x7c-byte payload, invalidate the
// pair of ids at +0x78, then record the current three situation ids (at +0x4,
// +0x4c and +0x28 of the payload) into the local situation object.
//
// Retail span 0x0045bfc0 (84 bytes).
extern "C"
{
__asm void _ZN8Savedata9Situation7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT func_003a8394
    IMPORT func_004baf94
    push {r4, lr}
    add r4, r0, #4
    sub sp, sp, #40
    mov r1, #0x7c
    mov r0, r4
    bl __aeabi_memclr4
    mvn r0, #0
    strh r0, [r4, #0x74]
    mov r0, sp
    bl func_003a8394
    mov r1, r4
    mov r0, sp
    bl func_004baf94
    add r1, r4, #0x48
    mov r0, sp
    bl func_004baf94
    add r1, r4, #0x24
    mov r0, sp
    bl func_004baf94
    add sp, sp, #40
    pop {r4, pc}
}
}
