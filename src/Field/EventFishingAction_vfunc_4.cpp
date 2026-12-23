// Field::EventFishingAction::vfunc_4 @ 0x0039d04c (retail span 0x0039d04c..0x0039e05c, 4112 bytes, plus the
// 12-byte literal pool at 0x0039e050).
//
// Vtable slot 0x10, the fishing state machine. The event's state byte at +0x24 selects one of nineteen handlers
// through an inline jump table: the rod throw, the wait, the bite, the reel-in and the result screen, with the five
// unused table entries sharing the one exit. Entry caches the owner's field state (pArg+0x24) and the owner object
// at +0xcc of that state in r8, so the handlers never re-read the chain. One call runs exactly one state, and every
// handler leaves through the same epilogue with 0 or 1 in r0.
//
// Image symbol: _ZN5Field18EventFishingAction6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. Four kilobytes of body: a twenty-way `ldrcc pc, [pc, r0, lsl #2]` table, 58 imported stubs, a cached
// owner pointer in r8 that stays live across every handler, and two `mov r0..r3, #0` plus `mov r0, r0` blocks (at
// L_0039d088 and L_0039e02c) of the shape armcc emits for an assert argument setup or a tail-call barrier. The
// pool's 0x3f800000 is the float 1.0f and 0x141f/0x1422 are two small integers whose uses have no owner in the
// tree.
//
// C++ equivalent:
//   void vfunc_4(void* pArg)              // vtable slot 0x10; the mangled symbol carries no parameter
//   {
//       u8* pField = pArg->dwUnk24;       // owner field state
//       u8* pOwner = pField->dwUnkCc;     // cached in r8 for the whole step
//       switch (bUnk24)                   // the event's state byte, 0..18
//       {
//       case 0:                           // each handled state drives pOwner and moves bUnk24 on
//       case 1:
//       ...
//       default:                          // 5, 8, 13 and 18 share the exit at 0x0039d4b4, 19 and up branch to L_0039d4a0
//       }
//   }

#include <Field/EventFishingAction.h>

