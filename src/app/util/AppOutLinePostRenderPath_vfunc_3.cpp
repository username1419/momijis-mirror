// app::util::AppOutLinePostRenderPath vtable slot 3: the outline post-render pass (builds the
// outline render target state, walks the scene-graph model list and submits the outline draws).
extern "C"
{
__asm void _ZN3app4util24AppOutLinePostRenderPath7ExecuteEv()
{
    IMPORT func_00352b50
    IMPORT func_00352b44
    IMPORT func_003522dc
    IMPORT func_004c23dc
    IMPORT func_00352434
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT __cxa_guard_acquire
    IMPORT func_003523a8
    IMPORT func_00354554
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov sl, #0
    mov r1, sl
    vldr s0, [pc, #980]
    vldr s1, [pc, #980]
    ldr r9, [pc, #992]
    vpush {d8-d9}
    sub sp, sp, #500
    add r0, sp, #296
    vldr s17, [pc, #968]
    vldr s16, [pc, #968]
    add r6, sp, #8
    vstmia r0, {s0-s1}
    add r0, sp, #304
    vstr s17, [sp, #312]
    vldr s1, [pc, #940]
    vstr s17, [sp, #316]
    vstmia r0, {s0-s1}
    vmov.f32 s0, s16
    vstr s0, [sp, #8]
    vstr s0, [sp, #12]
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    vstr s0, [sp, #24]
    vstr s0, [sp, #28]
    vstr s0, [sp, #32]
    vstr s0, [sp, #36]
    vstr s0, [sp, #40]
    vstr s0, [sp, #44]
    vstr s0, [sp, #48]
    vstr s0, [sp, #52]
    vstr s0, [sp, #56]
    vstr s0, [sp, #60]
    vstr s0, [sp, #64]
    vstr s0, [sp, #68]
    vstr s0, [sp, #72]
    vstr s0, [sp, #76]
    ldr r0, [sp, #520]
    ldr r2, [r0, #112]
    ldr r0, [r9]
    bl func_00352b50
    ldr r0, [r9]
    mov r1, #0
    bl func_00352b44
    ldr r0, [r9]
    mov r1, #1
    str r1, [r0, #12]
    bl func_003522dc
    ldr r0, [r9]
    mov r1, #0
    ldr r0, [r0, #20]
    add r8, r0, #8
    mov r1, #0
    mov r0, r5
    bl func_004c23dc
    cmp r0, #0
    ldrne r0, [r5, #4]
    cmpne r0, #0
    beq L_00314a70
    ldr r2, [r0, #40]
    cmp r2, #0
    ldreq r1, [r0, #20]
    ldrne r1, [r2, #32]
    ldrne r0, [r2, #36]
    ldreq r0, [r0, #24]
    cmp r1, #256
    cmpeq r0, #512
    beq L_00314a70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00314a70
    mov r1, #1
    mov r0, r5
    bl func_004c23dc
    cmp r0, #0
    ldrne r1, [r5, #8]
    cmpne r1, #0
    beq L_00314ac4
    ldr r2, [r1, #40]
    cmp r2, #0
    ldreq r0, [r1, #20]
    ldrne r0, [r2, #32]
    ldrne r1, [r2, #36]
    ldreq r1, [r1, #24]
    cmp r0, #256
    cmpeq r1, #512
    beq L_00314ac4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00314ac4
    ldrd r0, [r8, #8]
    cmp r0, r1
    moveq sl, #2
    beq L_00314b14
    cmp r0, #320
    beq L_00314ae8
    cmp r0, #400
    beq L_00314af8
    b L_00314b00
L_00314ae8
    cmp r1, #240
    moveq sl, #1
    beq L_00314b14
    b L_00314b00
L_00314af8
    cmp r1, #240
    beq L_00314b14
L_00314b00
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00314b14
    add r0, r8, #8
    vldr s3, [pc, #556]
    vldr s2, [pc, #556]
    mov fp, #0
    vldmia r0, {s0-s1}
    add r0, sp, #312
    vstr s16, [sp, #8]
    vstr s16, [sp, #12]
    vstr s3, [sp, #16]
    vcvt.f32.u32 s4, s1
    vcvt.f32.u32 s1, s0
    vstr s16, [sp, #20]
    vstr s16, [sp, #24]
    vstr s2, [sp, #28]
    vstr s16, [sp, #32]
    vstr s16, [sp, #36]
    vstr s3, [sp, #40]
    vstr s16, [sp, #44]
    vstr s16, [sp, #48]
    vmul.f32 s0, s4, s3
    vmul.f32 s1, s1, s2
    vstr s2, [sp, #52]
    vstr s16, [sp, #56]
    vstr s16, [sp, #60]
    mov r7, fp
    vstmia r0, {s0-s1}
    vldr s0, [r8, #12]
    vcvt.f32.u32 s1, s0
    vdiv.f32 s0, s17, s1
    vstr s0, [sp, #64]
    vstr s16, [sp, #68]
    vldr s0, [r8, #8]
    vstr s16, [sp, #72]
    vcvt.f32.u32 s1, s0
    vdiv.f32 s0, s17, s1
    vstr s0, [sp, #76]
    ldr r0, [r9]
    ldr r4, [r8, #8]
    vldr s18, [r8, #12]
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00314bd0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00314bd0
    ldr r0, [pc, #368]
    vstr s18, [sp]
    mov r3, r4
    mov r2, r7
    ldr r0, [r0]
    mov r1, fp
    bl func_00352434
    mov r3, #0
    add r0, sp, #256
    str r3, [sp, #92]
    str r3, [sp, #80]
    str r3, [sp, #84]
    str r3, [sp, #88]
    str r3, [sp, #96]
    str r3, [sp, #132]
    strh r3, [r0, #8]
    mvn ip, #0
    str ip, [sp, #268]
    add r1, sp, #80
    mov r0, r3
    mov r2, r3
    str r3, [sp, #284]
    strb r3, [sp, #288]
L_00314c2c
    add r4, r1, r0, lsl #2
    add r0, r0, #1
    add r2, r2, #2
    add r7, r1, r0, lsl #2
    vstr s16, [r4, #20]
    cmp r2, #8
    add r0, r0, #1
    vstr s16, [r7, #20]
    bcc L_00314c2c
    mov r2, #0
    mov r0, r2
L_00314c58
    add r4, r1, r2, lsl #2
    add r2, r2, #1
    add r0, r0, #2
    add r7, r1, r2, lsl #2
    str r3, [r4, #56]
    cmp r0, #32
    add r2, r2, #1
    str r3, [r7, #56]
    bcc L_00314c58
    mov r0, #0
    str r0, [sp, #272]
    str r0, [sp, #276]
    str r0, [sp, #280]
    ldr r1, [pc, #192]
    add r0, sp, #448
    mov r3, #3
    mov r2, #16
    str ip, [sp, #268]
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
    ldr r1, [pc, #108]
    add r0, sp, #320
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    mov r1, r0
    vstr s16, [r0, #12]
    add r0, r0, #16
    add r2, r1, #36
    vstmia r0, {s16-s17}
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r1, #32]
    add r0, r1, #56
    vstmia r2, {s16-s17}
    vstr s16, [r1, #44]
    vstr s16, [r1, #48]
    vstr s16, [r1, #52]
    vstmia r0, {s16-s17}
    b L_00314d58
    DCD 0x3f700000
    DCD 0x3f480000
    DCD 0x3f200000
    DCD 0x3f800000
    DCD 0x00000000
    DCD 0x006a3958
    DCD 0x3b800000
    DCD 0x3b000000
    DCD 0x00361914
L_00314d58
    add r0, sp, #320
    str r0, [sp, #80]
    add r0, sp, #448
    str r0, [sp, #84]
    str r0, [sp, #88]
    mov r1, #0
    mov r0, r5
    bl func_004c23dc
    cmp r0, #0
    nop
    beq L_00314e48
    ldr r4, [r5, #20]
    ldr r0, [r4, #264]
    cmp r0, #0
    bhi L_00314da8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00314da8
    ldr r7, [r4, #268]
    add r1, sl, sl, lsl #1
    add r0, sp, #296
    mov r4, #0
    add fp, r6, r1, lsl #3
    add r9, r0, sl, lsl #3
L_00314dc0
    ldr r0, [r5, #20]
    cmp r4, #3
    ldr r6, [r0, #232]
    bcc L_00314de4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00314de4
    add r0, r6, r4, lsl #7
    adds r0, r0, #76
    ldrne r1, [r5, #4]
    cmpne r1, #0
    beq L_00314e1c
    ldr r2, [r9, #4]
    add r1, fp, r4, lsl #3
    str r2, [r0, #92]
    ldr r2, [r9]
    str r2, [r0, #88]
    ldr r2, [r1, #4]
    str r2, [r0, #104]
    ldr r1, [r1]
    str r1, [r0, #100]
L_00314e1c
    ldr r0, [r5, #4]
    add r1, r7, r4, lsl #2
    add r4, r4, #1
    cmp r4, #3
    str r0, [r1, #44]
    bcc L_00314dc0
    ldr r0, [r7]
    add r1, sp, #80
    ldr r2, [r0, #8]
    mov r0, r7
    blx r2
L_00314e48
    mov r1, #1
    mov r0, r5
    bl func_004c23dc
    cmp r0, #0
    ldrne r0, [r5, #8]
    cmpne r0, #0
    beq L_003150d0
    ldr fp, [pc, #848]
    sub r0, fp, #4
    ldr r0, [r0]
    tst r0, #1
    bne L_00314f00
    sub r0, fp, #4
    blx __cxa_guard_acquire
    cmp r0, #0
    nop
    beq L_00314f00
    ldr r3, [pc, #820]
    add r1, fp, #0
    add r0, pc, #804
    str r3, [r1]
L_00314e9c
    ldr r2, [r1]
    ldr ip, [pc, #800]
    mul r2, r2, ip
    str r2, [r1]
    ldrb ip, [r0]
    eor r2, r2, ip
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne L_00314e9c
    add r0, pc, #768
    add r2, fp, #4
    str r3, [fp, #4]
L_00314ed0
    ldr r1, [r2]
    ldr r3, [pc, #748]
    mul r1, r1, r3
    str r1, [r2]
    ldrb r3, [r0]
    eor r1, r1, r3
    str r1, [r2]
    ldrb r1, [r0, #1]!
    cmp r1, #0
    bne L_00314ed0
    ldr r0, [pc, #724]
    mov r0, r0
L_00314f00
    ldr r0, [r5, #24]
    ldr r1, [r0, #192]
    ldr r0, [r0, #204]
    cmp r1, r0
    beq L_00314f28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00314f28
    ldr r0, [r5, #24]
    ldr r0, [r0, #192]
    cmp r0, #2
    beq L_00314f4c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00314f4c
    mov r0, #0
    mov r9, r0
    str r0, [sp, #384]
    str r0, [sp, #388]
L_00314f5c
    ldr r7, [fp, r9, lsl #2]
    mov r4, #0
L_00314f64
    ldr r6, [r5, #24]
    ldr r0, [r6, #264]
    cmp r0, r4
    bhi L_00314f88
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00314f88
    ldr r1, [r6, #268]
    add r0, r4, r4, lsl #2
    add r6, r1, r0, lsl #5
    ldr r0, [r6, #72]
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, r7
    bne L_00314fbc
    add r0, sp, #384
    str r6, [r0, r9, lsl #2]
    b L_00314fc8
L_00314fbc
    add r4, r4, #1
    cmp r4, #2
    bcc L_00314f64
L_00314fc8
    add r9, r9, #1
    cmp r9, #2
    bcc L_00314f5c
    add r0, sp, #296
    vldr s18, [pc, #504]
    mov r9, #0
    add fp, sp, #384
    add sl, r0, sl, lsl #3
L_00314fe8
    ldr r7, [fp, r9, lsl #2]
    mov r4, #0
    ldr r6, [r7, #72]
L_00314ff4
    cmp r4, #3
    bcc L_00315010
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00315010
    add r0, r6, r4, lsl #7
    adds r0, r0, #76
    beq L_00315098
    add r2, r8, #8
    ldr r1, [sl, #4]
    cmp r9, #0
    vldmia r2, {s0-s1}
    str r1, [r0, #92]
    ldr r1, [sl]
    vcvt.f32.u32 s0, s0
    vcvt.f32.u32 s1, s1
    str r1, [r0, #88]
    vstr s16, [r0, #100]
    vstr s16, [r0, #104]
    beq L_00315060
    cmp r4, #1
    beq L_00315088
    cmp r4, #2
    beq L_00315090
    b L_00315098
L_00315060
    cmp r4, #1
    beq L_00315074
    cmp r4, #2
    bne L_00315098
    b L_0031507c
L_00315074
    vdiv.f32 s0, s17, s1
    b L_00315080
L_0031507c
    vdiv.f32 s0, s18, s1
L_00315080
    vstr s0, [r0, #100]
    b L_00315098
L_00315088
    vdiv.f32 s1, s17, s0
    b L_00315094
L_00315090
    vdiv.f32 s1, s18, s0
L_00315094
    vstr s1, [r0, #104]
L_00315098
    ldr r0, [r5, #8]
    add r1, r7, r4, lsl #2
    add r4, r4, #1
    cmp r4, #3
    str r0, [r1, #44]
    bcc L_00314ff4
    ldr r0, [r7]
    add r1, sp, #80
    ldr r2, [r0, #8]
    mov r0, r7
    blx r2
    add r9, r9, #1
    cmp r9, #2
    bcc L_00314fe8
L_003150d0
    ldr r6, [pc, #-912]
    mov r5, #0
    mov r4, r5
    ldr r0, [r6]
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00315100
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00315100
    ldr r0, [r6]
    mov r2, r4
    mov r1, r5
    bl func_003523a8
    ldr r0, [r6]
    mov r5, #1
    mov r4, #0
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_0031513c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0031513c
    ldr r0, [r6]
    mov r2, r4
    mov r1, r5
    bl func_003523a8
    ldr r0, [r6]
    mov r5, #2
    mov r4, #0
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00315178
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00315178
    ldr r0, [r6]
    mov r2, r4
    mov r1, r5
    bl func_003523a8
    ldr r0, [r6]
    nop
    bl func_00354554
    ldr r0, [r6]
    mov r1, #0
    str r1, [r0, #12]
    ldr r1, [sp, #520]
    ldr r1, [r1, #116]
    bl func_00352b44
    add sp, sp, #500
    vpop {d8-d9}
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x0069cd60
    rsbvs r6, sp, #268
    andeq r0, r0, r2, lsr r0
    DCD 0x01000193
    rsbvs r6, sp, #268
    andeq r0, r0, r3, lsr r0
    DCD 0x0069cd5c
    DCD 0xbf800000
}
}
