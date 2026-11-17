// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::UpdateDrawTag
// @ 0x003322ac (1328-byte retail span, 0x003322ac..0x003327dc; the four VFP literal
// words at 0x00332658 sit inside the body, not in a trailing pool).
// Slot 8 of the primary table. It rebuilds this node's per-mesh draw tags: when the
// world-transform-dirty bit (+0xa8, bit 1) is set it first refreshes the cached
// bounding box (+0x84..+0x98 plus the offsets at +0x7c/+0x8c) into
// +0x110..+0x130; then for every mesh (+0xd4 -> mModel->mMeshNum at +0x78) and
// every draw tag of that mesh (+0x32c) it looks the material up by name
// (strcmp @ 0x00301010) among the tags in the shared model resource, folds in the
// node flags (+0x138, +0x78, +0x39 of the material), the material flags (+0x269)
// and the mesh's LOD bias, converts the transformed position to a screen-space
// depth (func_005b9860) and writes the 0x20-byte record at
// this->mDrawTags + 8 + tag * 0x20 (+0x18, +0x1c). The record count is reset at
// +0x130 first.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode13UpdateDrawTagEv
//
// C++ equivalent:
//   void ModelInstanceNode::UpdateDrawTag()
//   {
//       if ((dwFlagsA8 & 2) != 0) { ...refresh the cached box at +0x110..+0x130... }
//       dwDrawTagCount130 = 0;
//       for (u32 mesh = 0; mesh < mMeshes->dwMeshNum; mesh++)
//       {
//           for (u32 tag = 0; tag < pMesh->dwDrawTagNum32c; tag++)
//           {
//               find the material whose name strcmp matches in the model resource;
//               u32 flags = node flags | material flags | mesh LOD bias;
//               s32 depth = func_005b9860(projected position);
//               pRecord = mDrawTags + 8 + count * 0x20;
//               pRecord->dw18 = flags with the depth packed in;
//               pRecord->dw1c = lod-adjusted flags;
//               count++;
//           }
//       }
//   }
//
// Lane: embedded asm. The 1328-byte body is one long VFP block: retail keeps the
// transform in s0..s20 across the draw-tag loop, and lays the four constants
// (1.0f, 3.402823466e38f, 0.0f, 0.5f) out as an inline pool inside the body at
// 0x00332658, so every `vldr ..., [pc, #imm]` offset depends on both the
// instruction schedule and that placement. armcc chooses a different VFP register
// allocation and schedules the stores differently from any source form of this
// loop, which is the register-allocation blocker of notes/asm_to_cpp.md, not a
// typing problem.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode13UpdateDrawTagEv()
{
    IMPORT func_00301010
    IMPORT func_005b9860
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    vpush {d8-d10}
    sub sp, sp, #124
    ldr r2, [r0, #168]
    add r0, r0, #72
    add r1, r0, #12
    str r1, [sp, #36]
    add r1, r0, #32
    add r0, r0, #28
    str r0, [sp, #40]
    vldr s19, [pc, #888]
    add r0, r1, #12
    tst r2, #2
    str r0, [sp, #44]
    beq L_00332364
    ldr r0, [sp, #36]
    vmov.f32 s4, s19
    vldr s1, [r6, #132]
    vldr s5, [r6, #136]
    vldr s0, [r0]
    ldr r0, [sp, #40]
    vldr s7, [r6, #152]
    vadd.f32 s5, s5, s4
    vldr s8, [r0]
    ldr r0, [sp, #44]
    vadd.f32 s7, s7, s4
    vldr s6, [r0]
    add r0, r6, #124
    vldmia r0, {s2-s3}
    add r0, r6, #140
    vadd.f32 s1, s1, s6
    vldmia r0, {s9-s11}
    vadd.f32 s2, s2, s0
    vadd.f32 s3, s3, s8
    add r0, r6, #272
    vadd.f32 s4, s9, s0
    vadd.f32 s0, s10, s8
    vadd.f32 s6, s11, s6
    vstr s1, [r6, #280]
    vstr s5, [r6, #284]
    vstmia r0, {s2-s3}
    add r0, r6, #296
    vstr s4, [r6, #288]
    vstr s0, [r6, #292]
    vstmia r0, {s6-s7}
L_00332364
    mov r1, #0
    str r1, [r6, #304]
    ldr r0, [r6, #212]
    mov sl, r1
    ldr r0, [r0, #120]
    str r1, [sp, #8]
    cmp r0, #0
    str r0, [sp, #16]
    bls L_003327cc
    add r3, r6, #76
    str r3, [sp, #56]
    add r3, r6, #92
    add r0, r6, #80
    add r2, sp, #68
    str r3, [sp, #64]
    str r0, [sp, #60]
    add r3, r6, #108
    add r0, r6, #96
    stm r2, {r0, r3}
    add r0, r6, #112
    str r0, [sp, #76]
    vldr s18, [pc, #668]
    add r0, r6, #256
    str r0, [sp, #80]
L_003323c4
    ldr r1, [r6, #252]
    ldr r0, [sp, #8]
    ldr r7, [r1, r0, lsl #2]
    ldr r0, [r7, #8]
    ldr r1, [r0, #776]
    str r0, [sp, #84]
    cmp r1, #0
    bne L_003327b4
    ldr r0, [r0, #812]
    mov r9, #0
    cmp r0, #0
    vldrhi s17, [pc, #616]
    vldrhi s20, [pc, #616]
    str r0, [sp, #20]
    bls L_003327b4
L_00332400
    ldr r0, [r6, #316]
    ldrsb r1, [r7, #16]
    cmp r0, #0
    str r1, [sp, #32]
    beq L_003324a0
    ldr r8, [r0, #204]
    mov r4, #0
    cmp r8, #0
    bls L_003324a0
L_00332424
    ldr r0, [r6, #316]
    add r1, r4, r4, lsl #3
    ldr r0, [r0, #236]
    add r5, r0, r1, lsl #2
    ldr r0, [r7, #8]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    mov fp, r0
    ldr r0, [r5, #8]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp fp, r0
    bne L_00332494
    ldr r0, [r5, #8]
    add r0, r0, #44
    add r0, r0, #4
    mov fp, r0
    ldr r0, [r7, #8]
    add r0, r0, #44
    add r0, r0, #4
    mov r1, fp
    nop
    bl func_00301010
    cmp r0, #0
    nop
    beq L_003324d8
L_00332494
    add r4, r4, #1
    cmp r4, r8
    bcc L_00332424
L_003324a0
    add r1, sl, sl, lsl #2
    mov r0, #8
    add r4, r0, r1, lsl #5
    ldr r0, [sp, #32]
    ldr r2, [r6, #268]
    cmp r0, #0
    add r0, r2, r4
    movne r2, #1
    moveq r2, #0
    strb r2, [r0, #4]
    ldr r0, [r7, #12]
    ldr r3, [r0, r9, lsl #2]
    mov r0, #0
    b L_003324e4
L_003324d8
    ldrsb r0, [r5, #16]
    str r0, [sp, #32]
    b L_003324a0
L_003324e4
    add r2, r3, r0, lsl #2
    ldr ip, [r2, #60]
    cmp ip, #0
    beq L_00332508
    ldr r2, [r6, #268]
    ldr ip, [ip, #112]
    add r2, r2, r1, lsl #5
    add r2, r2, r0, lsl #2
    str ip, [r2, #44]
L_00332508
    add r0, r0, #1
    cmp r0, #3
    bcc L_003324e4
    ldr r1, [r6, #268]
    mov r0, #608
    add r5, r3, #460
    ldrsb r0, [r0, r3]
    add r1, r1, r4
    vmov.f32 s0, s17
    str r0, [r1, #12]
    ldr r0, [r6, #268]
    ldrb r1, [r6, #312]
    ldr r8, [r3, #40]
    add r0, r0, r4
    ldrb r2, [r3, #617]
    ldr r0, [r0, #8]
    mov r3, #2031616
    adds r2, r2, #8
    mov ip, #14680064
    lsl r0, r0, #21
    and r0, r0, #14680064
    orr r1, r0, r1, lsl #24
    ldrb r0, [r8, #560]!
    bic r1, r1, #2031616
    and r2, r3, r2, lsl #16
    orr r1, r1, r2
    and ip, ip, r0, lsl #21
    bic r1, r1, #14680064
    cmp r0, #1
    orr r1, r1, ip
    cmpne r0, #5
    mov fp, #0
    str r1, [sp, #4]
    bne L_003326f0
    ldr r0, [sp, #84]
    ldr r1, [sp, #36]
    add r0, r0, #780
    vldr s0, [r0]
    vldr s1, [r0, #16]
    vldr s2, [r0, #20]
    vadd.f32 s0, s0, s1
    vldr s1, [r0, #4]
    vadd.f32 s3, s1, s2
    vldr s1, [r0, #8]
    vldr s2, [r0, #24]
    add r0, r6, #72
    vadd.f32 s4, s1, s2
    vmov.f32 s1, s20
    vmul.f32 s2, s0, s1
    vmul.f32 s3, s3, s1
    vldr s0, [r1]
    vmul.f32 s4, s4, s1
    ldr r1, [sp, #56]
    vldr s1, [r6, #72]
    vmla.f32 s0, s1, s2
    vldr s1, [r1]
    ldr r1, [sp, #60]
    vmul.f32 s1, s1, s3
    vldr s5, [r1]
    ldr r1, [sp, #40]
    vmla.f32 s1, s5, s4
    vldr s5, [r6, #88]
    vadd.f32 s0, s0, s1
    vldr s1, [r1]
    ldr r1, [sp, #64]
    vmla.f32 s1, s5, s2
    vldr s5, [r1]
    ldr r1, [sp, #68]
    vmul.f32 s5, s5, s3
    vldr s6, [r1]
    ldr r1, [sp, #44]
    vmla.f32 s5, s6, s4
    vldr s6, [r0, #32]
    ldr r0, [sp, #72]
    vadd.f32 s1, s1, s5
    vldr s5, [r1]
    vmla.f32 s5, s6, s2
    vldr s2, [r0]
    ldr r0, [sp, #76]
    vmul.f32 s2, s2, s3
    vldr s3, [r0]
    vmla.f32 s2, s3, s4
    vadd.f32 s2, s5, s2
    b L_00332668
    DCD 0x3f800000
    DCD 0x4b7fffff
    DCD 0x00000000
    DCD 0x3f000000
L_00332668
    ldr r0, [sp, #152]
    vmov.f32 s3, s19
    add r1, r0, #8
    vldr s5, [r0]
    vldr s4, [r0, #4]
    vldr s11, [r0, #32]
    vmul.f32 s5, s5, s0
    vldmia r1, {s6-s7}
    add r1, r0, #16
    vldr s12, [r0, #24]
    vldr s13, [r0, #36]
    add r2, r0, #32
    vldmia r1, {s9-s10}
    vldr s14, [r0, #28]
    vldr s15, [r2, #8]
    vldr s16, [r0, #44]
    vmul.f32 s9, s9, s0
    vmla.f32 s5, s4, s1
    vmul.f32 s0, s11, s0
    vldr s8, [r0, #64]
    vmla.f32 s9, s10, s1
    vmla.f32 s5, s6, s2
    vmla.f32 s0, s13, s1
    vmla.f32 s9, s12, s2
    vmla.f32 s5, s7, s3
    vmla.f32 s0, s15, s2
    vmla.f32 s9, s14, s3
    vmul.f32 s1, s5, s5
    vmla.f32 s0, s16, s3
    vmla.f32 s1, s9, s9
    vmla.f32 s1, s0, s0
    vsqrt.f32 s0, s1
    vdiv.f32 s1, s0, s8
    vsub.f32 s0, s3, s1
L_003326f0
    vmov.f32 s1, s18
    vmul.f32 s0, s0, s1
    vmov r0, s0
    bl func_005b9860
    lsl r3, r1, #24
    ldr r2, [sp, #4]
    lsr r1, r0, #8
    orr r1, r1, r3
    lsl r0, r0, #24
    lsr r2, r2, #16
    ldr ip, [sp, #80]
    bic r3, fp, #-16777216
    and r0, r0, #-16777216
    uxth r1, r1
    lsl r2, r2, #16
    orr r3, r3, r0
    orr r0, r2, r1
    ldr r1, [r5]
    ldrb ip, [ip, #57]
    and r3, r3, #-16777216
    bic r1, r1, #-16777216
    cmp ip, #0
    orr r1, r1, r3
    beq L_00332790
    ldr r2, [r8, #16]
    lsl r3, r0, #11
    bic r0, r0, #2031616
    cmp r2, #0
    orr r2, r3, r1, lsr #21
    lsr r2, r2, #27
    beq L_00332780
    subs r2, r2, #8
    mov r3, #2031616
    and r2, r3, r2, lsl #16
    orr r0, r0, r2
    b L_00332790
L_00332780
    adds r2, r2, #8
    mov r3, #2031616
    and r2, r3, r2, lsl #16
    orr r0, r0, r2
L_00332790
    ldr r2, [r6, #268]
    add r9, r9, #1
    add sl, sl, #1
    add r2, r2, r4
    str r1, [r2, #24]!
    str r0, [r2, #4]
    ldr r0, [sp, #20]
    cmp r9, r0
    bcc L_00332400
L_003327b4
    ldr r0, [sp, #8]
    ldr r1, [sp, #16]
    add r0, r0, #1
    cmp r0, r1
    str r0, [sp, #8]
    bcc L_003323c4
L_003327cc
    add sp, sp, #124
    vpop {d8-d10}
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
