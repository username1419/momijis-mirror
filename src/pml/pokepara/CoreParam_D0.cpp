// pml::pokepara::CoreParam deleting destructor: same teardown as the
// complete-object destructor, then operator delete.
//
// Retail span 0x003261c0..0x00326228 (104 bytes, last word is the vptr).
#include <pml/pokepara/CoreParam.h>

extern "C"
{
__asm void _ZN3pml8pokepara9CoreParamD0Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [pc, #80]
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_003261e8
    bl _ZdlPv
    str r5, [r4, #4]
L_003261e8
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_003261fc
    bl _ZdlPv
    str r5, [r4, #8]
L_003261fc
    ldr r0, [r4, #12]
    cmp r0, #0
    beq L_00326218
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]
L_00326218
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00647380
}
}
