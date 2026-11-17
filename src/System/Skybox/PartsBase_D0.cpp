// System::Skybox::PartsBase deleting destructor (vtable slot 0x04): the same body
// as the complete destructor followed by operator delete.
//
// Retail span 0x003ff4c4..0x003ff554 (144 bytes).
#include <System/Skybox/PartsBase.h>

extern "C"
{
__asm void _ZN6System6Skybox9PartsBaseD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    IMPORT func_003608b8
    ldr r1, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #32]
    mov r5, #0
    cmp r0, #0
    beq L_003ff4ec
    bl _ZdaPv
    str r5, [r4, #32]
L_003ff4ec
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_003ff500
    bl _ZdaPv
    str r5, [r4, #28]
L_003ff500
    ldr r0, [r4, #24]
    cmp r0, #0
    beq L_003ff514
    bl _ZdaPv
    str r5, [r4, #24]
L_003ff514
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_003ff530
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
L_003ff530
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_003ff544
    bl func_003608b8
    str r5, [r4, #4]
L_003ff544
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064bb04
}
}
