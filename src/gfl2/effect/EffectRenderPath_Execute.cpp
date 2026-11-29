// gfl2::Effect::EffectRenderPath::vfunc_3 @ 0x00366044 (1056-byte retail span,
// 0x00366044..0x00366464).
//
// Vtable slot +0x0c, Execute. It returns early unless the resource at +0x08 and
// the effect at +0x04 are both set, refreshes the resource state, then rebuilds
// the 3x4 matrix block the effect library expects from the draw context in r1
// and, when the object supplies one, from its own camera matrix (vtable slot
// +0x14). The block and the effect go to 0x00366770, every entry of the list at
// +0x08 is emitted through 0x00366858, and 0x00365ef0 closes the pass.
//
// Image symbol: _ZN4gfl26Effect16EffectRenderPath7ExecuteEPNS_15renderingengine8renderer17RenderingPipeLine11DrawContextE
//
// Lane: asm. The matrix algebra keeps the projection terms live in VFP registers
// s0..s29 across three __aeabi_vec_ctor_nocookie_nodtor calls whose element
// tables are the literals at 0x00361914, and the tail call is closed by a
// `mov r0,r0` barrier; no source form reproduces that schedule. The parameter is
// the caller's draw context, read from r1, so the slot is pinned as
// Execute(gfl2::renderingengine::renderer::RenderingPipeLine::DrawContext*).
//
// C++ equivalent:
//   void EffectRenderPath::Execute(DrawContext* pContext)
//   {
//       if (m_pResource08 == NULL || m_pEffect04 == NULL)
//           return;
//       func_00366464(this);                       // 0x00366464, resource state
//       u32* pDesc = g_pEffectSystem->m_pDesc2ac;  // *(0x0066ed30) + 0x2ac
//       const void* pCamera = vfunc_5();           // vtable slot +0x14
//       // 3x4 block from context +0x40, camera block +0x40 when pCamera is set
//       *pDesc = func_00366770(m_pEffect04, *pDesc, &block56, &block8, &block168);
//       for (Node* pNode = m_pList08->m_pFirst; pNode != m_pList08->m_pSentinel;
//            pNode = pNode->m_pNext)
//           *pDesc = func_00366858(m_pEffect04, *pDesc, pNode->m_unk08 & 0xff, 0);
//       func_00365ef0(this, &context);             // 0x00365ef0, submit
//   }

