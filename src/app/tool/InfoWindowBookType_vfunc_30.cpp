// app::tool::InfoWindowBookType::vfunc_30 @ 0x002fddf4 (retail span
// 0x002fddf4..0x002fe704, 2320 bytes, the last 24 the six pool literals), vtable slot 0x78.
// Builds the book-type page: it looks up every sprite and layout id it needs through the
// resource sets at +0x80 and +0x88, stores the handles from +0x90 up to +0x184, clears two
// +0x44 flag bits on the two +0xf4/+0xfc handles, allocates a 40-byte helper and two
// four-entry tables on the +0x80 heap, and hands the layout records to func_002edb50,
// func_002f2fa0 and func_002f3288. Each lookup is followed by retail's zero-argument barrier
// (`mov r0..r3,#0` then `mov r0, r0`), the compile-time half of a debug assert.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType8vfunc_30Ev
//
// Embedded asm: the six pool literals (the id tables and the vtable of the 12-byte helper it
// builds), those barriers, and the `_Znwj`/`_Znaj` calls with the heap base passed as the
// second argument have no C++ spelling here.

extern "C"
{
// C++ shape: fetch the handles for a fixed list of ids, store them in the +0x90..+0x184 block,
//            then build the helper and the two four-entry tables on the +0x80 heap.
__asm void _ZN3app4tool18InfoWindowBookType8vfunc_30Ev()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_002edb50
    IMPORT func_002ee9e0
    IMPORT func_002f2fa0
    IMPORT func_002f2ffc
    IMPORT func_002f3288
    IMPORT func_00300450
    IMPORT func_003171bc
    IMPORT func_0031854c
    IMPORT func_00358620
    IMPORT _ZdaPv
    IMPORT func_003d1584
    IMPORT func_003d3c54
    IMPORT func_003d3cd0
    IMPORT func_004a9184
    IMPORT func_004aa3e8
    IMPORT func_004b56b0
    IMPORT func_004b56f0
    IMPORT func_004b5730
    IMPORT func_004b57b0
    IMPORT func_004b5f44
    IMPORT func_004b6254
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #68
    mov r4, r0
    add r0, sp, #32
    bl func_00358620
    ldr r0, [r4, #136]
    mov r1, #1
    bl func_004aa3e8
    mov r1, r0
    ldr r0, [pc, #2252]
    add r6, sp, #56
    add r8, sp, #16
    add r5, r0, #4
    mov r9, #0
    ldm r5, {r5, ip}
    mvn r3, #0
    mov r2, #8
    mov r7, #1
    stm r6, {r1, r5, ip}
    add r5, r0, #12
    ldr r6, [r0, #20]
    ldm r5, {r5, ip}
    ldr r0, [r0, #28]
    str r1, [sp, #48]
    str r6, [sp, #44]
    str r0, [sp, #52]
    stm r8, {r3, r9}
    add r1, sp, #56
    str r2, [sp, #28]
    str r9, [sp, #24]
    stm sp, {r1, r7}
    add r1, sp, #8
    add r0, sp, #36
    stm r1, {r0, r7}
    mov r3, r7
    stm r0, {r5, ip}
    mov r2, #0
    ldr r1, [r4, #128]
    mov r0, r4
    bl func_002ee9e0
    mov r1, #0
    mov r0, r4
    bl func_004a9184
    mov fp, r0
    mov r0, r4
    ldr r0, [r0, #96]
    mov r6, r0
    mov r1, #0
    bl func_0031854c
    ldr r0, [r0]
    mov r1, #53
    str r0, [sp, #32]
    mov r0, fp
    bl func_004b56b0
    mov r5, r0
    mov r1, #37
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #144]
    mov r1, #36
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #148]
    mov r1, #80
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #152]
    add r3, sp, #32
    mov r2, #11
    mov r1, r5
    mov r0, fp
    bl func_004b5f44
    str r0, [r4, #224]
    mov r1, #68
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #228]
    ldr r0, [r4, #224]
    cmp r0, #0
    bne L_002fdf48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fdf48
    ldr r0, [r4, #228]
    cmp r0, #0
    bne L_002fdf68
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fdf68
    ldr r1, [r4, #228]
    add r0, r4, #232
    ldrd r2, [r1, #28]
    ldr r1, [r1, #36]
    str r1, [r4, #240]
    strd r2, [r0]
    mov r1, #79
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #244]
    mov r1, #77
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #248]
    mov r1, #78
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #252]
    ldr r0, [r4, #244]
    cmp r0, #0
    bne L_002fdfd0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fdfd0
    ldr r0, [r4, #248]
    cmp r0, #0
    bne L_002fdff0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fdff0
    ldr r0, [r4, #252]
    cmp r0, #0
    bne L_002fe010
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe010
    mov r0, #0
L_002fe014
    add r1, r4, r0, lsl #2
    ldr r1, [r1, #244]
    add r2, r1, #28
    vldmia r2, {s0-s1}
    ldr r2, [r1, #36]
    add r1, r0, r0, lsl #1
    add r0, r0, #1
    add r1, r4, r1, lsl #2
    add r1, r1, #256
    cmp r0, #3
    vstmia r1, {s0-s1}
    str r2, [r1, #8]
    blt L_002fe014
    mov r1, #56
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #292]
    mov r1, #75
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #296]
    mov r1, #82
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #300]
    mov r1, #45
    mov r0, fp
    bl func_004b5730
    str r0, [r4, #304]
    mov r1, #43
    mov r0, fp
    bl func_004b5730
    str r0, [r4, #308]
    mov r1, #47
    mov r0, fp
    bl func_004b5730
    str r0, [r4, #312]
    mov r1, #34
    mov r0, fp
    bl func_004b5730
    str r0, [r4, #316]
    mov r1, #49
    mov r0, fp
    bl func_004b56f0
    str r0, [r4, #320]
    mov r1, #51
    mov r0, fp
    bl func_004b56f0
    ldr r3, [r4, #292]
    mov r1, #3
    mov r2, #2
    cmp r3, #0
    add r3, r4, #324
    str r1, [r4, #336]
    str r2, [r4, #332]
    stm r3, {r0, r7}
    bne L_002fe10c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe10c
    ldr r0, [r4, #296]
    cmp r0, #0
    bne L_002fe12c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe12c
    ldr r0, [r4, #300]
    cmp r0, #0
    bne L_002fe14c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe14c
    ldr r0, [r4, #304]
    cmp r0, #0
    bne L_002fe16c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe16c
    ldr r0, [r4, #308]
    cmp r0, #0
    bne L_002fe18c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe18c
    ldr r0, [r4, #312]
    cmp r0, #0
    bne L_002fe1ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe1ac
    ldr r0, [r4, #316]
    cmp r0, #0
    bne L_002fe1cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe1cc
    ldr r0, [r4, #320]
    cmp r0, #0
    bne L_002fe1ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe1ec
    ldr r0, [r4, #324]
    cmp r0, #0
    bne L_002fe20c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe20c
    mov r1, #59
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #340]
    mov r1, #76
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #344]
    mov r1, #83
    mov r0, fp
    bl func_004b57b0
    str r0, [r4, #348]
    mov r1, #73
    mov r0, fp
    bl func_004b5730
    str r0, [r4, #352]
    mov r1, #71
    mov r0, fp
    bl func_004b5730
    str r0, [r4, #356]
    mov r1, #69
    mov r0, fp
    bl func_004b5730
    str r0, [r4, #360]
    mov r1, #62
    mov r0, fp
    bl func_004b5730
    str r0, [r4, #364]
    mov r1, #64
    mov r0, fp
    bl func_004b56f0
    str r0, [r4, #368]
    mov r1, #66
    mov r0, fp
    bl func_004b56f0
    ldr ip, [r4, #340]
    mov r1, #7
    mov r2, #6
    add r5, r4, #372
    str r1, [r4, #384]
    mov r3, #5
    str r2, [r4, #380]
    stm r5, {r0, r3}
    cmp ip, #0
    bne L_002fe2d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe2d4
    ldr r0, [r4, #344]
    cmp r0, #0
    bne L_002fe2f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe2f4
    ldr r0, [r4, #348]
    cmp r0, #0
    bne L_002fe314
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe314
    ldr r0, [r4, #352]
    cmp r0, #0
    bne L_002fe334
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe334
    ldr r0, [r4, #356]
    cmp r0, #0
    bne L_002fe354
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe354
    ldr r0, [r4, #360]
    cmp r0, #0
    bne L_002fe374
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe374
    ldr r0, [r4, #364]
    cmp r0, #0
    bne L_002fe394
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe394
    ldr r0, [r4, #368]
    cmp r0, #0
    bne L_002fe3b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe3b4
    ldr r0, [r4, #372]
    cmp r0, #0
    bne L_002fe3d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe3d4
    ldr r1, [r4, #244]
    ldrb r0, [r1, #68]
    and r0, r0, #254
    strb r0, [r1, #68]
    ldr r1, [r4, #252]
    ldrb r0, [r1, #68]
    and r0, r0, #254
    strb r0, [r1, #68]
    mov r1, #0
    mov r0, r4
    bl func_00300450
    mov r1, #1
    mov r0, r4
    bl func_00300450
    ldr r0, [r4, #128]
    ldr r1, [r0, #8]
    mov r0, #40
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002fe43c
    ldr r1, [r4, #128]
    mov r2, #64
    ldr r3, [r1, #8]
    mov r1, #8
    bl func_003d3cd0
L_002fe43c
    str r0, [r4, #220]
    mov r1, #0
    mov r0, r6
    bl func_003171bc
    mov r5, r0
    ldr r0, [r4, #136]
    mov r1, #2
    bl func_004aa3e8
    ldr r3, [r4, #220]
    mov r2, r0
    mov r1, r5
    mov r0, r3
    bl func_003d3c54
    ldr r1, [r4, #312]
    mov r2, r5
    mov r0, r4
    bl func_003d1584
    ldr r1, [r4, #360]
    mov r2, r5
    mov r0, r4
    bl func_003d1584
    ldr r0, [r4, #128]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #144
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    ldr sl, [pc, #568]
    mov r7, r0
    mov r6, #0
L_002fe4bc
    add r0, r6, r6, lsl #1
    add r5, sl, r0, lsl #4
    mov r0, fp
    ldr r1, [r5, #4]
    bl func_004b56b0
    mov r8, r0
    mov r1, r0
    ldr r2, [r5, #12]
    add r3, sp, #32
    mov r0, fp
    bl func_004b6254
    ldr r3, [r5]
    add r1, r6, r6, lsl #3
    mov r2, r0
    add r0, r7, r1, lsl #2
    str r3, [r7, r1, lsl #2]
    str r2, [r0, #8]
    str r8, [r0, #4]
    ldr r1, [r5, #16]
    add r6, r6, #1
    cmp r6, #4
    str r1, [r0, #12]
    ldr r1, [r5, #20]
    str r1, [r0, #16]
    ldr r1, [r5, #24]
    str r1, [r0, #20]
    ldr r1, [r5, #28]
    str r1, [r0, #24]
    ldr r1, [r5, #32]
    str r1, [r0, #28]
    ldr r1, [r5, #36]
    str r1, [r0, #32]
    bcc L_002fe4bc
    mov r0, #4
    str r0, [sp]
    ldr r1, [r4, #128]
    mov r3, r7
    mov r2, fp
    mov r0, r4
    bl func_002edb50
    mov r0, r4
    nop
    ldr r0, [r0, #16]
    mov r6, r0
    mov r5, #0
L_002fe570
    add r0, r5, r5, lsl #1
    add r0, sl, r0, lsl #4
    ldrb r3, [r0, #44]
    ldr r1, [r0], #40
    ldr r2, [r0]
    mov r0, r6
    bl func_002f2fa0
    add r5, r5, #1
    cmp r5, #4
    bcc L_002fe570
    mov r0, r7
    bl _ZdaPv
    mov r2, #1
    mov r1, r2
    mov r0, r6
    bl func_002f2ffc
    ldr r5, [r4, #160]
    cmp r5, #0
    str r5, [r4, #164]
    beq L_002fe5f4
    ldr r0, [r4, #128]
    ldr r1, [r0, #8]
    lsl r0, r5, #4
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002fe5ec
    ldr r1, [pc, #272]
    mov r3, r5
    mov r2, #16
    blx __aeabi_vec_ctor_nocookie_nodtor
L_002fe5ec
    str r0, [r4, #184]
    b L_002fe608
L_002fe5f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fe608
    str r9, [r4, #160]
    ldr r0, [r4, #128]
    ldr r1, [r0, #8]
    mov r0, #12
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002fe638
    ldr r1, [pc, #200]
    str r4, [r0, #4]
    strb r9, [r0, #8]
    str r1, [r0]
L_002fe638
    mov r1, r0
    str r0, [r4, #200]
    mov r0, r4
    str r1, [r0, #20]
    ldr r5, [r4, #200]
    mov r0, #0
    strb r0, [r5, #8]
    ldr r0, [r5, #4]
    ldr r0, [r0, #16]
    ldrb r1, [r5, #8]
    cmp r1, #2
    moveq r1, #1
    movne r1, #0
    strb r1, [r0, #37]
    mov r0, r4
    nop
    ldr r0, [r0, #16]
    movs r5, r0
    nop
    beq L_002fe6dc
    ldrb r0, [r4, #157]
    mov r4, #0
    cmp r0, #0
    ldrne r6, [pc, #96]
    ldreq r6, [pc, #96]
    beq L_002fe6c0
L_002fe6a0
    mov r1, r4
    ldr r2, [r6, r4, lsl #2]
    mov r0, r5
    bl func_002f3288
    add r4, r4, #1
    cmp r4, #4
    bcc L_002fe6a0
    b L_002fe6dc
L_002fe6c0
    ldr r2, [r6]
    mov r1, r4
    mov r0, r5
    bl func_002f3288
    add r4, r4, #1
    cmp r4, #4
    bcc L_002fe6c0
L_002fe6dc
    add r0, sp, #32
    mov r0, r0
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x005bc7a8
    DCD 0x005bc7c8
    DCD 0x0030117c
    DCD 0x00646f14
    DCD 0x005bc888
    DCD 0x0066f12c
}
}
