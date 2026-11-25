// poke_3d::renderer::DistortionPostRenderPath::DistortionPostShaderDriver::vfunc_3
// @ 0x004c2a80 (retail span 0x004c2a80..0x004c2b94, 276 bytes, plus the 8-byte
// literal pool at 0x004c2b8c).
//
// Vtable slot +0xc: the distortion pass draw. It applies the same format gate as
// slot +0x8 (0x400a and 0x2000 pass), packs a ten-word primitive descriptor out
// of the material record at +0x184 (ids at +0x6c/+0x70, texture word at +0x74,
// format at +0x78) plus the draw node's bytes at +0x4c and +0x50, and submits it
// through 0x00352850 against the CTRGL primitive list at +0x2ac.
//
// Image symbol:
// _ZN7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriver4DrawEPvS3_
//
// Lane: asm. The ten descriptor words are built in a 40-byte frame that is also
// the callee's first argument (`mov r2, sp`), the fields are spliced in with
// `orr r1, ip, r1, lsl #12` / `orr r1, r1, r2, lsl #24` bit inserts that no
// source-level struct assignment produces, and the two literals (0x000f0083 and
// the CTRGL singleton 0x0066ed30) sit in the pool inside the span rather than in
// `.constdata`. The class has no header under include/, so the slot has no C++
// declaration either.
//
// C++ equivalent:
//   void DistortionPostShaderDriver::vfunc_3(void* pContext, void* pArg)   // slot +0xc
//   {
//       DrawNode* pNode = pContext->m_pUnk48;          // ctx +0x48
//       if (pNode->m_unk2a8 != 0x400a && pNode->m_unk2a8 != 0x2000)
//       {
//           return;
//       }
//       Material* pMaterial = pNode->m_pUnk184;        // +0x184
//       u32 aDescriptor[10];                           // the format at +0x78 picks the bits
//       func_00352850(&CTRGL->m_displayListCursor, aDescriptor, 10, ...);  // 0x00352850
//   }

extern "C"
{
__asm void _ZN7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriver4DrawEPvS3_()
{
    IMPORT func_00352850
    push {r4, r5, r6, lr}
    sub sp, sp, #40
    ldr r1, [r2, #72]
    ldr r1, [r1, #40]
    ldr r2, [r1, #680]
    uxth r2, r2
    sub r3, r2, #16384
    subs r3, r3, #10
    cmpne r2, #8192
    bne |L004c2b7c|
    ldr r1, [r1, #388]
    ldr r0, [r0, #12]
    ldr r2, [r1, #120]
    add r3, r0, #8
    cmp r2, #3
    cmpne r2, #4
    beq |L004c2b84|
    cmp r2, #5
    movne ip, #0
    beq |L004c2b84|
|L004c2ad0|
    ldr r4, [r1, #116]
    ldrb r5, [r0, #80]
    lsl ip, ip, #2
    add r1, r1, #108
    cmp r5, #12
    orr ip, ip, r4, lsl #1
    moveq r4, #2
    movne r4, #0
    ldm r1, {r1, r5}
    cmp r2, #2
    cmpne r2, #5
    orr ip, ip, r4, lsl #4
    moveq r2, #1
    orr ip, ip, r5, lsl #8
    movne r2, #0
    orr r1, ip, r1, lsl #12
    orr r1, r1, r2, lsl #24
    ldr r2, [pc, #112]
    add r3, r3, #12
    mov r5, #0
    stm sp, {r1, r2}
    ldm r3, {r4, r6}
    sub ip, r2, #1
    add r1, r2, #2
    sub r2, r1, #1
    add r3, r1, #9
    orr r4, r4, r6, lsl #16
    add r6, sp, #8
    stm r6, {r4, ip}
    add r4, sp, #24
    ldr ip, [r0, #76]
    str r1, [sp, #20]
    lsr ip, ip, #3
    str ip, [sp, #16]
    ldrb r0, [r0, #80]
    str r2, [sp, #36]
    mov r2, sp
    stm r4, {r0, r3, r5}
    mov r3, #10
    ldr r0, [pc, #28]
    ldr r0, [r0]
    add r1, r0, #684
    bl func_00352850
|L004c2b7c|
    add sp, sp, #40
    pop {r4, r5, r6, pc}
|L004c2b84|
    mov ip, #1
    b |L004c2ad0|
    DCD 0x000f0083
    DCD 0x0066ed30
}
}