extern "C"
{
__asm void _ZN4gfl26Effect16EffectRenderPath7ExecuteEPNS_15renderingengine8renderer17RenderingPipeLine11DrawContextE()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_00366464
    IMPORT func_00366770
    IMPORT func_00366858
    IMPORT func_00365ef0
    push {r4, r5, r6, r7, lr}
    mov r6, r0
    mov r5, r1
    vpush {d8-d14}
    sub sp, sp, #180
    ldr r0, [r0, #8]
    cmp r0, #0
    ldrne r0, [r6, #4]
    cmpne r0, #0
    beq L_00366444
    mov r0, r6
    bl func_00366464
    ldr r0, [pc, #980]
    ldr r0, [r0]
    add r7, r0, #684
    ldr r0, [r6]
    ldr r1, [r0, #20]
    mov r0, r6
    blx r1
    mov r4, r0
    ldr r1, [pc, #952]
    add r0, sp, #8
    mov r3, #3
    mov r2, #16
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [r5, #64]
    mov r3, #4
    str r1, [r0]
    ldr r1, [r5, #68]
    str r1, [r0, #4]
    ldr r1, [r5, #72]
    str r1, [r0, #8]
    ldr r1, [r5, #76]
    str r1, [r0, #12]
    ldr r2, [r5, #80]
    str r2, [r0, #16]
    ldr r2, [r5, #84]
    str r2, [r0, #20]
    ldr r2, [r5, #88]
    str r2, [r0, #24]
    ldr r2, [r5, #92]
    str r2, [r0, #28]
    ldr r1, [r5, #96]
    mov r2, #16
    str r1, [r0, #32]
    ldr r1, [r5, #100]
    str r1, [r0, #36]
    ldr r1, [r5, #104]
    str r1, [r0, #40]
    ldr r1, [r5, #108]
    str r1, [r0, #44]
    ldr r1, [pc, #828]
    add r0, sp, #56
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [r5]
    cmp r4, #0
    str r1, [r0]
    ldr r1, [r5, #4]
    str r1, [r0, #4]
    ldr r1, [r5, #8]
    str r1, [r0, #8]
    ldr r1, [r5, #12]
    str r1, [r0, #12]
    ldr r2, [r5, #16]
    str r2, [r0, #16]
    ldr r2, [r5, #20]
    str r2, [r0, #20]
    ldr r2, [r5, #24]
    str r2, [r0, #24]
    ldr r2, [r5, #28]
    str r2, [r0, #28]
    ldr r2, [r5, #32]
    str r2, [r0, #32]
    ldr r2, [r5, #36]
    str r2, [r0, #36]
    ldr r2, [r5, #40]
    str r2, [r0, #40]
    ldr r2, [r5, #44]
    str r2, [r0, #44]
    ldr r1, [r5, #48]
    str r1, [r0, #48]
    ldr r1, [r5, #52]
    str r1, [r0, #52]
    ldr r1, [r5, #56]
    str r1, [r0, #56]
    ldr r1, [r5, #60]
    str r1, [r0, #60]
    beq L_00366284
    ldr r0, [r4, #64]
    str r0, [sp, #8]
    ldr r0, [r4, #68]
    str r0, [sp, #12]
    ldr r0, [r4, #72]
    str r0, [sp, #16]
    ldr r0, [r4, #76]
    str r0, [sp, #20]
    ldr r0, [r4, #80]
    str r0, [sp, #24]
    ldr r0, [r4, #84]
    str r0, [sp, #28]
    ldr r0, [r4, #88]
    str r0, [sp, #32]
    ldr r0, [r4, #92]
    str r0, [sp, #36]
    ldr r0, [r4, #96]
    str r0, [sp, #40]
    ldr r0, [r4, #100]
    str r0, [sp, #44]
    ldr r0, [r4, #104]
    str r0, [sp, #48]
    ldr r0, [r4, #108]
    str r0, [sp, #52]
    ldr r0, [r4]
    str r0, [sp, #56]
    ldr r0, [r4, #4]
    str r0, [sp, #60]
    ldr r0, [r4, #8]
    str r0, [sp, #64]
    ldr r0, [r4, #12]
    str r0, [sp, #68]
    ldr r0, [r4, #16]
    str r0, [sp, #72]
    ldr r0, [r4, #20]
    str r0, [sp, #76]
    ldr r0, [r4, #24]
    str r0, [sp, #80]
    ldr r0, [r4, #28]
    str r0, [sp, #84]
    ldr r0, [r4, #32]
    str r0, [sp, #88]
    ldr r0, [r4, #36]
    str r0, [sp, #92]
    ldr r0, [r4, #40]
    str r0, [sp, #96]
    ldr r0, [r4, #44]
    str r0, [sp, #100]
    ldr r0, [r4, #48]
    str r0, [sp, #104]
    ldr r0, [r4, #52]
    str r0, [sp, #108]
    ldr r0, [r4, #56]
    str r0, [sp, #112]
    ldr r0, [r4, #60]
    str r0, [sp, #116]
L_00366284
    vldr s1, [sp, #20]
    vldr s2, [sp, #36]
    vldr s3, [sp, #52]
    add r1, sp, #168
    vldr s16, [pc, #452]
    vldr s28, [pc, #440]
    vldr s29, [pc, #440]
    add r0, sp, #120
    vstmia r1, {s1-s3}
    add r1, sp, #40
    vldr s7, [sp, #28]
    vldr s6, [sp, #12]
    vldr s9, [sp, #32]
    vldr s4, [sp, #8]
    vldr s8, [sp, #16]
    vmul.f32 s10, s6, s9
    vldmia r1, {s11-s13}
    mov r3, #3
    vldr s5, [sp, #24]
    ldr r1, [pc, #380]
    mov r2, #16
    vmul.f32 s15, s7, s13
    vmul.f32 s14, s6, s13
    vmls.f32 s10, s7, s8
    vmls.f32 s15, s12, s9
    vmls.f32 s14, s12, s8
    vmul.f32 s17, s15, s4
    vmls.f32 s17, s5, s14
    vmla.f32 s17, s11, s10
    vdiv.f32 s0, s16, s17
    vmul.f32 s16, s5, s12
    vmul.f32 s17, s5, s13
    vmul.f32 s13, s4, s13
    vmul.f32 s12, s4, s12
    vmul.f32 s21, s15, s0
    vnmul.f32 s24, s0, s14
    vmul.f32 s25, s10, s0
    vmls.f32 s16, s11, s7
    vmul.f32 s7, s4, s7
    vmul.f32 s4, s4, s9
    vmls.f32 s17, s11, s9
    vmls.f32 s13, s11, s8
    vmls.f32 s12, s11, s6
    vmul.f32 s16, s16, s0
    vmls.f32 s7, s5, s6
    vmls.f32 s4, s5, s8
    vnmul.f32 s19, s0, s17
    vmul.f32 s20, s13, s0
    vnmul.f32 s17, s0, s12
    vmul.f32 s18, s7, s0
    vnmul.f32 s23, s0, s4
    vmul.f32 s0, s21, s1
    vmla.f32 s0, s2, s24
    vmla.f32 s0, s3, s25
    vneg.f32 s26, s0
    vmul.f32 s0, s19, s1
    vmla.f32 s0, s2, s20
    vmla.f32 s0, s3, s23
    vneg.f32 s27, s0
    vmul.f32 s0, s16, s1
    vmla.f32 s0, s2, s17
    vmla.f32 s0, s3, s18
    vneg.f32 s22, s0
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s21, [r0]
    vstr s23, [r0, #24]
    add r2, r0, #16
    add r3, sp, #168
    vstmia r2, {s19-s20}
    add r2, r0, #4
    vmov.f32 s1, s29
    vstmia r2, {s24-s26}
    vmov.f32 s0, s28
    vstr s27, [r0, #28]
    add r0, r0, #32
    vstr s22, [r0, #12]
    vstmia r0, {s16-s18}
    ldr r0, [sp, #132]
    ldr r1, [sp, #148]
    ldr r2, [sp, #164]
    stm r3, {r0, r1, r2}
    add r0, sp, #168
    str r0, [sp]
    ldr r1, [r7]
    ldr r0, [r6, #4]
    add r3, sp, #8
    add r2, sp, #56
    bl func_00366770
    str r0, [r7]
    ldr r0, [r6, #8]
    ldr r1, [r0]
    ldr r4, [r1, #4]
    cmp r4, r1
    beq L_00366430
L_003663fc
    ldr r0, [r4, #8]
    ldr ip, [r6, #4]
    ldr r1, [r7]
    and r2, r0, #255
    mov r3, #0
    mov r0, ip
    bl func_00366858
    str r0, [r7]
    ldr r0, [r6, #8]
    ldr r4, [r4, #4]
    ldr r0, [r0]
    cmp r4, r0
    bne L_003663fc
L_00366430
    ldr r0, [r6, #4]
    mov r0, r0
    mov r1, r5
    mov r0, r6
    bl func_00365ef0
L_00366444
    add sp, sp, #180
    vpop {d8-d14}
    pop {r4, r5, r6, r7, pc}
    DCD 0x0066ed30
    DCD 0x00361914
    DCD 0x3dcccccd
    DCD 0x453b8000
    DCD 0x3f800000
}
}
