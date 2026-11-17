// System::Skybox::Cloud::vfunc_2 @ 0x003fd4fc (retail span 0x003fd4fc..0x003fd5d8, 220 bytes:
// 216 of code plus the 0.0f pool word).
// Vtable slot +0x08: builds the cloud layer's parts from the descriptor in r1 (one vertex buffer
// and two index buffers/command lists), sets the first command list's argument to 31 and the
// blend value to 0.0f, then enables the layer by tail-calling the shared helper at 0x003ff384
// with 1.
//
// Image symbol: _ZN6System6Skybox5Cloud7vfunc_2EPv
//
// Embedded asm: each command-list call re-stages its two extra arguments on the stack with
// `stm sp, {..}`, and the enable call is a tail branch after the frame is popped.

#include <System/Skybox/Cloud.h>

extern "C"
{
// C++ shape: build the vertex and index buffers from the descriptor, set the command-list
// argument and blend value, then enable the layer through 0x003ff384.
__asm void _ZN6System6Skybox5Cloud7vfunc_2EPv()
{
    IMPORT func_003feed0
    IMPORT func_003fef2c
    IMPORT func_003fef88
    IMPORT func_003ff1f8
    IMPORT func_003ff384
    push {r4, r5, r6, lr}
    mov r6, r1
    ldr r1, [r1]
    sub sp, sp, #8
    mov r5, r0
    bl func_003fef88
    ldr r1, [r5, #28]
    mov r4, #0
    str r0, [r1]
L_003fd520
    add r0, r6, r4, lsl #2
    ldr r1, [r0, #4]
    mov r0, r5
    bl func_003ff1f8
    ldr r1, [r5, #32]
    str r0, [r1, r4, lsl #2]
    add r4, r4, #1
    cmp r4, #2
    bcc L_003fd520
    ldr r0, [r5, #28]
    ldr r1, [r0]
    mov r0, r5
    bl func_003feed0
    ldr r2, [r5, #24]
    mov r4, #2
    mov r3, #0
    mov r1, r0
    str r0, [r2]
    stm sp, {r3, r4}
    ldr r0, [r5, #32]
    ldr r2, [r0]
    mov r0, r5
    bl func_003fef2c
    ldr r0, [r5, #24]
    mov r2, #31
    vldr s0, [pc, #72]
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    blx r3
    mov r0, #1
    stm sp, {r0, r4}
    ldr r1, [r5, #32]
    ldr r0, [r5, #24]
    mov r3, #1
    ldr r2, [r1, #4]
    ldr r1, [r0]
    mov r0, r5
    bl func_003fef2c
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #1
    b func_003ff384
    DCD 0x00000000
}
}
