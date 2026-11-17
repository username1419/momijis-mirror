// app::tool::InfoWindowBookType::Update @ 0x00300900 (retail span
// 0x00300900..0x00300ff0, 1776 bytes).
// Per-frame driver of the book window: it advances the InfoWindowBase state
// machine, then runs the page-turn state at +0xcc (0..9) that slides the three
// page panes, tells the page manager at +0xc8 to rebuild, and bumps the frame
// counter at +0xd0. Runs from the view manager's update pass once per frame.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType6UpdateEv
//
// Lane: asm. The dispatch at +0xa6c is a computed jump through a nine-entry table
// that retail stores inside the section (`ldrcc pc, [pc, r0, lsl #2]` followed by
// the `dcd` words), and the same section also carries two interleaved literal-pool
// words (0x00050023 at 0x00300d5c, the float 40.0 at 0x00300d60) plus armcc `nop`
// padding. A C++ `switch` puts its table in .constdata, which has no scatter
// region, and no source form places the other words at those offsets.
extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookType6UpdateEv()
{
    IMPORT _ZN3app4tool14InfoWindowBase6UpdateEv
    IMPORT func_002a26d4
    IMPORT func_002fee40
    IMPORT func_002ffc38
    IMPORT func_00300058
    IMPORT func_0030039c
    IMPORT func_00316d98
    IMPORT func_00316ec8
    IMPORT func_003007fc
    IMPORT func_003bde0c
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #20
    ldr r0, [r0, #208]
    add r0, r0, #1
    str r0, [r4, #208]
    mov r0, r4
    bl _ZN3app4tool14InfoWindowBase6UpdateEv
    ldrb r0, [r4, #213]
    mov r6, #1
    mov r7, #0
    cmp r0, #0
    beq L_00300948
L_00300938
    ldrb r0, [r4, #204]
    cmp r0, #3
    bne L_00300a6c
    b L_00300a58
L_00300948
    ldrb r0, [r4, #212]
    cmp r0, #0
    beq L_00300a6c
    mov r0, r4
    ldr r0, [r0, #96]
    movs r5, r0
    nop
    beq L_00300a18
    add r0, r4, #172
    add r3, sp, #4
    ldm r0, {r0, r1, r2}
    stm r3, {r0, r1, r2}
    add r1, sp, #4
    ldr r0, [r4, #144]
    bl func_002a26d4
    add r0, r4, #172
    add r1, sp, #4
    vldmia r0, {s0-s2}
    add r0, sp, #4
    vneg.f32 s0, s0
    vneg.f32 s2, s2
    vneg.f32 s1, s1
    vstmia r0, {s0-s2}
    ldr r0, [r4, #148]
    bl func_002a26d4
    str r6, [sp]
    ldr r2, [r4, #216]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl func_00316ec8
    mov r3, #1
    mov r2, #4
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl func_00316ec8
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl func_002fee40
    mov r0, r4
    nop
    bl func_002ffc38
    ldr r0, [r4, #244]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #252]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
L_00300a18
    ldrb r0, [r4, #157]
    cmp r0, #0
    beq L_00300a38
    mov r3, #0
    ldr r0, [pc, #812]
    mvn r2, #0
    mov r1, r3
    bl func_003bde0c
L_00300a38
    mov r0, #1
    strb r0, [r4, #204]
    str r7, [r4, #208]
    strb r7, [r4, #212]
    ldrb r0, [r4, #213]
    cmp r0, #0
    beq L_00300a6c
    b L_00300938
L_00300a58
    mov r0, #8
    strb r0, [r4, #204]
    str r7, [r4, #208]
    strb r7, [r4, #213]
    strb r7, [r4, #212]
L_00300a6c
    ldrb r0, [r4, #204]
    vldr s3, [pc, #744]
    add r5, r4, #256
    cmp r0, #9
    ldrcc pc, [pc, r0, lsl #2]
    b L_00300fe0
    dcd 0x00300fe0
    dcd 0x00300aa8
    dcd 0x00300ac4
    dcd 0x00300fe0
    dcd 0x00300b88
    dcd 0x00300cc8
    dcd 0x00300d88
    dcd 0x00300ea8
    dcd 0x00300fd0
    ldr r0, [r4, #208]
    cmp r0, #0
    beq L_00300fe0
    mov r0, #2
    str r7, [r4, #208]
    strb r0, [r4, #204]
    b L_00300fe0
    mov r0, r4
    ldr r0, [r0, #96]
    cmp r0, #0
    nop
    beq L_00300fe0
    ldr r2, [r4, #216]
    mov r1, #0
    bl func_00316d98
    cmp r0, #0
    nop
    beq L_00300fe0
    ldr r5, [r4, #200]
    mov r0, #2
    strb r0, [r5, #8]
    ldr r0, [r5, #4]
    ldr r0, [r0, #16]
    ldrb r1, [r5, #8]
    cmp r1, #2
    moveq r1, #1
    movne r1, #0
    strb r1, [r0, #37]
    ldr r0, [r4, #168]
    cmp r0, #0
    beq L_00300b34
    ldr r1, [r0]
    ldr r2, [r1, #12]
    ldr r1, [r4, #192]
    blx r2
L_00300b34
    mov r2, #1
    mov r1, #0
    mov r0, r4
    bl func_002fee40
    mov r0, r4
    nop
    bl func_002ffc38
    ldr r0, [r4, #244]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #252]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, #3
    strb r0, [r4, #204]
    str r7, [r4, #208]
    b L_00300fe0
    ldrb r0, [r5, #181]
    cmp r0, #0
    beq L_00300cac
    ldrh r0, [r5, #132]
    ldrh r1, [r5, #136]
    vldr s3, [r4, #232]
    sub r0, r1, r0
    vmov s2, r0
    add r0, r4, #236
    vcvt.f32.s32 s4, s2
    vldr s2, [r4, #268]
    vadd.f32 s16, s3, s4
    vcmpe.f32 s2, s16
    vmrs APSR_nzcv, fpscr
    vldmia r0, {s0-s1}
    ble L_00300c00
    ldr r0, [r4, #188]
    cmp r0, #0
    beq L_00300be4
    ldr r1, [r4, #192]
    sub r0, r0, #1
    cmp r0, r1
    bhi L_00300c24
L_00300be4
    ldrh r0, [r5, #136]
    ldrh r1, [r5, #138]
    vmov.f32 s16, s2
    strh r0, [r5, #132]
    strh r1, [r5, #134]
    str r6, [r4, #432]
    b L_00300c24
L_00300c00
    ldr r0, [r4, #192]
    cmp r0, #0
    bne L_00300c24
    uxth r0, r1
    ldrh r1, [r5, #138]
    vmov.f32 s16, s2
    strh r0, [r5, #132]
    strh r1, [r5, #134]
    str r6, [r4, #432]
L_00300c24
    add r0, sp, #4
    vstr s16, [sp]
    mov r1, sp
    vstmia r0, {s0-s1}
    ldr r0, [r4, #228]
    bl func_002a26d4
    vldr s0, [r4, #268]
    vcmpe.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    ble L_00300c84
    ldr r0, [r4, #188]
    cmp r0, #0
    beq L_00300fe0
    ldr r1, [r4, #192]
    sub r0, r0, #1
    cmp r0, r1
    bls L_00300fe0
    mov r2, #2
    mov r1, #1
    mov r0, r4
    bl func_002fee40
    nop
    nop
    b L_00300fe0
L_00300c84
    ldr r0, [r4, #192]
    cmp r0, #0
    beq L_00300fe0
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl func_002fee40
    nop
    nop
    b L_00300fe0
L_00300cac
    mov r2, #0
    mov r1, r2
    mov r0, r4
    bl func_00300058
    nop
    nop
    b L_00300fe0
    ldr r0, [r4, #228]
    vldr s4, [r4, #268]
    vldr s2, [r0, #28]
    add r0, r0, #32
    vcmpe.f32 s2, s4
    vldmia r0, {s0-s1}
    vmrs APSR_nzcv, fpscr
    bcs L_00300cfc
    vadd.f32 s2, s2, s3
    vcmpe.f32 s2, s4
    vmrs APSR_nzcv, fpscr
    bge L_00300d0c
    b L_00300d64
L_00300cfc
    vsub.f32 s2, s2, s3
    vcmpe.f32 s2, s4
    vmrs APSR_nzcv, fpscr
    bhi L_00300d64
L_00300d0c
    add r0, r4, #232
    ldm r0, {r0, r1, r2}
    stm sp, {r0, r1, r2}
    mov r1, sp
    ldr r0, [r4, #228]
    bl func_002a26d4
    ldr r5, [r4, #200]
    mov r0, #2
    strb r0, [r5, #8]
    ldr r0, [r5, #4]
    ldr r0, [r0, #16]
    ldrb r1, [r5, #8]
    cmp r1, #2
    moveq r1, #1
    movne r1, #0
    strb r1, [r0, #37]
    mov r0, #3
    str r7, [r4, #208]
    strb r0, [r4, #204]
    b L_00300fe0
    DCD 0x00050023
    DCD 0x42200000
L_00300d64
    vstr s2, [sp]
    add r0, sp, #4
    mov r1, sp
    vstmia r0, {s0-s1}
    ldr r0, [r4, #228]
    bl func_002a26d4
    nop
    nop
    b L_00300fe0
    ldr r0, [r4, #228]
    vldr s4, [r4, #280]
    vldr s2, [r0, #28]
    add r0, r0, #32
    vadd.f32 s2, s2, s3
    vldmia r0, {s0-s1}
    vmov.f32 s16, s2
    vcmpe.f32 s2, s4
    vmrs APSR_nzcv, fpscr
    blt L_00300e58
    add r0, r4, #232
    ldm r0, {r0, r1, r2}
    stm sp, {r0, r1, r2}
    mov r1, sp
    ldr r0, [r4, #228]
    bl func_002a26d4
    ldr r6, [r4, #200]
    mov r0, #2
    strb r0, [r6, #8]
    ldr r0, [r6, #4]
    ldr r0, [r0, #16]
    ldrb r1, [r6, #8]
    cmp r1, #2
    moveq r1, #1
    movne r1, #0
    strb r1, [r0, #37]
    ldr r0, [r4, #192]
    cmp r0, #0
    beq L_00300e44
    mov r0, r4
    bl func_0030039c
    ldr r1, [r4, #192]
    ldr r0, [r4, #168]
    sub r1, r1, #1
    cmp r0, #0
    str r1, [r4, #192]
    beq L_00300e28
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
L_00300e28
    mov r2, #1
    mov r1, #0
    mov r0, r4
    bl func_002fee40
    mov r0, r4
    nop
    bl func_002ffc38
L_00300e44
    mov r0, #3
    strb r0, [r4, #204]
    str r7, [r4, #208]
    strb r7, [r4, #436]
    b L_00300e70
L_00300e58
    vstr s2, [sp]
    add r0, sp, #4
    mov r1, sp
    vstmia r0, {s0-s1}
    ldr r0, [r4, #228]
    bl func_002a26d4
L_00300e70
    ldrb r0, [r5, #180]
    cmp r0, #0
    beq L_00300fe0
    vldr s0, [r4, #268]
    vcmpe.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    bhi L_00300fe0
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl func_002fee40
    strb r7, [r4, #436]
    nop
    b L_00300fe0
    ldr r0, [r4, #228]
    vldr s4, [r4, #256]
    vldr s2, [r0, #28]
    add r0, r0, #32
    vsub.f32 s2, s2, s3
    vldmia r0, {s0-s1}
    vmov.f32 s16, s2
    vcmpe.f32 s2, s4
    vmrs APSR_nzcv, fpscr
    bhi L_00300f84
    add r0, r4, #232
    mov r1, sp
    vldmia r0, {s0-s2}
    vstmia sp, {s0-s2}
    ldr r0, [r4, #228]
    bl func_002a26d4
    ldr r5, [r4, #200]
    mov r0, #2
    strb r0, [r5, #8]
    ldr r0, [r5, #4]
    ldr r0, [r0, #16]
    ldrb r1, [r5, #8]
    cmp r1, #2
    moveq r1, #1
    movne r1, #0
    strb r1, [r0, #37]
    ldr r0, [r4, #188]
    cmp r0, #0
    beq L_00300f74
    ldr r1, [r4, #192]
    sub r0, r0, #1
    cmp r0, r1
    bls L_00300f74
    mov r0, r4
    bl func_0030039c
    ldr r1, [r4, #192]
    ldr r0, [r4, #168]
    add r1, r1, #1
    cmp r0, #0
    str r1, [r4, #192]
    beq L_00300f58
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
L_00300f58
    mov r2, #1
    mov r1, #0
    mov r0, r4
    bl func_002fee40
    mov r0, r4
    nop
    bl func_002ffc38
L_00300f74
    mov r0, #3
    strb r0, [r4, #204]
    str r7, [r4, #208]
    b L_00300fc8
L_00300f84
    vstr s2, [sp]
    add r0, sp, #4
    mov r1, sp
    vstmia r0, {s0-s1}
    ldr r0, [r4, #228]
    bl func_002a26d4
    ldrb r0, [r5, #180]
    cmp r0, #0
    beq L_00300fe0
    vldr s0, [r4, #268]
    vcmpe.f32 s16, s0
    vmrs APSR_nzcv, fpscr
    bhi L_00300fe0
    mov r2, #2
    mov r1, #1
    mov r0, r4
    bl func_002fee40
L_00300fc8
    strb r7, [r4, #436]
    b L_00300fe0
    ldr r0, [r4, #208]
    cmp r0, #0
    movne r0, r4
    blne func_003007fc
L_00300fe0
    strb r7, [r4, #437]
    add sp, sp, #20
    vpop {d8}
    pop {r4, r5, r6, r7, pc}
}
}
