// Field::EventGimmickEncount::EventGimmickEncountJumpMoveEffectUpdate::vfunc_3 @ 0x0039f8c0
// (retail span 0x0039f8c0..0x003a07bc, 3836 bytes).
// The jump-move-effect update of a gimmick encounter: a 21-state machine that
// spawns the effect, drives its position and rotation against the actor and the
// camera, starts the sound and releases the effect when the move ends.
//
// Image symbol: _ZN5Field19EventGimmickEncount39EventGimmickEncountJumpMoveEffectUpdate7vfunc_3Ev
//
// Lane: the span cannot be reproduced from source. It is dispatched by a jump
// table written into the section, keeps the inlined GFL_ASSERT shape (four zero
// arguments plus the `mov r0, r0` barrier) at six points, pads several arms with
// literal `nop` pairs, and carries its floating-point literals and a
// hand-assembled branch word (0xebf5beea) inside the span. armcc emits the
// table as a literal-pool block and reorders the arms, so the section never
// reaches the retail size (notes/asm_to_cpp.md, "what blocks the rest").

#include <Field/EventGimmickEncount.h>

extern "C"
{
__asm void _ZN5Field19EventGimmickEncount39EventGimmickEncountJumpMoveEffectUpdate7vfunc_3Ev()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_003f715c
    IMPORT func_0010f344
    IMPORT func_0010f2d4
    IMPORT func_0039f2a0
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_004c1acc
    IMPORT func_004d27e8
    IMPORT func_003ac110
    IMPORT func_0010f364
    IMPORT func_0010f384
    IMPORT func_003bde0c
    IMPORT func_0010f3a4
    IMPORT func_0035fe70
    IMPORT func_0035f5d4
    IMPORT func_0039f14c
    IMPORT func_0010f34c
    IMPORT func_0010f874
    IMPORT func_0010f87c
    IMPORT func_0042ae20
    IMPORT func_0042ae74
    IMPORT func_0010f88c
    IMPORT func_0010f894
    IMPORT func_0010f89c
    IMPORT func_0010f8a4
    IMPORT func_0010f8ac
    IMPORT func_0010f52c
    IMPORT func_0010f534
    IMPORT func_0010f53c
    IMPORT func_0010f544
    IMPORT func_0039f4f4
    IMPORT func_0010f85c
    IMPORT func_004c12b0
    IMPORT func_0039ecac
    IMPORT func_004c1b1c
    IMPORT func_0039ebd0
    IMPORT func_0042a1d4
    IMPORT func_0010f524
    IMPORT func_004c3224
    IMPORT func_004437b0
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT func_0010f8cc
    IMPORT func_003f5240
    IMPORT func_003f58f0
    IMPORT func_003f586c
    IMPORT func_0039e984
    IMPORT func_0010f8d4
    IMPORT func_0010f8dc
    IMPORT func_0010f58c
    IMPORT func_0035ef4c
    IMPORT func_0035f81c
    IMPORT func_0039f6e4
    IMPORT func_0010f8e4
    IMPORT func_004487cc
    IMPORT func_0010f8ec
    IMPORT func_003f5ea8
    IMPORT func_0010f51c
    IMPORT func_0010f56c
    IMPORT func_0010f574
    IMPORT func_0010f57c
    IMPORT func_0010f8f4
    IMPORT func_0010f8fc
    push	{r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov	r4, r0
    vpush	{d8-d9}
    sub	sp, sp, #68
    ldr	r0, [r0, #20]
    cmp	r0, #21
    ldrcc	pc, [pc, r0, lsl #2]
    b L_003a07ac
    DCD 0x0039f934
    DCD 0x0039f984
    DCD 0x0039f9cc
    DCD 0x0039faec
    DCD 0x0039fb34
    DCD 0x0039fc14
    DCD 0x0039fca8
    DCD 0x0039fce4
    DCD 0x0039fe7c
    DCD 0x0039fea4
    DCD 0x0039ff10
    DCD 0x0039ffb4
    DCD 0x0039ffcc
    DCD 0x003a03cc
    DCD 0x003a048c
    DCD 0x003a0580
    DCD 0x003a05d8
    DCD 0x003a05fc
    DCD 0x003a06c0
    DCD 0x003a06f4
    DCD 0x003a0794
    ldr	r5, [r4, #12]
    mov	r0, #44
    mov	r1, r5
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    movne	r1, r5
    blne func_003f715c
    str	r0, [r4, #84]
    ldr	r5, [r4, #8]
    ldr	r0, [r4, #104]
    mov	r3, #0
    mov	r1, #4
    ldr	r2, [r5, #148]
    stm	sp, {r1, r3}
    ldrh	r1, [r5, #180]
    mov	r3, #1
    bl func_0010f344
    nop
    nop
    b L_0039f9c4
    ldr	r0, [r4, #8]
    ldr	r0, [r0, #144]
    cmp	r0, #0
    beq L_0039f9a8
    ldr	r1, [r0]
    ldr	r1, [r1, #28]
    blx	r1
    cmp	r0, #0
    beq L_003a07ac
L_0039f9a8
    ldr	r5, [r4, #8]
    ldr	r0, [r4, #104]
    ldr	r1, [r5, #144]
    cmp	r1, #0
    beq L_0039fc98
    bl func_0010f2d4
    mov	r0, #0
L_0039f9c4
    str	r0, [r5, #144]
    b L_0039fc98
    ldr	r0, [r4, #8]
    add	r5, r4, #44
    mov	r1, r4
    ldrb	r2, [r0, #112]
    add	r0, sp, #12
    bl func_0039f2a0
    ldr	r0, [sp, #12]
    str	r0, [r5]
    ldr	r0, [sp, #16]
    str	r0, [r5, #4]
    ldr	r0, [sp, #20]
    str	r0, [r5, #8]
    vldr	s17, [r4, #44]
    vldr	s18, [r4, #52]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #204]
    ldr	r5, [r0, #12]
    ldr	r0, [r5, #248]
    bl func_004c1acc
    vldr	s2, [r0]
    vldr	s4, [r0, #8]
    vldr	s1, [pc, #924]
    vsub.f32	s2, s17, s2
    vsub.f32	s4, s18, s4
    ldr	r1, [pc, #920]
    vmov.f32	s16, s1
    vmov.f32	s17, s1
    vldr	s3, [pc, #904]
    vmov.f32	s0, s3
    vmul.f32	s5, s2, s2
    vmla.f32	s5, s1, s1
    vmla.f32	s5, s4, s4
    vsqrt.f32	s6, s5
    vabs.f32	s5, s6
    vmov	r0, s5
    cmp	r0, r1
    vmovgt.f32	s16, s2
    vmovgt.f32	s0, s4
    vmov.f32	s4, s3
    vmul.f32	s2, s16, s16
    vmul.f32	s1, s1, s16
    vmla.f32	s2, s17, s17
    vmla.f32	s1, s17, s17
    vmla.f32	s2, s0, s0
    vmla.f32	s1, s3, s0
    vsqrt.f32	s0, s2
    vmul.f32	s2, s4, s0
    vdiv.f32	s0, s1, s2
    bl func_004d27e8
    vcmpe.f32	s16, s17
    vldr	s1, [pc, #820]
    vldr	s2, [pc, #820]
    mov	r0, #0
    mov	r1, #1
    vmrs	APSR_nzcv, fpscr
    vmul.f32	s0, s0, s1
    strd	r0, [sp]
    mov	r3, r1
    str	r0, [sp, #8]
    mov	r2, #8
    mov	r1, #5
    mov	r0, r5
    vmul.f32	s0, s0, s2
    vsubcc.f32	s0, s1, s0
    vaddcc.f32	s0, s0, s1
    vmov.f32	s1, s17
    vmov.f32	s2, s1
    bl func_003ac110
    nop
    nop
    b L_0039fc98
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #204]
    ldr	r0, [r0, #12]
    ldr	r1, [r0, #224]
    cmp	r1, #0
    bne L_003a07ac
    add	r1, r4, #44
    mov	r2, #0
    ldm	r1, {r1, r3, ip}
    mov	r5, #1
    str	r2, [r0, #332]
    add	r6, r0, #316
    str	r2, [r0, #328]
    str	r5, [r0, #312]
    stm	r6, {r1, r3, ip}
    b L_0039fc98
    ldr	r0, [r4, #8]
    ldr	r0, [r0, #24]
    ldr	r1, [r0]
    ldr	r1, [r1, #12]
    blx	r1
    ldrb	r0, [r0, #12]
    cmp	r0, #0
    movne	r0, #6
    bne L_0039fca0
    ldr	r0, [r4, #8]
    ldr	r0, [r0, #24]
    ldr	r1, [r0]
    ldr	r1, [r1]
    blx	r1
    ldr	r1, [r0, #40]
    ldr	r0, [r4, #108]
    bl func_0010f364
    mov	r5, r0
    mov	r2, #0
    vldr	s0, [pc, #580]
    mov	r1, #1
    add	r0, sp, #8
    bl func_0010f384
    ldr	r0, [sp, #8]
    add	r6, sp, #8
    mov	r1, r5
    ldr	r2, [r0, #8]
    mov	r0, r6
    blx	r2
    cmp	r0, #0
    beq L_0039fbc8
    ldr	r0, [sp, #8]
    mov	r1, r5
    ldr	r2, [r0, #16]
    mov	r0, r6
    blx	r2
    b L_0039fbdc
L_0039fbc8
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_0039fbdc
    ldr	r0, [r4, #20]
    add	r0, r0, #1
    str	r0, [r4, #20]
    ldr	r0, [r4, #8]
    ldr	r0, [r0, #96]
    cmp	r0, #0
    beq L_003a07ac
    mov	r3, #0
    mvn	r2, #0
    mov	r1, r3
    bl func_003bde0c
    nop
    nop
    b L_003a07ac
    ldr	r0, [r4, #8]
    ldr	r0, [r0, #24]
    ldr	r1, [r0]
    ldr	r1, [r1]
    blx	r1
    ldr	r1, [r0, #40]
    ldr	r0, [r4, #108]
    bl func_0010f364
    mov	r5, r0
    mov	r1, #1
    add	r0, sp, #8
    bl func_0010f3a4
    ldr	r0, [sp, #8]
    add	r6, sp, #8
    mov	r1, r5
    ldr	r2, [r0, #8]
    mov	r0, r6
    blx	r2
    cmp	r0, #0
    beq L_0039fc84
    ldr	r0, [sp, #8]
    mov	r1, r5
    ldr	r2, [r0, #12]
    mov	r0, r6
    blx	r2
    cmp	r0, #0
    bne L_0039fc98
    b L_003a07ac
L_0039fc84
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_0039fc98
    ldr	r0, [r4, #20]
    add	r0, r0, #1
L_0039fca0
    str	r0, [r4, #20]
    b L_003a07ac
    nop
    bl func_0035fe70
    mov	r1, #0
    nop
    bl func_0035f5d4
    mov	r5, r0
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr	r0, [r0, #44]
    mov	r1, r5
    ldr	r0, [r0, #140]
    DCD 0xebf5beea ; bl 0x0010f884
    nop
    nop
    b L_0039fe6c
    mov	r0, r4
    bl func_0039f14c
    cmp	r0, #0
    nop
    beq L_0039fe6c
    add	r3, sp, #24
    vldr	s16, [pc, #196]
    mov	r1, #0
    vstr	s16, [sp, #24]
    vstr	s16, [sp, #28]
    vstr	s16, [sp, #32]
    vstr	s16, [sp, #36]
    vstr	s16, [sp, #40]
    vstr	s16, [sp, #44]
    mov	r0, #4
    stm	sp, {r0, r1, r3}
    mov	r3, r1
    ldr	r0, [r4, #104]
    add	r2, sp, #36
    vldr	s0, [pc, #148]
    mov	r1, #19
    bl func_0010f34c
    cmp	r0, #0
    str	r0, [r4, #24]
    beq L_0039fdc0
    ldr	r1, [r0, #16]!
    ldr	r2, [r1, #20]
    mov	r1, #0
    blx	r2
    ldr	r0, [r4, #92]
    bl func_0010f874
    ldr	r1, [r4, #24]
    ldr	r1, [r1, #20]
    bl func_0010f87c
    ldr	r0, [r4, #24]
    cmp	r0, #0
    beq L_0039fdc0
    add	r5, r0, #16
    ldr	r0, [r0, #20]
    ldr	r1, [r4, #76]
    mov	r2, #0
    vldr	s0, [pc, #76]
    ldr	r0, [r0, #232]
    str	r1, [r0, #60]
    mov	r1, r2
    mov	r0, r5
    bl func_0042ae20
    vldr	s0, [pc, #56]
    vstr	s16, [sp, #24]
    mov	r2, #0
    vstr	s0, [sp, #28]
    add	r3, sp, #24
    mov	r1, r2
    mov	r0, r5
    bl func_0042ae74
L_0039fdc0
    nop
    b L_0039fde4
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x358637bd
    DCD 0x43340000
    DCD 0x3ea2f983
    DCD 0xbfc90fdb
    DCD 0x3e600000
L_0039fde4
    ldr	r0, [r4, #88]
    ldr	r1, [r4, #12]
    ldr	r6, [r0, #140]
    str	r1, [sp, #12]
    ldr	r0, [r4, #84]
    str	r0, [sp, #16]
    ldr	r0, [r4, #88]
    ldr	r0, [r0, #244]
    bl func_0010f88c
    str	r0, [sp, #20]
    add	r1, sp, #12
    mov	r0, r6
    bl func_0010f894
    mov	r0, r6
    nop
    bl func_0010f89c
    str	r0, [r4, #96]
    ldr	r0, [r4, #24]
    cmp	r0, #0
    beq L_0039fe60
    ldr	r1, [r0, #16]!
    ldr	r2, [r1, #20]
    mov	r1, #1
    blx	r2
    ldr	r0, [r4, #24]
    ldr	r5, [r0, #20]
    mov	r0, r6
    bl func_0010f89c
    mov	r1, r5
    add	r0, r0, #288
    bl func_0010f8a4
L_0039fe60
    mov	r1, #1
    mov	r0, r6
    bl func_0010f8ac
L_0039fe6c
    ldr	r0, [r4, #20]
    add	r0, r0, #1
    str	r0, [r4, #20]
    b L_003a07ac
    mov	r0, #0
    add	r1, r4, #12
    str	r0, [sp]
    ldm	r1, {r1, r2}
    mov	r3, #1
    ldr	r0, [r4, #100]
    bl func_0010f52c
    nop
    nop
    b L_0039fe6c
    ldr	r0, [r4, #100]
    bl func_0010f534
    cmp	r0, #0
    nop
    beq L_003a07ac
    mov	r0, #0
    strb	r0, [sp, #4]
    strb	r0, [sp, #5]
    strb	r0, [sp, #6]
    strb	r0, [sp, #7]
    str	r0, [sp, #8]
    strb	r0, [sp, #12]
    ldr	r1, [r4, #8]
    mov	r0, #1
    add	r3, sp, #4
    ldr	r1, [r1, #124]
    ldrb	r1, [r1, #18]
    str	r0, [sp]
    strb	r1, [sp, #4]
    strb	r0, [sp, #7]
    ldr	r0, [r4, #100]
    ldr	r1, [r4, #12]
    ldr	r2, [r4, #84]
    bl func_0010f53c
    nop
    nop
    b L_0039fc98
    mov	r0, #0
    strh	r0, [sp, #16]
    strb	r0, [sp, #18]
    strb	r0, [sp, #20]
    strb	r0, [sp, #19]
    strb	r0, [sp, #21]
    str	r0, [sp, #24]
    ldr	r1, [r4, #8]
    mov	r3, sp
    add	r2, sp, #16
    ldr	r1, [r1, #120]
    ldrh	r1, [r1]
    strh	r1, [sp, #16]
    ldr	r1, [r4, #8]
    ldr	r1, [r1, #120]
    ldrb	r1, [r1, #5]
    strb	r1, [sp, #18]
    ldr	r1, [r4, #8]
    ldr	r1, [r1, #120]
    ldrb	r1, [r1, #16]
    strb	r0, [sp, #12]
    strb	r0, [sp, #13]
    strb	r1, [sp, #19]
    str	r0, [sp]
    str	r0, [sp, #4]
    str	r0, [sp, #8]
    strb	r0, [sp, #14]
    ldr	r0, [r4, #12]
    str	r0, [sp]
    ldr	r0, [r4, #16]
    str	r0, [sp, #4]
    ldr	r0, [r4, #8]
    ldr	r0, [r0, #124]
    ldrb	r0, [r0, #18]
    strb	r0, [sp, #12]
    ldr	r0, [r4, #100]
    ldr	r1, [r4, #12]
    bl func_0010f544
    str	r0, [r4, #28]
    nop
    b L_0039fe6c
    mov	r0, r4
    bl func_0039f4f4
    cmp	r0, #0
    nop
    bne L_0039fc98
    b L_003a07ac
    ldr	r0, [r4, #88]
    ldr	r0, [r0, #140]
    str	r0, [sp, #36]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #204]
    ldr	r0, [r0, #12]
    ldr	r0, [r0, #248]
    bl func_004c1acc
    ldr	r0, [r4, #4]
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #4]
    add	r0, r0, #3072
    add	r0, r0, #744
    ldrb	r0, [r0, #13]
    cmp	r0, #0
    movne	r1, #1
    moveq	r1, #0
    ldr	r0, [r4, #88]
    mov	r5, r1
    bl func_0010f85c
    mov	r1, r5
    add	r0, r0, #448
    bl func_004c12b0
    mov	r6, r0
    ldr	r0, [r4, #8]
    vldr	s0, [r6, #52]
    add	r5, r4, #56
    mov	r1, r4
    vcvt.f32.u32	s0, s0
    ldrb	r2, [r0, #112]
    add	r0, sp, #12
    DCD 0xebfffb68 ; bl 0x0039edf4
    ldr	r0, [sp, #12]
    ldr	r1, [pc, #-652]
    str	r0, [r5]
    ldr	r0, [sp, #16]
    str	r0, [r5, #4]
    vldr	s1, [sp, #20]
    vstr	s1, [r5, #8]
    vldr	s0, [r4, #56]
    vldr	s5, [r4, #44]
    vldr	s3, [r4, #52]
    vldr	s2, [r4, #60]
    vsub.f32	s0, s0, s5
    vldr	s4, [r4, #48]
    vsub.f32	s1, s1, s3
    vsub.f32	s2, s2, s4
    vmul.f32	s3, s0, s0
    vmla.f32	s3, s2, s2
    vmla.f32	s3, s1, s1
    vsqrt.f32	s0, s3
    vabs.f32	s0, s0
    vmov	r0, s0
    cmp	r0, r1
    bgt L_003a00b8
    vldr	s1, [pc, #776]
    vadd.f32	s0, s4, s1
    vstr	s0, [r4, #48]
L_003a00b8
    vldr	s0, [r6, #52]
    vldr	s2, [r6, #48]
    ldr	r0, [r4, #8]
    vcvt.f32.u32	s1, s0
    vcvt.f32.u32	s0, s2
    ldrb	r1, [r0, #112]
    mov	r0, r4
    bl func_0039ecac
    vstr	s0, [r4, #68]
    ldr	r0, [r4, #8]
    add	r3, r4, #32
    mov	r1, r4
    ldrb	r2, [r0, #112]
    add	r0, sp, #12
    DCD 0xebfffb1e ; bl 0x0039ed70
    ldr	r0, [sp, #12]
    vldr	s17, [pc, #-820]
    vldr	s16, [pc, #-828]
    str	r0, [r3]
    ldr	r0, [sp, #16]
    add	r1, pc, #692
    str	r0, [r3, #4]
    ldr	r0, [sp, #20]
    str	r0, [r3, #8]
    add	r0, r4, #56
    vldr	s3, [r4, #64]
    vldr	s2, [r4, #52]
    vldr	s5, [r4, #44]
    vldr	s4, [r4, #48]
    vsub.f32	s2, s3, s2
    vldmia	r0, {s0-s1}
    add	r0, sp, #12
    vsub.f32	s0, s0, s5
    vsub.f32	s1, s1, s4
    vldr	s4, [pc, #632]
    vmov.f32	s5, s2
    vmov.f32	s6, s2
    vstmia	r0, {s0-s2}
    add	r0, r4, #36
    vldr	s1, [sp, #12]
    vldr	s7, [sp, #16]
    vldr	s0, [r4, #32]
    vmul.f32	s3, s1, s1
    vmov.f32	s8, s7
    vmul.f32	s2, s0, s0
    vldmia	r0, {s0-s1}
    vstr	s16, [r4, #120]
    vmla.f32	s3, s7, s8
    vmla.f32	s2, s0, s0
    vmla.f32	s3, s5, s6
    vmla.f32	s2, s1, s1
    vsqrt.f32	s0, s3
    vsqrt.f32	s3, s2
    vdiv.f32	s1, s0, s3
    vdiv.f32	s0, s4, s1
    vstr	s0, [r4, #124]
    vstr	s16, [r4, #112]
    vdiv.f32	s2, s17, s1
    vstr	s2, [r4, #116]
    ldr	r0, [r4, #28]
    ldr	r5, [r0, #32]
    mov	r0, r5
    bl func_004c1b1c
    add	r2, r5, #6144
    str	r0, [r4, #72]
    add	r2, r2, #916
    mov	r1, r4
    add	r0, sp, #40
    bl func_0039ebd0
    add	r1, sp, #40
    mov	r0, r5
    bl func_0042a1d4
    ldr	r0, [r4, #28]
    mov	r1, #1
    bl func_0010f524
    ldr	r0, [r4, #28]
    ldr	r0, [r0, #32]
    ldr	r5, [r0, #4]
    ldr	r0, [sp, #36]
    bl func_0010f89c
    mov	r1, r5
    nop
    DCD 0xebf5bdab ; bl 0x0010f8b4
    ldr	r0, [r4, #8]
    ldr	r0, [r0, #100]
    cmp	r0, #0
    beq L_003a0224
    mov	r3, #0
    mvn	r2, #0
    mov	r1, r3
    bl func_003bde0c
L_003a0224
    ldr	r0, [r4, #8]
    ldr	r1, [r0, #116]
    cmp	r1, #0
    beq L_003a0290
    ldr	r1, [r4, #80]
    add	r2, r0, #128
    cmp	r1, #0
    bne L_003a0290
    vstr	s16, [sp, #56]
    vstr	s16, [sp, #60]
    add	r3, sp, #56
    vstr	s16, [sp, #64]
    mov	r1, #0
    mov	r0, #4
    stm	sp, {r0, r1, r3}
    vmov.f32	s0, s17
    mov	r3, r1
    ldr	r0, [r4, #104]
    mov	r1, #20
    bl func_0010f34c
    cmp	r0, #0
    str	r0, [r4, #80]
    beq L_003a0290
    ldr	r1, [r4, #8]
    ldr	r1, [r1, #116]
    and	r1, r1, #255
    DCD 0xebf5bd8a ; bl 0x0010f8bc
L_003a0290
    ldr	r0, [r4, #100]
    ldr	r0, [r0]
    str	r0, [sp, #28]
    bl func_004c3224
    subs	r9, r0, #0
    mov	r7, #0
    movgt	fp, #0
    ble L_003a0384
L_003a02b0
    ldr	r5, [r4, #96]
    ldr	r0, [sp, #28]
    mov	r1, r7
    bl func_004437b0
    movs	r8, r0
    nop
    beq L_003a0378
    add	r5, r5, #516
    ldr	r0, [r5, #20]
    cmp	r0, #0
    bne L_003a02f0
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_003a02f0
    ldr	r6, [r5, #20]
    ldr	r0, [r6]
    ldr	sl, [r6, #8]
    cmp	r0, #0
    strne	fp, [r0]
    ldr	r0, [r6]
    str	r8, [r0]
    str	fp, [r6, #8]
    str	fp, [r6, #4]
    ldr	r0, [r5, #28]
    str	r0, [r6, #12]
    ldr	r0, [r5, #24]
    cmp	r0, #0
    beq L_003a0350
    str	r6, [r0, #4]
    ldr	r0, [r5, #24]
    cmp	r0, r6
    str	r0, [r6, #8]
    bne L_003a0350
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_003a0350
    ldr	r0, [r5, #28]
    ldr	r1, [r5, #12]
    str	r6, [r5, #24]
    cmp	sl, #0
    str	r6, [r1, r0, lsl #2]
    ldr	r0, [r5, #28]
    str	sl, [r5, #20]
    add	r0, r0, #1
    str	r0, [r5, #28]
    strne	fp, [sl, #4]
L_003a0378
    add	r7, r7, #1
    cmp	r7, r9
    blt L_003a02b0
L_003a0384
    ldr	r0, [r4, #4]
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    mov	r5, r0
    ldr	r0, [sp, #36]
    bl func_0010f89c
    mov	r1, #1
    str	r1, [sp]
    ldr	r1, [r4, #84]
    ldr	r2, [r4, #12]
    mov	r3, r5
    DCD 0xebf5bd44 ; bl 0x0010f8c4
    nop
    nop
    b L_0039fe6c
    DCD 0x42c80000
    DCD 0x40c90fdb
    DCD 0x73696157
    DCD 0x00000074
    ldr	r0, [r4, #92]
    bl func_0010f89c
    nop
    nop
    bl func_0010f8cc
    cmp	r0, #0
    nop
    beq L_003a07ac
    ldr	r0, [pc, #904]
    mov	r6, #0
    ldr	r1, [r0]
    ldr	r0, [pc, #896]
    ldr	r0, [r0]
    ldr	r0, [r1, #32]
    mov	r5, r0
    ldr	r0, [r4, #92]
    bl func_0010f89c
    mov	r2, #1
    str	r2, [sp]
    ldr	r0, [r0, #512]
    mov	r3, r5
    mov	r1, r6
    bl func_003f5240
    vldr	s16, [pc, #852]
    mov	r0, #2
    strb	r0, [sp, #8]
    mov	r1, #25
    vstr	s16, [sp, #12]
    str	r1, [sp, #16]
    ldr	r0, [r4, #92]
    bl func_0010f89c
    ldr	r0, [r0, #512]
    add	r1, sp, #8
    bl func_003f58f0
    vstr	s16, [sp, #24]
    vstr	s16, [sp, #28]
    vstr	s16, [sp, #32]
    mov	r0, #0
    strb	r0, [sp, #20]
    str	r0, [sp, #36]
    ldr	r0, [r4, #92]
    bl func_0010f89c
    ldr	r0, [r0, #512]
    add	r1, sp, #20
    bl func_003f586c
    nop
    nop
    b L_0039fc98
    mov	r0, r4
    bl func_0039e984
    ldr	r0, [r4, #100]
    nop
    bl func_0010f8d4
    add	r0, r4, #120
    ldr	r1, [pc, #732]
    vldmia	r0, {s0-s1}
    vadd.f32	s0, s0, s1
    vmov	r0, s0
    vstr	s0, [r4, #120]
    cmp	r0, r1
    add	r0, r4, #112
    vldrgt	s0, [pc, #-264]
    vldmia	r0, {s1-s2}
    vstr	s0, [r4, #120]
    vadd.f32	s0, s1, s2
    vmov	r0, s0
    vstr	s0, [r4, #112]
    cmp	r0, #1065353216
    vldrgt	s0, [pc, #680]
    mov	r0, sp
    vstr	s0, [r4, #112]
    ldr	r1, [r4, #28]
    bl func_0010f8dc
    add	r0, r4, #56
    vldmia	sp, {s3-s5}
    vldmia	r0, {s0-s2}
    vsub.f32	s0, s0, s3
    vsub.f32	s1, s1, s4
    vsub.f32	s2, s2, s5
    vldr	s3, [r4, #68]
    vmul.f32	s0, s0, s0
    vmla.f32	s0, s1, s1
    vmla.f32	s0, s2, s2
    vsqrt.f32	s1, s0
    vcmpe.f32	s1, s3
    vmrs	APSR_nzcv, fpscr
    bcc L_003a0534
    ldr	r0, [r4, #112]
    cmp	r0, #1065353216
    blt L_003a0540
L_003a0534
    ldr	r0, [r4, #20]
    add	r0, r0, #1
    str	r0, [r4, #20]
L_003a0540
    ldr	r0, [r4, #28]
    bl func_0010f58c
    cmp	r0, #0
    nop
    beq L_003a07ac
    ldr	r0, [r4, #28]
    ldr	r2, [r4, #8]
    ldr	r0, [r0, #32]
    ldr	r2, [r2, #124]
    ldr	r1, [r0]
    vldr	s0, [r2]
    mov	r2, #31
    ldr	r3, [r1, #68]
    mov	r1, #0
    blx	r3
    b L_003a07ac
    vldr	s0, [pc, #508]
    vldr	s1, [pc, #516]
    vstr	s0, [sp, #16]
    vstr	s0, [sp, #20]
    vstr	s0, [sp, #24]
    vstr	s0, [sp, #28]
    vstr	s0, [sp, #32]
    vstr	s0, [sp, #36]
    add	r0, sp, #40
    vstmia	r0, {s0-s1}
    bl func_0035fe70
    mov	r3, #0
    mov	r2, #3
    add	r1, sp, #32
    stm	sp, {r1, r2, r3}
    add	r3, sp, #16
    mov	r2, #1
    mov	r1, #4
    bl func_0035ef4c
    nop
    nop
    b L_0039fe6c
    nop
    bl func_0035fe70
    mov	r1, #4
    nop
    bl func_0035f81c
    cmp	r0, #0
    nop
    bne L_0039fc98
    b L_003a07ac
    ldr	r0, [r4, #92]
    mov	r1, #0
    bl func_0010f8ac
    mov	r0, r4
    nop
    bl func_0039f6e4
    ldr	r0, [r4, #28]
    mov	r1, #0
    bl func_0010f524
    ldr	r0, [r4, #92]
    nop
    bl func_0010f89c
    mov	r2, r0
    ldr	r0, [r4, #28]
    ldr	r0, [r0, #32]
    ldr	r1, [r0, #4]
    mov	r0, r2
    bl func_0010f8e4
    ldr	r0, [r4, #28]
    ldr	r0, [r0, #32]
    bl func_004487cc
    ldr	r0, [r4, #24]
    cmp	r0, #0
    beq L_003a0684
    ldr	r1, [r0, #16]!
    ldr	r2, [r1, #20]
    mov	r1, #0
    blx	r2
    ldr	r0, [r4, #92]
    bl func_0010f89c
    ldr	r1, [r4, #24]
    add	r0, r0, #288
    ldr	r1, [r1, #20]
    bl func_0010f8ec
L_003a0684
    ldr	r1, [r4, #80]
    cmp	r1, #0
    beq L_003a06a0
    ldr	r0, [r4, #104]
    bl func_0010f2d4
    mov	r0, #0
    str	r0, [r4, #80]
L_003a06a0
    ldr	r0, [r4, #92]
    bl func_0010f89c
    ldr	r0, [r0, #512]
    nop
    bl func_003f5ea8
    nop
    nop
    b L_0039fe6c
    ldr	r1, [r4, #24]
    cmp	r1, #0
    ldrne	r0, [r4, #104]
    blne func_0010f2d4
    ldr	r0, [r4, #100]
    ldr	r1, [r4, #28]
    bl func_0010f51c
    ldr	r0, [r4, #100]
    nop
    bl func_0010f56c
    nop
    nop
    b L_0039fe6c
    ldr	r0, [r4, #100]
    bl func_0010f574
    cmp	r0, #0
    nop
    beq L_003a07ac
    ldr	r0, [r4, #100]
    bl func_0010f57c
    ldr	r0, [r4, #88]
    ldr	r5, [r0, #140]
    mov	r0, r5
    bl func_0010f89c
    nop
    nop
    bl func_0010f8f4
    mov	r0, r5
    nop
    bl func_0010f8fc
    ldr	r0, [r4, #76]
    cmp	r0, #0
    beq L_003a0758
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx	r1
    mov	r0, #0
    str	r0, [r4, #76]
L_003a0758
    ldr	r0, [r4, #84]
    cmp	r0, #0
    beq L_0039fc98
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx	r1
    mov	r0, #0
    str	r0, [r4, #84]
    b L_0039fc98
    DCD 0x006a5560
    DCD 0x006a3958
    DCD 0x00000000
    DCD 0x40c90fdb
    DCD 0x3f800000
    DCD 0x437f0000
    mov	r0, #0
    str	r0, [r4, #20]
    add	sp, sp, #68
    mov	r0, #1
    vpop	{d8-d9}
    pop	{r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_003a07ac
    add	sp, sp, #68
    mov	r0, #0
    vpop	{d8-d9}
    pop	{r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
