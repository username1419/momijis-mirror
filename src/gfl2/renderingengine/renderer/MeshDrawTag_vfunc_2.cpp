// gfl2::renderingengine::renderer::MeshDrawTag::vfunc_2 @ 0x0033e0f4 (1288-byte
// retail span, 0x0033e0f4..0x0033e5fc).
// vtable slot +0x18 of a draw tag: submits the tag. It resolves the packet
// arguments, builds the vertex/index descriptor words from the material and mesh
// state at +0x44 and +0x94, walks the tag's three primitive lists, patches the
// format and count bits of the vertex descriptor, and hands each packet to the
// renderer reachable through the object at +0x94.
//
// Image symbol: _ZN4gfl215renderingengine8renderer11MeshDrawTag7vfunc_2Ev
//
// Lane: asm. The function's 40-word literal pool sits inside its own span at
// 0x0033e550 (the DCD block below), interleaved with the branches that load it;
// C++ moves every one of those constants to `.constdata`, which has no place in
// the span. The body is also 0x4e0 of code built from eight live registers, so
// armcc's allocation would have to be reproduced instruction for instruction.
//
// C++ shape: void MeshDrawTag::vfunc_2(const DrawPacketArgs* pArgs)
//            { ... resolve pArgs, build the two descriptors from the material and
//            mesh state, submit one packet per primitive list ... }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer11MeshDrawTag7vfunc_2Ev()
{
    IMPORT func_0016ec2c
    IMPORT func_0035287c
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #68
    mov r4, r0
    mov r5, r1
    ldr r6, [r0, #24]
    cmp r6, #0
    bne L_0033e124
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033e124
    str r6, [r5, #8]
    ldr r0, [r4, #148]
    str r0, [r5, #12]
    ldr r0, [r4, #152]
    str r0, [r5, #16]
    ldr r0, [r5, #52]
    cmp r0, #0
    str r0, [sp, #12]
    beq L_0033e168
    ldr r0, [r0]
    mov r2, r4
    mov r1, r5
    ldr r3, [r0]
    ldr r0, [sp, #12]
    blx r3
    str r0, [sp, #32]
    b L_0033e184
L_0033e168
    ldr r0, [r4, #68]
    mov r2, r4
    ldr r1, [r0]
    ldr r3, [r1]
    mov r1, r5
    blx r3
    str r0, [sp, #32]
L_0033e184
    cmp r0, #0
    beq L_0033e548
    ldr r0, [pc, #956]
    mov r2, #0
    ldr r1, [r4, #72]
    mov r8, r2
    ldr r0, [r0]
    str r2, [sp, #56]
    ldr r2, [r5, #184]
    add r0, r0, #684
    vldr s1, [pc, #928]
    str r2, [sp]
    ldr r1, [r1, #40]
    str r0, [sp, #8]
    vldr s2, [pc, #916]
    str r1, [sp, #40]
    ldr r0, [r1, #36]
    vldr s0, [pc, #908]
    vldr s4, [pc, #908]
    str r0, [sp, #44]
    ldr r0, [sp, #8]
    vldr s3, [pc, #900]
    mov r1, #0
    ldr r0, [r0]
L_0033e1e4
    add r2, r4, r1, lsl #2
    mov r6, #0
    ldr r2, [r2, #44]
    cmp r2, #0
    beq L_0033e414
    ldr r3, [sp, #40]
    ldr r7, [sp, #44]
    mov ip, #0
    add r9, r2, #8
    ldr r6, [r3, #388]
    ldr r3, [pc, #852]
    cmp r7, r3
    add r3, r6, r8, lsl #7
    ldr r6, [r2, #76]
    bcc L_0033e2b8
    ldr r7, [pc, #836]
    ldr sl, [sp, #44]
    cmp sl, r7
    ldr r7, [r3, #120]
    ldrcs ip, [r3, #84]
    cmp r7, #3
    cmpne r7, #4
    str r7, [sp, #60]
    beq L_0033e2f0
    cmp r7, #5
    movne fp, #0
    beq L_0033e2f0
L_0033e250
    ldrb sl, [r2, #80]
    ldr lr, [r3, #116]
    lsl fp, fp, #2
    cmp sl, #12
    moveq r7, #2
    movne r7, #0
    orr lr, fp, lr, lsl #1
    orr lr, lr, r7, lsl #4
    ldr r7, [sp, #60]
    ldr sl, [r3, #112]
    ldr fp, [r3, #108]
    cmp r7, #2
    cmpne r7, #5
    ldr r7, [pc, #740]
    orr sl, lr, sl, lsl #8
    orr sl, sl, fp, lsl #12
    moveq fp, #1
    ldr r7, [r7, r1, lsl #2]
    movne fp, #0
    orr sl, sl, fp, lsl #24
    orr r7, sl, r7, lsl #28
    str r7, [r0], #4
    ldr r7, [pc, #708]
    ldr r7, [r7, r1, lsl #2]
    orr r7, r7, #983040
    str r7, [r0], #4
L_0033e2b8
    ldr r7, [r9, #24]
    cmp r7, #1
    ble L_0033e360
    vldr s5, [r3, #124]
    vmov lr, s5
    vcmp.f32 s5, s0
    vmrs APSR_nzcv, fpscr
    beq L_0033e2e8
    lsl sl, lr, #1
    mov r3, #255
    cmp r3, sl, lsr #24
    bne L_0033e2f8
L_0033e2e8
    mov r3, #0
    b L_0033e34c
L_0033e2f0
    mov fp, #1
    b L_0033e250
L_0033e2f8
    vadd.f32 s5, s5, s1
    vmul.f32 s5, s5, s2
    vcmpe.f32 s0, s5
    vmrs APSR_nzcv, fpscr
    vmovgt.f32 s5, s0
    bgt L_0033e340
    vmov sl, s5
    cmp sl, #1174405120
    vmovge.f32 s5, s4
    bge L_0033e330
    ldr r3, [pc, #592]
    vmov sl, s5
    cmp sl, r3
    blt L_0033e340
L_0033e330
    vsub.f32 s5, s5, s3
    vcvt.u32.f32 s5, s5
    vmov r3, s5
    b L_0033e34c
L_0033e340
    vadd.f32 s5, s5, s3
    vcvt.u32.f32 s5, s5
    vmov r3, s5
L_0033e34c
    ldr sl, [pc, #552]
    add r7, sl, r7, lsl #16
    orr r3, r3, r7
    str r3, [r0], #4
    b L_0033e368
L_0033e360
    mov r3, #0
    str r3, [r0], #4
L_0033e368
    ldr r3, [pc, #528]
    ldr r3, [r3, r1, lsl #2]
    orr r3, r3, #983040
    str r3, [r0], #4
    ldr r3, [pc, #516]
    ldr r3, [r3, r1, lsl #2]
    cmp r3, r6
    beq L_0033e410
    ldr r7, [r9, #12]!
    cmp r1, #0
    ldr r3, [r9, #4]
    lsr r9, r6, #3
    orr r3, r3, r7, lsl #16
    str r3, [r0], #4
    ldr r3, [pc, #480]
    ldr r3, [r3, r1, lsl #2]
    orr r3, r3, #983040
    stmia r0!, {r3, r9}
    ldr r3, [pc, #468]
    ldr r3, [r3, r1, lsl #2]
    orr r3, r3, #983040
    str r3, [r0], #4
    ldrb r2, [r2, #80]
    str r2, [r0], #4
    ldr r2, [pc, #448]
    ldr r2, [r2, r1, lsl #2]
    orr r2, r2, #983040
    str r2, [r0], #4
    beq L_0033e3f0
    cmp r1, #1
    beq L_0033e59c
    cmp r1, #2
    bne L_0033e408
    b L_0033e5cc
L_0033e3f0
    ldr r2, [sp]
    cmp ip, #0
    uxth r2, r2
    bicne r2, r2, #4
    orreq r2, r2, #4
L_0033e404
    str r2, [sp]
L_0033e408
    mov r2, #1
    str r2, [sp, #56]
L_0033e410
    add r8, r8, #1
L_0033e414
    ldr r2, [pc, #360]
    str r6, [r2, r1, lsl #2]
    add r1, r1, #1
    cmp r1, #3
    bcc L_0033e1e4
    ldr r1, [sp, #56]
    cmp r1, #0
    beq L_0033e444
    ldr r1, [pc, #344]
    mov r2, #65536
    str r2, [r0], #4
    str r1, [r0], #4
L_0033e444
    ldrh r1, [sp]
    strh r1, [r5, #184]
    ldr r1, [sp, #12]
    cmp r1, #0
    ldr r1, [sp, #8]
    str r0, [r1]
    beq L_0033e47c
    ldr r0, [sp, #12]
    mov r2, r4
    mov r1, r5
    ldr r0, [r0]
    ldr r3, [r0, #4]
    ldr r0, [sp, #12]
    blx r3
L_0033e47c
    ldr r0, [sp, #32]
    cmp r0, #0
    beq L_0033e548
    ldr r0, [r4, #76]
    ldr r6, [pc, #188]
    ldr r2, [r5, #184]
    ldr r3, [pc, #252]
    ldr r0, [r0, #92]
    ldr r1, [r6]
    uxth r2, r2
    cmp r0, #4
    orreq r2, r2, #2048
    ldr r0, [r1, #684]!
    bicne r2, r2, #2048
    orr r2, r2, #2130706432
    orr r2, r2, #16711680
    strd r2, [r0], #8
    str r0, [r1]
    ldr r0, [sp, #12]
    cmp r0, #0
    beq L_0033e4f0
    ldr r0, [r0]
    mov r2, r4
    mov r1, r5
    ldr r3, [r0, #8]
    ldr r0, [sp, #12]
    blx r3
    cmp r0, #0
    bne L_0033e548
L_0033e4f0
    ldr r0, [r4, #76]
    ldr r3, [r0, #96]!
    ldr r2, [r0, #12]
    ldr r0, [r6]
    add r1, r0, #684
    bl func_0035287c
    ldr r0, [r4, #76]
    ldr r3, [r0, #104]!
    ldr r2, [r0, #12]
    ldr r0, [r6]
    add r1, r0, #684
    bl func_0035287c
    ldr r0, [r4, #76]
    ldr r3, [r0, #100]!
    ldr r2, [r0, #12]
    ldr r0, [r6]
    add r1, r0, #684
    bl func_0035287c
    ldr r4, [r6]
    ldr r0, [r4, #684]
    bl func_0016ec2c
    str r0, [r4, #684]
L_0033e548
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x0066ed30
    DCD 0x41800000
    DCD 0x43800000
    DCD 0x00000000
    DCD 0x45fff800
    DCD 0x45800000
    DCD 0x15030321
    DCD 0x15032914
    DCD 0x005e64e4
    DCD 0x005e64d8
    DCD 0x45800000
    DCD 0xffff0000
    DCD 0x005e64f0
    DCD 0x006af9c0
    DCD 0x005e64b4
    DCD 0x005e64c0
    DCD 0x005e64cc
    DCD 0x00040080
    DCD 0x000f02b0
L_0033e59c
    ldr r2, [sp]
    cmp ip, #0
    uxth r2, r2
    orreq r2, r2, #8
    beq L_0033e5c0
    cmp ip, #2
    bic r2, r2, #8
    orreq r2, r2, #32
    beq L_0033e404
L_0033e5c0
    uxth r2, r2
    bic r2, r2, #32
    b L_0033e404
L_0033e5cc
    ldr r2, [sp]
    cmp ip, #0
    uxth r2, r2
    orreq r2, r2, #16
    beq L_0033e5f0
    cmp ip, #2
    bic r2, r2, #16
    orreq r2, r2, #64
    beq L_0033e404
L_0033e5f0
    uxth r2, r2
    bic r2, r2, #64
    b L_0033e404
}
}
