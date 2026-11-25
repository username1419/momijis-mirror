// poke_3d::renderer::DistortionPostRenderPath::DistortionPostShaderDriver::vfunc_2
// @ 0x004c2b9c (retail span 0x004c2b9c..0x004c2ca8, 268 bytes, plus the 24-byte
// literal pool at 0x004c2c90).
//
// Vtable slot +0x8: notifies the draw context, then reads the 16-bit format word
// at +0x2a8 of the draw node; unless that word is 0x400a or 0x2000 the slot
// answers 1 and does nothing else. Otherwise it takes the viewport rectangle out
// of the CTRGL draw state at +0x14, turns both extents into the reciprocal scale
// factors the shader wants and appends a 13-word block to the CTRGL display list
// at +0x2ac.
//
// Image symbol:
// _ZN7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriver5SetupEPvS3_
//
// Lane: asm. The block is emitted through one post-incrementing pointer
// (`str r3, [r0], #4` followed by a run of `vstmia r0!, {sN}`) whose final value
// is stored back into the CTRGL cursor at +0x2ac, and the constants it reloads
// (1.0f and the sign masks 0x80000054 / 0x804f02c0) live in the pool inside the
// span. C++ keeps those constants in `.constdata`, which has no scatter region.
// The class has no header under include/, so the slot has no C++ declaration
// either.
//
// C++ equivalent:
//   s32 DistortionPostShaderDriver::vfunc_2(void* pContext, void* pArg)   // slot +0x8
//   {
//       pContext->m_pUnk44->vfunc_0(pContext);        // ctx +0x44, vtable word 0
//       DrawNode* pNode = pContext->m_pUnk48;         // ctx +0x48
//       u16 format = pNode->m_unk2a8;                 // +0x2a8, low half
//       if (format != 0x400a && format != 0x2000)
//       {
//           return 1;
//       }
//       // 13 words: the two viewport-derived scale factors, 1.0f and the two
//       // sign masks, appended at CTRGL + 0x2ac
//       return 1;
//   }

extern "C"
{
__asm void _ZN7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriver5SetupEPvS3_()
{
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r2, #68]
    mov r4, r2
    ldr r2, [r0]
    ldr r3, [r2]
    mov r2, r4
    blx r3
    ldr r0, [r4, #72]
    ldr r0, [r0, #40]
    add r4, r0, #604
    ldr r0, [r0, #680]
    uxth r0, r0
    sub r1, r0, #16384
    subs r1, r1, #10
    cmpne r0, #8192
    movne r0, #1
    bne |L004c2c8c|
    ldr r0, [pc, #164]
    mov r1, #0
    ldr r0, [r0]
    ldr r0, [r0, #20]
    add r0, r0, #16
    ldr r3, [pc, #160]
    ldm r0, {r1, r2}
    ldr r0, [r5, #12]
    sub r1, r1, #1
    vmov s3, r1
    add r0, r0, #20
    sub r2, r2, #1
    vldmia r0, {s1-s2}
    vmov s0, r2
    ldr r0, [pc, #112]
    vcvt.f32.u32 s3, s3
    vcvt.f32.u32 s1, s1
    ldr r2, [pc, #116]
    ldr r1, [r0]
    vcvt.f32.u32 s4, s0
    vcvt.f32.u32 s0, s2
    ldr r0, [r1, #684]
    vdiv.f32 s2, s3, s1
    vldr s1, [pc, #84]
    vdiv.f32 s3, s4, s0
    vldr s4, [r4, #80]
    str r3, [r0], #4
    vldr s0, [pc, #64]
    str r2, [r0], #4
    sub r3, r3, r2, asr #31
    vstmia r0!, {s0}
    vstmia r0!, {s0}
    vstmia r0!, {s3}
    vstmia r0!, {s2}
    str r3, [r0], #4
    str r2, [r0], #4
    vstmia r0!, {s0}
    vstmia r0!, {s1}
    vstmia r0!, {s1}
    vstmia r0!, {s4}
    str r0, [r1, #684]
    mov r0, #1
|L004c2c8c|
    pop {r4, r5, r6, pc}
    DCD 0x006a3958
    DCD 0x0066ed30
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x80000054
    DCD 0x804f02c0
}
}
