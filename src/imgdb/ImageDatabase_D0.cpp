// imgdb::ImageDatabase deleting destructor (vtable slot 0x4): the same body as
// the complete-object destructor, then operator delete(this).
//
// Retail span 0x003c1b30..0x003c1bd0 (160 bytes).
#include <imgdb/ImageDatabase.h>

extern "C"
{
__asm void _ZN5imgdb13ImageDatabaseD0Ev()
{
    IMPORT _ZdlPv
    IMPORT __aeabi_vec_dtor
    IMPORT func_003c0058
    ldr r1, [pc, #140]
    push {r4, r5, r6, lr}
    str r1, [r0], #152
    mov r4, r0
    ldr r5, [r0, #16]
    cmp r5, #0
    beq l_003c1b98
    ldr r0, [r4, #20]
    sub r1, r0, r5
    mov r0, #0
    cmp r0, r1, asr #3
    bcs l_003c1b6c
l_003c1b60
    add r0, r0, #1
    cmp r0, r1, asr #3
    bcc l_003c1b60
l_003c1b6c
    DCD 0xe320f000
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
    mov r0, #0
    str r0, [r4, #20]
    str r0, [r4, #16]
    str r0, [r4, #8]
l_003c1b98
    sub r4, r4, #152
    ldr r1, [pc, #36]
    mov r3, #2
    mov r2, #72
    add r0, r4, #8
    blx __aeabi_vec_dtor
    ldr r0, [pc, #20]
    str r0, [r4]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064ac5c
    eorseq r5, ip, ip, lsl r8
    DCD 0x0064ae38
}
}
