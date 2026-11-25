// gfl2::renderingengine::renderer::util::ColorShaderTextureRenderPath::Execute
// @ 0x00341ca8 (retail span 0x00341ca8..0x0034211c, 1140 bytes).
//
// Draws the path's queued pass: it binds the render-target texture (+0x1c) and
// the context's depth buffer, sets the viewport and scissor to the target
// surface, writes the path's four colour components (+0x8..+0x14, scaled by
// 255) into the drawable node's draw state, builds the identity/model matrices
// and the vertex array on the stack, then runs every draw tag the node reports
// between BeginScene and EndScene. The guard at the top skips all of it while
// the drawable node (+0x20), its render target or the draw-tag override (+0x18)
// is unset; one completed pass decrements the execute count at +0x4.
//
// Image symbol: _ZN4gfl215renderingengine8renderer4util28ColorShaderTextureRenderPath8ExecuteEPv
//
// Lane: asm (notes/source_style.md §9). Retail carries four compiled-out
// GFL_ASSERT sites, each left as the four zeroed argument registers plus the
// `mov r0, r0` interworking barrier: the five-instruction blocks that end at
// L_00341d50, L_00341d9c, L_00341df8 and L_003420a4. No source form emits that
// sequence, so the body keeps retail's instructions.

extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util28ColorShaderTextureRenderPath8ExecuteEPv()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_003522dc
    IMPORT func_0035237c
    IMPORT func_00352434
    IMPORT func_00352b44
    IMPORT func_00352b50
    IMPORT func_00352e74
    IMPORT func_00354554
    IMPORT _ZN4gfl24math8Matrix44C1Ev
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    mov r6, r1
    vpush {d8}
    sub sp, sp, #492
    ldr r0, [r0, #4]
    cmp r0, #0
    ble L_003420fc
    ldr r0, [r5, #32]
    cmp r0, #0
    ldrne r0, [r5, #28]
    cmpne r0, #0
    beq L_003420fc
    ldr r1, [r5, #24]
    cmp r1, #0
    beq L_003420fc
    ldr r9, [pc, #1048]
    ldr r2, [r0, #40]
    mov r1, #0
    ldr r0, [r9]
    add r4, r2, #8
    bl func_00352b50
    ldr r1, [r6, #116]
    ldr r0, [r9]
    bl func_00352b44
    ldr r0, [r9]
    mov r1, #1
    str r1, [r0, #12]
    bl func_003522dc
    ldr r0, [r9]
    ldr r6, [r4, #12]
    mov r8, #0
    vldr s16, [r4, #8]
    ldr r0, [r0, #12]
    mov r7, r8
    cmp r0, #0
    bne L_00341d50
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00341d50
    vstr s16, [sp]
    ldr r0, [r9]
    mov r3, r6
    mov r2, r7
    mov r1, r8
    bl func_00352434
    ldr r0, [r9]
    add r4, r4, #8
    mov r8, #0
    ldm r4, {r4, r6}
    mov r7, r8
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00341d9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00341d9c
    str r4, [sp]
    ldr r0, [r9]
    mov r3, r6
    mov r2, r7
    mov r1, r8
    bl func_0035237c
    vldr s17, [pc, #848]
    vldr s16, [pc, #848]
    vstr s17, [sp, #472]
    vstr s16, [sp, #476]
    add r0, sp, #480
    add r4, sp, #472
    vstmia r0, {s16-s17}
    mov r6, #0
    ldr r0, [r9]
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00341df8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00341df8
    ldr r0, [r9]
    mov r2, r4
    mov r1, r6
    bl func_00352e74
    vldr s1, [r5, #8]
    vldr s0, [pc, #768]
    ldr r0, [r5, #32]
    mov r8, #0
    vmul.f32 s1, s1, s0
    ldr r0, [r0, #232]
    vcvt.u32.f32 s1, s1
    vmov r1, s1
    strb r1, [r0, #497]
    vldr s1, [r5, #12]
    vmul.f32 s1, s1, s0
    vcvt.u32.f32 s1, s1
    vmov r1, s1
    strb r1, [r0, #498]
    vldr s1, [r5, #16]
    vmul.f32 s1, s1, s0
    vcvt.u32.f32 s1, s1
    vmov r1, s1
    strb r1, [r0, #499]
    vldr s1, [r5, #20]
    vmul.f32 s0, s1, s0
    vcvt.u32.f32 s0, s0
    vmov r1, s0
    strb r1, [r0, #504]
    ldr r0, [r5, #32]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    mvn r3, #0
    str r8, [sp, #8]
    str r8, [sp, #12]
    mov r7, r0
    mov r2, #0
    str r8, [sp, #16]
    strh r8, [sp, #188]
    str r3, [sp, #192]
    add r0, sp, #4
    mov r1, r2
    str r8, [sp, #4]
    str r8, [sp, #20]
    str r8, [sp, #56]
    str r8, [sp, #208]
    strb r8, [sp, #212]
L_00341eb4
    add ip, r0, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #2
    add r4, r0, r2, lsl #2
    vstr s16, [ip, #20]
    cmp r1, #8
    add r2, r2, #1
    vstr s16, [r4, #20]
    bcc L_00341eb4
    mov r2, #0
    mov r1, r2
L_00341ee0
    add ip, r0, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #2
    add r4, r0, r2, lsl #2
    str r8, [ip, #56]
    cmp r1, #32
    add r2, r2, #1
    str r8, [r4, #56]
    bcc L_00341ee0
    add r0, sp, #192
    stm r0, {r3, r8}
    add r0, sp, #408
    str r8, [sp, #200]
    str r8, [sp, #204]
    bl _ZN4gfl24math8Matrix44C1Ev
    ldr r1, [pc, #500]
    add r0, sp, #288
    mov r3, #3
    mov r2, #16
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r1, r0, #16
    mov r3, #4
    vstmia r1, {s16-s17}
    mov r2, #16
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s16, [r0]
    vstmia r1, {s16-s17}
    vstr s16, [r0, #12]
    add r0, sp, #408
    str r0, [sp, #4]
    add r0, sp, #288
    str r0, [sp, #8]
    str r0, [sp, #12]
    ldr r1, [pc, #400]
    add r0, sp, #336
    blx __aeabi_vec_ctor_nocookie_nodtor
    vmov.f32 s0, s16
    mov r4, r0
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    vstr s0, [r0, #16]
    vstr s0, [r0, #20]
    vstr s0, [r0, #24]
    vstr s0, [r0, #28]
    vstr s0, [r0, #32]
    vstr s0, [r0, #36]
    vstr s0, [r0, #40]
    vstr s0, [r0, #44]
    vstr s0, [r0, #48]
    vstr s0, [r0, #52]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    add r0, sp, #224
    bl _ZN4gfl24math8Matrix44C1Ev
    ldr r1, [sp, #224]
    str r1, [r4]
    ldr r1, [sp, #228]
    str r1, [r4, #4]
    ldr r1, [sp, #232]
    str r1, [r4, #8]
    ldr r1, [sp, #236]
    str r1, [r4, #12]
    ldr r1, [sp, #240]
    str r1, [r4, #16]
    ldr r1, [sp, #244]
    str r1, [r4, #20]
    ldr r1, [sp, #248]
    str r1, [r4, #24]
    ldr r1, [sp, #252]
    str r1, [r4, #28]
    ldr r1, [sp, #256]
    str r1, [r4, #32]
    ldr r1, [sp, #260]
    str r1, [r4, #36]
    ldr r1, [sp, #264]
    str r1, [r4, #40]
    ldr r1, [sp, #268]
    str r1, [r4, #44]
    ldr r1, [sp, #272]
    str r1, [r4, #48]
    ldr r1, [sp, #276]
    str r1, [r4, #52]
    ldr r1, [sp, #280]
    str r1, [r4, #56]
    ldr r1, [sp, #284]
    str r1, [r4, #60]
    vstr s17, [r4, #64]
    ldr r0, [r5, #32]
    ldr r1, [r0]
    ldr r2, [r1, #32]
    add r1, sp, #336
    blx r2
    cmp r7, #0
    mov r4, #0
    bls L_003420e0
L_00342080
    ldr r6, [r5, #32]
    ldr r0, [r6, #264]
    cmp r0, r4
    bhi L_003420a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003420a4
    ldr r1, [r6, #268]
    add r0, r4, r4, lsl #2
    add r0, r1, r0, lsl #5
    ldrb r1, [r0, #12]
    cmp r1, #0
    beq L_003420d4
    ldr r1, [r5, #24]
    str r1, [r0, #44]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    add r1, sp, #4
    blx r2
L_003420d4
    add r4, r4, #1
    cmp r4, r7
    bcc L_00342080
L_003420e0
    ldr r0, [r9]
    bl func_00354554
    ldr r0, [r9]
    str r8, [r0, #12]
    ldr r0, [r5, #4]
    sub r0, r0, #1
    str r0, [r5, #4]
L_003420fc
    add sp, sp, #492
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}
    DCD 0x006a3958
    DCD 0x3f800000
    DCD 0x00000000
    DCD 0x437f0000
    DCD 0x00361914
}
}