extern "C"
{
__asm void _ZN5Field18EventFishingAction6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003b2b54
    IMPORT func_004c1070
    IMPORT func_00423de0
    IMPORT func_003b3b28
    IMPORT func_0042b16c
    IMPORT func_003bde0c
    IMPORT func_0039cee4
    IMPORT func_004c1f54
    IMPORT func_003bdef0
    IMPORT func_003aa164
    IMPORT func_00425714
    IMPORT func_0010f7dc
    IMPORT func_0010f7e4
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_0010f5b4
    IMPORT func_0010f5bc
    IMPORT func_0010f7ec
    IMPORT func_0010f34c
    IMPORT func_004c1c8c
    IMPORT func_002789d8
    IMPORT func_00278ab0
    IMPORT func_003ac110
    IMPORT func_004c1fd8
    IMPORT func_0042aa74
    IMPORT func_0042a438
    IMPORT func_0010f7f4
    IMPORT func_003bc11c
    IMPORT _ZNK7GameSys11GameManager18GetUiDeviceManagerEv
    IMPORT _ZNK4gfl22ui13DeviceManager9GetButtonEh
    IMPORT func_004b5064
    IMPORT func_004afe4c
    IMPORT func_004aff40
    IMPORT func_004ad00c
    IMPORT func_003fbf64
    IMPORT func_0010f7fc
    IMPORT func_0010f804
    IMPORT func_0010f80c
    IMPORT func_0039a044
    IMPORT func_0010f344
    IMPORT func_0010f2d4
    IMPORT func_0010f814
    IMPORT func_0045bcac
    IMPORT func_0010f81c
    IMPORT func_0010f824
    IMPORT func_0010f82c
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_00398e7c
    IMPORT func_00398c38
    IMPORT _ZN5Field8LocationC1Ev
    IMPORT func_00402e30
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0039c54c
    IMPORT func_00402e80
    IMPORT func_0035fe70
    IMPORT func_0035fa8c
    IMPORT func_0035f81c
    IMPORT func_0010f5cc
    push	{r4, r5, r6, r7, r8, r9, lr}
    mov	r4, r0
    mov	r7, r1
    vpush	{d8-d10}
    sub	sp, sp, #44
    ldr	r0, [r1, #36]
    ldr	r8, [r0, #204]
    ldr	r5, [r8, #12]
    cmp	r5, #0
    bne L_0039d088
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_0039d088
    ldrb	r0, [r4, #36]
    add	r6, r4, #36
    cmp	r0, #19
    ldrcc	pc, [pc, r0, lsl #2]
    b L_0039d4a0
    DCD 0x0039d4b4
    DCD 0x0039d0e8
    DCD 0x0039d110
    DCD 0x0039d184
    DCD 0x0039d1c4
    DCD 0x0039d4b4
    DCD 0x0039d218
    DCD 0x0039d238
    DCD 0x0039d4b4
    DCD 0x0039d288
    DCD 0x0039d2cc
    DCD 0x0039d308
    DCD 0x0039d34c
    DCD 0x0039d4b4
    DCD 0x0039d36c
    DCD 0x0039d38c
    DCD 0x0039d3dc
    DCD 0x0039d3fc
    DCD 0x0039d4b4
    ldr	r0, [r5, #108]
    mov	r1, #1
    cmp	r0, #0
    moveq	r2, #201
    movne	r2, #202
    mov	r0, r8
    bl func_003b2b54
    mov	r0, #2
    nop
    b L_0039d1bc
    ldr	r0, [r5, #108]
    cmp	r0, #0
    moveq	r9, #201
    movne	r9, #202
    mov	r1, r9
    add	r0, r8, #448
    bl func_004c1070
    cmp	r0, #0
    nop
    beq L_0039d4b4
    mov	r1, r9
    mov	r0, r8
    bl func_00423de0
    mov	r0, #1
    stm	sp, {r0, r9}
    add	r3, sp, #4
    mov	r2, #0
    mov	r1, r5
    mov	r0, r8
    bl func_003b3b28
    vldr	s0, [pc, #776]
    ldr	r0, [r5, #1136]
    vmov.f32	s2, s0
    vmov.f32	s1, s0
    ldr	r0, [r0, #160]
    bl func_0042b16c
    mov	r0, #3
    nop
    b L_0039d1bc
    ldr	r0, [r5, #1204]
    mov	r3, #0
    mvn	r2, #0
    cmp	r0, #0
    ldreq	r0, [pc, #728]
    ldrne	r0, [pc, #728]
    mov	r1, r3
    bl func_003bde0c
    mov	r3, #260
    mov	r2, #66
    mov	r1, r5
    mov	r0, r6
    bl func_0039cee4
    mov	r0, #4
L_0039d1bc
    strb	r0, [r6]
    b L_0039d4b4
    vldr	s0, [pc, #688]
    ldr	r0, [r5, #1136]
    vmov.f32	s2, s0
    vmov.f32	s1, s0
    ldr	r0, [r0, #160]
    bl func_0042b16c
    ldr	r0, [r5, #248]
    mov	r2, #31
    mov	r1, #0
    bl func_004c1f54
    cmp	r0, #0
    nop
    beq L_0039d4b4
    ldr	r3, [pc, #640]
    mov	r2, #67
    mov	r1, r5
    mov	r0, r6
    bl func_0039cee4
    mov	r0, #5
    nop
    b L_0039d1bc
    ldr	r3, [pc, #612]
    mov	r2, #68
    mov	r1, r5
    mov	r0, r6
    bl func_0039cee4
    mov	r0, #7
    nop
    b L_0039d1bc
    ldr	r0, [r5, #248]
    mov	r2, #31
    mov	r1, #0
    bl func_004c1f54
    cmp	r0, #0
    nop
    beq L_0039d4b4
    mov	r3, #0
    ldr	r0, [pc, #552]
    mvn	r2, #0
    mov	r1, r3
    bl func_003bde0c
    ldr	r3, [pc, #540]
    mov	r2, #69
    mov	r1, r5
    mov	r0, r6
    bl func_0039cee4
    mov	r0, #8
    nop
    b L_0039d1bc
    ldr	r0, [pc, #504]
    mvn	r2, #0
    mov	r1, #0
    bl func_003bdef0
    mov	r3, #0
    ldr	r0, [pc, #492]
    mvn	r2, #0
    mov	r1, r3
    bl func_003bde0c
    ldr	r3, [pc, #480]
    mov	r2, #71
    mov	r1, r5
    mov	r0, r6
    bl func_0039cee4
    mov	r0, #10
    nop
    b L_0039d1bc
    ldr	r0, [r5, #248]
    mov	r2, #31
    mov	r1, #0
    bl func_004c1f54
    cmp	r0, #0
    nop
    beq L_0039d4b4
    mov	r3, #272
    mov	r2, #117
    mov	r1, r5
    mov	r0, r6
    bl func_0039cee4
    mov	r0, #15
    nop
    b L_0039d1bc
    ldr	r0, [pc, #376]
    mvn	r2, #0
    mov	r1, #0
    bl func_003bdef0
    mov	r3, #0
    ldr	r0, [pc, #372]
    mvn	r2, #0
    mov	r1, r3
    bl func_003bde0c
    mov	r3, #264
    mov	r2, #70
    mov	r1, r5
    mov	r0, r6
    bl func_0039cee4
    mov	r0, #12
    nop
    b L_0039d1bc
    ldr	r0, [r5, #248]
    mov	r2, #31
    mov	r1, #0
    bl func_004c1f54
    cmp	r0, #0
    movne	r0, #13
    beq L_0039d4b4
    b L_0039d1bc
    ldr	r3, [pc, #296]
    mov	r2, #116
    mov	r1, r5
    mov	r0, r6
    bl func_0039cee4
    mov	r0, #15
    nop
    b L_0039d1bc
    ldr	r0, [r5, #248]
    mov	r2, #31
    mov	r1, #0
    bl func_004c1f54
    cmp	r0, #0
    nop
    beq L_0039d4b4
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r5
    bl func_003aa164
    ldr	r2, [r5, #252]
    mov	r1, r5
    mov	r0, r6
    mov	r3, r2
    bl func_0039cee4
    mov	r0, #16
    nop
    b L_0039d1bc
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r5
    bl func_003aa164
    mov	r0, #17
    nop
    b L_0039d1bc
    ldr	r0, [r5, #108]
    cmp	r0, #0
    ldr	r0, [r8, #436]
    moveq	r1, #201
    movne	r1, #202
    cmp	r0, #0
    blt L_0039d428
    cmp	r0, r1
    mvneq	r0, #0
    streq	r0, [r8, #436]
    beq L_0039d468
L_0039d428
    ldr	r0, [r8, #440]
    cmp	r0, #0
    blt L_0039d444
    cmp	r0, r1
    mvneq	r0, #0
    streq	r0, [r8, #440]
    beq L_0039d468
L_0039d444
    ldr	r0, [r8, #444]
    cmp	r0, #0
    blt L_0039d460
    cmp	r0, r1
    mvneq	r0, #0
    streq	r0, [r8, #444]
    beq L_0039d468
L_0039d460
    add	r0, r8, #448
    bl func_00425714
L_0039d468
    mov	r0, #18
    b L_0039d1bc
    DCD 0x00000000
    DCD 0x00090014
    DCD 0x00090015
    DCD 0x3f800000
    DCD 0x00000105
    DCD 0x00000106
    DCD 0x00090017
    DCD 0x00000107
    DCD 0x0009001a
    DCD 0x00000109
    DCD 0x00090018
    DCD 0x0000010f
L_0039d4a0
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_0039d4b4
    ldr	r0, [r4, #24]
    mov	r6, #0
    cmp	r0, #0
    beq L_0039d4d4
    bl func_0010f7dc
    mov	r6, r0
    nop
    bl func_0010f7e4
L_0039d4d4
    ldr	r0, [r4, #8]
    cmp	r0, #27
    ldrcc	pc, [pc, r0, lsl #2]
    b L_0039e02c
    DCD 0x0039d550
    DCD 0x0039d628
    DCD 0x0039d7c0
    DCD 0x0039d7d4
    DCD 0x0039d884
    DCD 0x0039d894
    DCD 0x0039d8d4
    DCD 0x0039d978
    DCD 0x0039d9ac
    DCD 0x0039da00
    DCD 0x0039d98c
    DCD 0x0039da34
    DCD 0x0039da44
    DCD 0x0039dacc
    DCD 0x0039db2c
    DCD 0x0039dbd4
    DCD 0x0039dc10
    DCD 0x0039dc2c
    DCD 0x0039dcac
    DCD 0x0039ddc0
    DCD 0x0039dee4
    DCD 0x0039def8
    DCD 0x0039df24
    DCD 0x0039df48
    DCD 0x0039df74
    DCD 0x0039dfbc
    DCD 0x0039dff8
    ldr	r0, [r7, #44]
    ldr	r5, [r0, #216]
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r2, r0
    mov	r3, #1
    mov	r1, #35
    mov	r0, r5
    bl func_0010f5b4
    mov	r0, #11
    nop
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r2, r0
    mov	r1, #35
    mov	r0, r5
    bl func_0010f5bc
    ldr	r0, [r4, #24]
    nop
    bl func_0010f7ec
    vldr	s1, [pc, #720]
    vldr	s0, [r0, #8]
    ldr	r1, [r0, #4]
    ldr	r0, [r0, #12]
    vadd.f32	s0, s0, s1
    str	r1, [sp, #24]
    mov	r1, #0
    add	r2, sp, #12
    mov	r3, r1
    vstr	s0, [sp, #28]
    vldr	s0, [pc, #-348]
    str	r0, [sp, #32]
    vstr	s0, [sp, #12]
    vstr	s0, [sp, #16]
    vstr	s0, [sp, #20]
    mov	r0, #4
    stm	sp, {r0, r1, r2}
    add	r2, sp, #24
    vldr	s0, [pc, #-368]
    mov	r1, #35
    mov	r0, r5
    bl func_0010f34c
    cmp	r0, #0
    str	r0, [r4, #32]
    ldrne	r0, [r4, #8]
    addne	r0, r0, #1
    bne L_0039def0
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
    nop
    nop
    b L_0039dca4
    ldr	r0, [r4, #24]
    vldr	s1, [r5, #944]
    vldr	s0, [r5, #948]
    vldr	s3, [r5, #952]
    vldr	s2, [r0, #20]
    vldr	s5, [r0, #24]
    vldr	s4, [r0, #28]
    vsub.f32	s2, s2, s1
    vsub.f32	s1, s5, s0
    vsub.f32	s0, s4, s3
    vldr	s20, [pc, #-476]
    ldr	r0, [r5, #248]
    vmul.f32	s3, s2, s2
    vmla.f32	s3, s1, s1
    vmla.f32	s3, s0, s0
    vsqrt.f32	s4, s3
    vdiv.f32	s3, s20, s4
    vmul.f32	s18, s2, s3
    vmul.f32	s19, s1, s3
    vmul.f32	s17, s0, s3
    bl func_004c1c8c
    vldr	s16, [pc, #-532]
    vldr	s6, [r0, #12]
    vldr	s5, [r0]
    vldr	s4, [r0, #4]
    vmul.f32	s0, s6, s16
    vmul.f32	s3, s6, s20
    vldr	s7, [r0, #8]
    vneg.f32	s8, s5
    vneg.f32	s9, s4
    vmov.f32	s2, s0
    vmov.f32	s1, s0
    vmls.f32	s0, s5, s16
    vmla.f32	s3, s7, s16
    vmla.f32	s2, s5, s16
    vmla.f32	s1, s4, s16
    vmls.f32	s0, s4, s16
    vmla.f32	s3, s5, s16
    vmla.f32	s2, s4, s20
    vmla.f32	s1, s7, s16
    vmls.f32	s0, s7, s20
    vmls.f32	s3, s4, s16
    vmls.f32	s2, s7, s16
    vmls.f32	s1, s5, s20
    vneg.f32	s7, s7
    vmul.f32	s5, s0, s8
    vmul.f32	s4, s0, s9
    vmul.f32	s0, s0, s7
    vmla.f32	s5, s2, s6
    vmla.f32	s4, s1, s6
    vmla.f32	s0, s3, s6
    vmla.f32	s5, s1, s7
    vmla.f32	s4, s3, s8
    vmla.f32	s0, s2, s9
    vmls.f32	s5, s3, s9
    vmls.f32	s4, s2, s7
    vmls.f32	s0, s1, s8
    vmul.f32	s20, s18, s5
    vmla.f32	s20, s19, s4
    vmla.f32	s20, s17, s0
    vcmpe.f32	s20, s16
    vmrs	APSR_nzcv, fpscr
    vldr	s0, [pc, #336]
    vneglt.f32	s20, s20
    bl func_002789d8
    vcmpe.f32	s20, s0
    vmrs	APSR_nzcv, fpscr
    bgt L_0039d7cc
    vmov.f32	s1, s17
    ldr	r1, [pc, #312]
    vcmpe.f32	s1, s16
    vmrs	APSR_nzcv, fpscr
    vmov.f32	s0, s1
    vneglt.f32	s0, s0
    vmov	r0, s0
    cmp	r0, r1
    bge L_0039d778
    vcmpe.f32	s18, s16
    vmrs	APSR_nzcv, fpscr
    movgt	r0, #90
    mvnle	r0, #89
    vmov	s0, r0
    vcvt.f32.s32	s0, s0
    b L_0039d788
L_0039d778
    vmov.f32	s0, s18
    bl func_00278ab0
    vldr	s1, [pc, #248]
    vmul.f32	s0, s0, s1
L_0039d788
    vmov.f32	s1, s16
    mov	r0, #0
    mov	r1, #1
    strd	r0, [sp]
    mov	r3, r1
    str	r0, [sp, #8]
    vmov.f32	s2, s1
    mov	r2, #10
    mov	r1, #5
    mov	r0, r5
    bl func_003ac110
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    b L_0039def0
    ldr	r0, [r5, #224]
    cmp	r0, #0
    bne L_0039e040
L_0039d7cc
    mov	r0, #3
    b L_0039def0
    ldr	r0, [r5, #332]
    mov	r7, #8
    cmp	r0, #0
    bne L_0039d860
    ldr	r0, [r5, #312]
    cmp	r0, #0
    beq L_0039d860
    ldr	r0, [r5, #248]
    mvn	r1, #0
    mov	r2, #0
    str	r1, [r5, #344]
    mov	r3, #1
    str	r2, [r5, #340]
    str	r3, [r5, #332]
    cmp	r0, #0
    str	r7, [r5, #328]
    beq L_0039d860
    mov	r6, #0
    bl func_004c1fd8
    cmp	r0, #0
    nop
    bls L_0039d854
L_0039d82c
    ldr	r0, [r5, #248]
    mov	r2, r7
    mov	r1, r6
    bl func_0042aa74
    ldr	r0, [r5, #248]
    add	r6, r6, #1
    bl func_004c1fd8
    cmp	r0, r6
    nop
    bhi L_0039d82c
L_0039d854
    ldr	r0, [r5, #248]
    mov	r1, #0
    bl func_0042a438
L_0039d860
    mov	r1, #1
    strb	r1, [r4, #36]
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    b L_0039def0
    DCD 0x41a00000
    DCD 0x41638e39
    DCD 0x360637bd
    DCD 0x3fb40000
    ldrb	r0, [r4, #36]
    cmp	r0, #5
    bne L_0039e040
    b L_0039def0
    ldr	r0, [r4, #32]
    mov	r1, #1
    bl func_0010f7f4
    mov	r3, #0
    ldr	r0, [pc, #792]
    mvn	r2, #0
    mov	r1, r3
    bl func_003bde0c
    ldr	r0, [r7, #36]
    mov	r1, #30
    vldr	s0, [pc, #772]
    ldr	r0, [r0, #88]
    bl func_003bc11c
    nop
    nop
    b L_0039db18
    mov	r0, r7
    bl _ZNK7GameSys11GameManager18GetUiDeviceManagerEv
    mov	r1, #0
    nop
    bl _ZNK4gfl22ui13DeviceManager9GetButtonEh
    mov	r2, #0
    mov	r1, #16
    bl func_004b5064
    cmp	r0, #0
    movne	r0, #7
    bne L_0039def0
    ldr	r0, [r4, #48]
    ldr	r1, [r4, #40]
    cmp	r1, r0
    addhi	r0, r0, #1
    strhi	r0, [r4, #48]
    bhi L_0039e040
    ldr	r0, [r7, #36]
    mov	r1, #1
    ldr	r5, [r0, #12]
    mov	r0, r5
    bl func_004afe4c
    cmp	r0, #6
    nop
    beq L_0039d95c
    mov	r1, r0
    mov	r0, r5
    bl func_004aff40
    nop
    nop
    bl func_004ad00c
    cmp	r0, #21
    cmpne	r0, #60
    beq L_0039d970
L_0039d95c
    mov	r0, #100
    bl func_003fbf64
    cmp	r0, #50
    movcs	r0, #9
    bcs L_0039def0
L_0039d970
    mov	r0, #12
    b L_0039def0
    ldr	r0, [r4, #24]
    bl func_0010f7fc
    mov	r0, r6
    nop
    bl func_0010f804
    ldr	r0, [r4, #32]
    mov	r1, #2
    bl func_0010f7f4
    mov	r1, #9
    strb	r1, [r4, #36]
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    b L_0039def0
    ldrb	r0, [r4, #36]
    cmp	r0, #18
    bne L_0039e040
    mov	r0, r6
    bl func_0010f80c
    cmp	r0, #3
    nop
    bne L_0039e040
    mov	r0, #0
    mov	r3, r0
    mov	r2, r0
    str	r0, [sp]
    str	r0, [sp, #4]
    str	r0, [sp, #8]
    str	r0, [sp, #12]
    ldr	r1, [pc, #476]
    mov	r0, r7
    bl func_0039a044
    nop
    nop
    b L_0039dca4
    mov	r0, #0
    mov	r3, r0
    mov	r2, r0
    str	r0, [sp]
    str	r0, [sp, #4]
    str	r0, [sp, #8]
    str	r0, [sp, #12]
    ldr	r1, [pc, #428]
    mov	r0, r7
    bl func_0039a044
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    b L_0039def0
    ldrb	r0, [r4, #36]
    cmp	r0, #18
    beq L_0039dca4
    b L_0039e040
    mov	r0, r6
    bl func_0010f804
    ldr	r0, [r4, #32]
    mov	r1, #3
    bl func_0010f7f4
    mov	r1, #6
    strb	r1, [r4, #36]
    ldr	r0, [r7, #44]
    mov	r6, #0
    mov	r1, #4
    mov	r3, #1
    ldr	r0, [r0, #216]
    stm	sp, {r1, r6}
    mov	r2, r5
    mov	r1, #73
    bl func_0010f344
    cmp	r0, #0
    movne	r1, #1
    str	r0, [r4, #28]
    strne	r1, [r0, #308]
    beq L_0039daac
L_0039da98
    strb	r6, [r4, #52]
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    b L_0039e040
L_0039daac
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
    nop
    nop
    b L_0039da98
    mov	r0, r7
    bl _ZNK7GameSys11GameManager18GetUiDeviceManagerEv
    mov	r1, #0
    nop
    bl _ZNK4gfl22ui13DeviceManager9GetButtonEh
    mov	r2, #0
    mov	r1, #16
    bl func_004b5064
    cmp	r0, #0
    movne	r0, #1
    strbne	r0, [r4, #52]
    ldrb	r0, [r4, #36]
    cmp	r0, #8
    bne L_0039e040
    mov	r0, r6
    bl func_0010f80c
    cmp	r0, #3
    nop
    bne L_0039e040
L_0039db18
    mov	r0, #0
    str	r0, [r4, #48]
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    b L_0039def0
    ldrd	r0, [r4, #44]
    cmp	r1, r0
    bcs L_0039db44
    ldrb	r0, [r4, #52]
    cmp	r0, #0
    beq L_0039db84
L_0039db44
    ldr	r0, [r4, #28]
    cmp	r0, #0
    beq L_0039db70
    ldr	r1, [r7, #44]
    mov	r5, #0
    ldr	r2, [r1, #216]
    strb	r5, [r0, #312]
    ldr	r1, [r4, #28]
    mov	r0, r2
    bl func_0010f2d4
    str	r5, [r4, #28]
L_0039db70
    ldrb	r0, [r4, #52]
    cmp	r0, #0
    movne	r0, #15
    moveq	r0, #23
    b L_0039def0
L_0039db84
    mov	r0, r7
    bl _ZNK7GameSys11GameManager18GetUiDeviceManagerEv
    mov	r1, #0
    nop
    bl _ZNK4gfl22ui13DeviceManager9GetButtonEh
    mov	r2, #0
    mov	r1, #16
    bl func_004b5064
    cmp	r0, #0
    movne	r0, #1
    strbne	r0, [r4, #52]
    ldreq	r0, [r4, #48]
    addeq	r0, r0, #1
    streq	r0, [r4, #48]
    bne L_0039db44
    b L_0039e040
    DCD 0x00090016
    DCD 0x3e99999a
    DCD 0x00001420
    DCD 0x00001421
    ldr	r0, [r4, #32]
    mov	r1, #5
    bl func_0010f7f4
    mov	r1, #11
    mov	r0, #100
    strb	r1, [r4, #36]
    bl func_003fbf64
    mov	r5, r0
    ldr	r0, [r4, #24]
    bl func_0010f814
    ldr	r0, [r0, #8]
    cmp	r5, r0
    movcc	r0, #18
    movcs	r0, #16
    b L_0039def0
    ldrb	r0, [r4, #36]
    cmp	r0, #13
    bne L_0039e040
    mov	r1, #14
    mov	r0, #17
    strb	r1, [r4, #36]
    b L_0039def0
    ldrb	r0, [r4, #36]
    cmp	r0, #18
    bne L_0039e040
    mov	r0, #69
    bl func_0045bcac
    ldr	r0, [r4, #24]
    nop
    bl func_0010f81c
    cmp	r0, #0
    movne	r0, #173
    blne func_0045bcac
    ldr	r0, [r4, #24]
    nop
    bl func_0010f814
    ldr	r1, [r0, #4]
    ldr	r0, [r7, #44]
    ldr	r0, [r0, #296]
    bl func_0010f824
    mov	r1, #0
    strd	r0, [sp]
    mov	r3, r1
    mov	r2, r1
    str	r1, [sp, #8]
    str	r1, [sp, #12]
    ldr	r1, [pc, #956]
    mov	r0, r7
    bl func_0039a044
    ldr	r0, [r4, #24]
    nop
    bl func_0010f7fc
L_0039dca4
    mov	r0, #25
    b L_0039def0
    ldrb	r0, [r4, #36]
    cmp	r0, #13
    bne L_0039e040
    mov	r0, #7
    bl func_0045bcac
    ldr	r0, [r4, #24]
    nop
    bl func_0010f81c
    cmp	r0, #0
    movne	r0, #173
    blne func_0045bcac
    ldr	r5, [r7, #44]
    ldr	r1, [r4, #32]
    ldr	r0, [r5, #216]
    bl func_0010f2d4
    mov	r6, #0
    str	r6, [r4, #32]
    ldr	r0, [r4, #24]
    bl func_0010f814
    ldr	r2, [r0]
    mov	r1, #106
    str	r1, [sp]
    ldr	r0, [r5, #248]
    mov	r3, #1
    mov	r1, r7
    bl func_0010f82c
    cmp	r0, #0
    nop
    bne L_0039dd30
    mov	r2, #0
    mov	r1, r2
    mov	r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_0039dd30
    ldr	r0, [r4, #24]
    bl func_0010f7fc
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #204]
    ldr	r0, [r0, #12]
    ldr	r1, [r0]
    ldr	r1, [r1, #32]
    blx	r1
    ldm	r0, {r1, r2, r3}
    add	r0, r0, #24
    vldmia	r0, {s0-s3}
    ldrh	r0, [r5, #8]
    strh	r0, [r4, #56]
    ldrh	r0, [r5, #124]
    strh	r0, [r4, #58]
    add	r0, r4, #60
    stm	r0, {r1, r2, r3}
    add	r1, r4, #72
    vstmia	r1, {s0-s3}
    ldr	r0, [r7, #36]
    ldr	r0, [r0, #216]
    add	r0, r0, #16
    str	r6, [r4, #24]
    str	r6, [sp]
    ldr	ip, [r7, #32]
    mov	r2, r0
    mov	r3, #9
    mov	r1, r7
    mov	r0, ip
    bl func_00398e7c
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    b L_0039def0
    ldr	r0, [r7, #36]
    ldrb	r0, [r0, #220]
    bl func_00398c38
    cmp	r0, #0
    nop
    beq L_0039dca4
    add	r0, sp, #4
    bl _ZN5Field8LocationC1Ev
    mov	r0, #1
    strb	r0, [sp]
    ldrh	r0, [r4, #56]
    add	r5, sp, #20
    strh	r0, [sp, #4]
    ldrh	r0, [r4, #58]
    strh	r0, [sp, #6]
    ldr	r0, [r4, #60]
    str	r0, [sp, #8]
    ldr	r0, [r4, #64]
    str	r0, [sp, #12]
    ldr	r0, [r4, #68]
    str	r0, [sp, #16]
    add	r0, r4, #72
    ldm	r0, {r0, r1, r2, r3}
    stm	r5, {r0, r1, r2, r3}
    ldr	r0, [r4, #88]
    str	r0, [sp, #36]
    ldr	r6, [r7, #32]
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, #164
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r5, r0
    nop
    beq L_0039de60
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, r5
    bl func_0039c54c
L_0039de60
    mov	r5, r0
    mov	r1, r0
    mov	r0, r6
    bl func_00402e80
    ldrb	r1, [sp]
    add	r7, sp, #20
    strb	r1, [r5, #124]
    ldrh	r1, [sp, #4]
    strh	r1, [r5, #128]
    ldrh	r1, [sp, #6]
    strh	r1, [r5, #130]
    ldr	r2, [sp, #8]
    str	r2, [r5, #132]
    ldr	r2, [sp, #12]
    str	r2, [r5, #136]
    ldr	r2, [sp, #16]
    str	r2, [r5, #140]
    ldm	r7, {r1, r2, r3, ip}
    add	r7, r5, #144
    stm	r7, {r1, r2, r3, ip}
    mov	r3, #0
    mov	r2, r3
    ldr	r1, [sp, #36]
    str	r1, [r5, #160]
    ldr	r0, [r5]
    mov	r1, r3
    ldr	ip, [r0, #28]
    mov	r0, r5
    blx	ip
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    b L_0039e040
    mov	r1, #16
    mov	r0, #21
    strb	r1, [r4, #36]
L_0039def0
    str	r0, [r4, #8]
    b L_0039e040
    ldrb	r0, [r4, #36]
    cmp	r0, #18
    bne L_0039e040
    bl func_0035fe70
    mov	r3, #2
    mov	r2, #1
    mov	r1, #4
    bl func_0035fa8c
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    b L_0039def0
    nop
    bl func_0035fe70
    mov	r1, #4
    nop
    bl func_0035f81c
    cmp	r0, #0
    nop
    bne L_0039dca4
    b L_0039e040
    mov	r0, #109
    bl func_0045bcac
    ldr	r0, [r4, #32]
    mov	r1, #2
    bl func_0010f7f4
    mov	r1, #9
    strb	r1, [r4, #36]
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    b L_0039e040
    ldrb	r0, [r4, #36]
    cmp	r0, #18
    bne L_0039e040
    ldr	r0, [r4, #24]
    bl func_0010f7fc
    mov	r0, #0
    mov	r3, r0
    mov	r2, r0
    str	r0, [sp]
    str	r0, [sp, #4]
    str	r0, [sp, #8]
    str	r0, [sp, #12]
    ldr	r1, [pc, #168]
    mov	r0, r7
    bl func_0039a044
    nop
    nop
    b L_0039dca4
    ldr	r1, [r4, #32]
    cmp	r1, #0
    beq L_0039dfd4
    ldr	r0, [r7, #44]
    ldr	r0, [r0, #216]
    bl func_0010f2d4
L_0039dfd4
    ldr	r0, [r7, #36]
    mov	r1, #30
    vldr	s0, [pc, #116]
    ldr	r0, [r0, #88]
    bl func_003bc11c
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    b L_0039e040
    ldr	r0, [r7, #44]
    ldr	r4, [r0, #216]
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r2, r0
    mov	r3, #0
    mov	r1, #35
    mov	r0, r4
    bl func_0010f5cc
    add	sp, sp, #44
    mov	r0, #1
    vpop	{d8-d10}
    pop	{r4, r5, r6, r7, r8, r9, pc}
L_0039e02c
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_0039e040
    add	sp, sp, #44
    mov	r0, #0
    vpop	{d8-d10}
    pop	{r4, r5, r6, r7, r8, r9, pc}
    DCD 0x0000141f
    DCD 0x00001422
    DCD 0x3f800000
}
}
