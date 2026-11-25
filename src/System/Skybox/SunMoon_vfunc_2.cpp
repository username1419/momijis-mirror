// System::Skybox::SunMoon vtable slot 0x08: builds the sun and moon billboards.
// It creates two vertex buffers and five index buffers from the descriptor at
// r1, builds the command lists for both parts (setting the blend parameter to
// 31 and 0.0f), enables the parts (0x003ff384) and finally resolves the
// "sun_joint" and "moon_joint" scene joints (0x004c1b1c) into +0x28 / +0x2c.
// C++ equivalent: the same calls in the same order as the asm below, ending with
//   m_nSunJoint28  = GetJointIndex(m_pPartList18[0], "sun_joint");
//   m_nMoonJoint2c = GetJointIndex(m_pPartList18[1], "moon_joint");
//
// Retail span 0x003fe484..0x003fe6a0 (540 bytes): 512 bytes of code, the float
// constant 0.0f and the two joint-name literals.
#include <System/Skybox/SunMoon.h>

extern "C"
{
__asm void _ZN6System6Skybox7SunMoon6CreateEPPv()
{
    IMPORT func_003feed0
    IMPORT func_003fef2c
    IMPORT func_003fef88
    IMPORT func_003ff1f8
    IMPORT func_003ff384
    IMPORT func_004c1b1c
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    mov r6, r1
    mov r4, #0
    vpush {d8}
    sub sp, sp, #12
L_003fe49c
    ldr r1, [r6, r4, lsl #2]
    mov r0, r5
    bl func_003fef88
    ldr r1, [r5, #28]
    str r0, [r1, r4, lsl #2]
    add r4, r4, #1
    cmp r4, #2
    bcc L_003fe49c
    mov r4, #0
L_003fe4c0
    add r0, r6, r4, lsl #2
    ldr r1, [r0, #8]
    mov r0, r5
    bl func_003ff1f8
    ldr r1, [r5, #32]
    str r0, [r1, r4, lsl #2]
    add r4, r4, #1
    cmp r4, #5
    bcc L_003fe4c0
    ldr r0, [r5, #28]
    ldr r1, [r0]
    mov r0, r5
    bl func_003feed0
    ldr r1, [r5, #24]
    str r0, [r1]
    ldr r0, [r5, #28]
    ldr r1, [r0, #4]
    mov r0, r5
    bl func_003feed0
    ldr r1, [r5, #24]
    mov r6, #1
    mov r4, #0
    mov r3, r4
    str r0, [r1, #4]
    stm sp, {r4, r6}
    ldr r1, [r5, #32]
    ldr r0, [r5, #24]
    ldr r2, [r1]
    ldr r1, [r0]
    mov r0, r5
    bl func_003fef2c
    ldr r0, [r5, #24]
    vldr s16, [pc, #316]
    mov r2, #31
    ldr r0, [r0]
    vmov.f32 s0, s16
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    blx r3
    mov r7, #2
    stm sp, {r4, r7}
    ldr r1, [r5, #32]
    ldr r0, [r5, #24]
    mov r3, #0
    ldr r2, [r1, #4]
    ldr r1, [r0]
    mov r0, r5
    bl func_003fef2c
    ldr r0, [r5, #24]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    blx r3
    strd r6, [sp]
    ldr r1, [r5, #32]
    ldr r0, [r5, #24]
    mov r3, #0
    ldr r2, [r1, #8]
    ldr r1, [r0]
    mov r0, r5
    bl func_003fef2c
    ldr r0, [r5, #24]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #1
    blx r3
    stm sp, {r4, r6}
    ldr r1, [r5, #32]
    ldr r0, [r5, #24]
    mov r3, #0
    ldr r2, [r1, #12]
    ldr r1, [r0, #4]
    mov r0, r5
    bl func_003fef2c
    ldr r0, [r5, #24]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    blx r3
    stm sp, {r4, r7}
    ldr r1, [r5, #32]
    ldr r0, [r5, #24]
    mov r3, #1
    ldr r2, [r1, #16]
    ldr r1, [r0, #4]
    mov r0, r5
    bl func_003fef2c
    mov r1, #1
    mov r0, r5
    bl func_003ff384
    ldr r0, [r5, #24]
    add r1, pc, #44
    ldr r0, [r0, #4]
    bl func_004c1b1c
    str r0, [r5, #40]
    ldr r0, [r5, #24]
    add r1, pc, #36
    ldr r0, [r0]
    bl func_004c1b1c
    str r0, [r5, #44]
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, pc}
    DCD 0x00000000
    DCB "sun_joint",0,0,0
    DCB "moon_joint",0,0
}
}
