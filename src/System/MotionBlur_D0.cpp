// System::MotionBlur deleting destructor (vtable slot 0x04): the same teardown as
// the complete destructor followed by operator delete.
//
// Retail span 0x003f6330..0x003f63dc (172 bytes).
#include <System/MotionBlur.h>

extern "C"
{
__asm void _ZN6System10MotionBlurD0Ev()
{
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    IMPORT _ZdlPv
    IMPORT func_0036a730
    IMPORT func_003f6018
    ldr r1, [pc, #156]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_003f6018
    add r0, r4, #280
    bl func_0036a730
    sub r4, r0, #280
    ldr r0, [pc, #128]
    str r0, [r4, #236]!
    add r1, r0, #16
    str r1, [r4, #32]
    ldr r1, [r4, #4]
    cmp r1, #0
    beq L_003f637c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f637c
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_003f6398
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f6398
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_003f63b4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f63b4
    sub r0, r4, #24
    mov r0, r0
    sub r0, r0, #212
    nop
    bl _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    pop {r4, lr}
    nop
    b _ZdlPv
    DCD 0x0064b8e8
    DCD 0x00648ce8
}
}
