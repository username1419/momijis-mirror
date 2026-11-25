// Post-process draw: builds the out-line draw blocks and submits them through
// CTRGL (adds the outline pass to the rendering pipe line).
// Body transcribed from the retail code at 0x0042e2bc (1568 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.
//
// Image symbol: _ZN7poke_3d8renderer21OutLinePostRenderPath7ExecuteEPv

extern "C"
{
__asm void _ZN7poke_3d8renderer21OutLinePostRenderPath7ExecuteEPv()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT __cxa_guard_acquire
    IMPORT func_003522dc
    IMPORT func_00352434
    IMPORT func_00352b44
    IMPORT func_00352b50
    IMPORT _ZN4gfl24math8Matrix44C1Ev
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #0
    mov r5, r0
    ldr r9, [pc, #964]
    vpush {d8-d9}
    sub sp, sp, #388
    ldr r0, [sp, #408]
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
    ldr r0, [r9]
    add r4, r8, #8
    mov r7, #0
    ldm r4, {r4, sl}
    mov r6, r7
    ldr r0, [r0, #12]
    cmp r0, #0
    bne |L0042e344|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0042e344|
    ldr r0, [pc, #840]
    str sl, [sp]
    mov r3, r4
    mov r2, r6
    ldr r0, [r0]
    mov r1, r7
    bl func_00352434
    mov r3, #0
    mvn ip, #0
    str r3, [sp, #4]
    str r3, [sp, #8]
    vldr s17, [pc, #800]
    str r3, [sp, #12]
    strh r3, [sp, #184]
    str ip, [sp, #188]
    mov r0, sp
    mov r2, r3
    mov r1, r3
    str r3, [sp]
    str r3, [sp, #16]
    str r3, [sp, #52]
    str r3, [sp, #204]
    strb r3, [sp, #208]
|L0042e3a0|
    add r4, r0, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #2
    add r6, r0, r2, lsl #2
    vstr s17, [r4, #20]
    cmp r1, #8
    add r2, r2, #1
    vstr s17, [r6, #20]
    bcc |L0042e3a0|
    mov r1, #0
    mov r2, r1
|L0042e3cc|
    add r4, r0, r1, lsl #2
    add r1, r1, #1
    add r2, r2, #2
    add r6, r0, r1, lsl #2
    str r3, [r4, #56]
    cmp r2, #32
    add r1, r1, #1
    str r3, [r6, #56]
    bcc |L0042e3cc|
    mov r0, #0
    str r0, [sp, #192]
    str r0, [sp, #196]
    str r0, [sp, #200]
    ldr r1, [pc, #664]
    add r0, sp, #264
    vldr s16, [pc, #652]
    mov r3, #3
    mov r2, #16
    str ip, [sp, #188]
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstmia r0, {s16-s17}
    add r2, r0, #20
    vstr s17, [r0, #8]
    vstr s17, [r0, #12]
    vstr s17, [r0, #16]
    vstmia r2, {s16-s17}
    vstr s17, [r0, #28]
    add r0, r0, #32
    vstr s17, [r0]
    vstr s17, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s16-s17}
    add r0, sp, #312
    bl _ZN4gfl24math8Matrix44C1Ev
    add r0, sp, #312
    str r0, [sp]
    add r0, sp, #264
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldr r0, [r5, #28]
    cmp r0, #0
    beq |L0042e528|
    ldr r4, [r5, #20]
    ldr r0, [r4, #264]
    cmp r0, #0
    bhi |L0042e498|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0042e498|
    ldr r7, [r4, #268]
    mov r4, #0
|L0042e4a0|
    ldr r0, [r5, #20]
    cmp r4, #3
    ldr r6, [r0, #232]
    bcc |L0042e4c4|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0042e4c4|
    add r0, r6, r4, lsl #7
    adds r0, r0, #76
    ldrne r1, [r5, #4]
    cmpne r1, #0
    beq |L0042e4fc|
    ldr r2, [r1, #40]
    vldr s1, [r8, #8]
    cmp r2, #0
    vldrne s0, [r2, #36]
    vldreq s0, [r1, #24]
    vcvt.f32.u32 s1, s1
    vcvt.f32.u32 s0, s0
    vdiv.f32 s2, s1, s0
    vstr s2, [r0, #92]
|L0042e4fc|
    ldr r0, [r5, #4]
    add r1, r7, r4, lsl #2
    add r4, r4, #1
    cmp r4, #3
    str r0, [r1, #44]
    bcc |L0042e4a0|
    ldr r0, [r7]
    mov r1, sp
    ldr r2, [r0, #8]
    mov r0, r7
    blx r2
|L0042e528|
    ldr r0, [r5, #32]
    cmp r0, #0
    ldrne r0, [r5, #8]
    cmpne r0, #0
    beq |L0042e7ec|
    ldr sl, [pc, #352]
    sub r0, sl, #4
    ldr r0, [r0]
    tst r0, #1
    bne |L0042e5d8|
    sub r0, sl, #4
    blx __cxa_guard_acquire
    cmp r0, #0
    nop
    beq |L0042e5d8|
    ldr r3, [pc, #324]
    add r1, sl, #0
    add r0, pc, #308
    str r3, [r1]
|L0042e574|
    ldr r2, [r1]
    ldr ip, [pc, #304]
    mul r2, r2, ip
    str r2, [r1]
    ldrb ip, [r0]
    eor r2, r2, ip
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne |L0042e574|
    add r0, pc, #272
    add r4, sl, #4
    str r3, [sl, #4]
|L0042e5a8|
    ldr r1, [r4]
    ldr r2, [pc, #252]
    mul r1, r1, r2
    str r1, [r4]
    ldrb r2, [r0]
    eor r1, r1, r2
    str r1, [r4]
    ldrb r1, [r0, #1]!
    cmp r1, #0
    bne |L0042e5a8|
    ldr r0, [pc, #228]
    mov r0, r0
|L0042e5d8|
    ldr r0, [r5, #24]
    ldr r1, [r0, #192]
    ldr r0, [r0, #204]
    cmp r1, r0
    beq |L0042e600|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0042e600|
    ldr r0, [r5, #24]
    ldr r0, [r0, #192]
    cmp r0, #2
    beq |L0042e624|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0042e624|
    mov r0, #0
    mov r9, r0
    add fp, sp, #232
    str r0, [sp, #232]
    str r0, [sp, #236]
    ldr r7, [sl, r9, lsl #2]
    mov r4, #0
    ldr r6, [r5, #24]
    ldr r0, [r6, #264]
    cmp r0, r4
    bhi |L0042e664|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0042e664|
    ldr r1, [r6, #268]
    add r0, r4, r4, lsl #2
    add r6, r1, r0, lsl #5
    ldr r0, [r6, #72]
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, r7
    bne |L0042e6c0|
    str r6, [fp, r9, lsl #2]
    b |L0042e6cc|
    DCD 0x006a3958
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x00361914
    DCD 0x0066f07c
    DCD 0x626d6f43
    DCD 0x00000032
    DCD 0x01000193
    DCD 0x626d6f43
    DCD 0x00000033
    DCD 0x0066f078
|L0042e6c0|
    DCD 0xe2844001
    DCD 0xe3540002
    DCD 0x3affffdc
|L0042e6cc|
    DCD 0xe2899001
    DCD 0xe3590002
    DCD 0x3affffd7
    DCD 0xe3a09000
    DCD 0xed9f9a7d
    DCD 0xe79b7109
    DCD 0xe3a04000
    DCD 0xe5976048
    DCD 0xe3540003
    DCD 0x3a000004
    DCD 0xe3a03000
    DCD 0xe1a02003
    DCD 0xe1a01003
    DCD 0xe1a00003
    DCD 0xe1a00000
    DCD 0xe0860384
    DCD 0xe290004c
    DCD 0x0a000027
    DCD 0xe5952008
    DCD 0xe2881008
    DCD 0xec911a02
    DCD 0xe5923028
    DCD 0xe3530000
    DCD 0x1dd30a09
    DCD 0x0dd20a06
    DCD 0x1d930a08
    DCD 0x0d920a05
    DCD 0xeeb82a60
    DCD 0xeef80a61
    DCD 0xeef82a40
    DCD 0xeeb80a41
    DCD 0xe3590000
    DCD 0xeec01aa2
    DCD 0xee801a02
    DCD 0xed801a17
    DCD 0xedc01a16
    DCD 0xedc08a19
    DCD 0xedc08a1a
    DCD 0x0a000004
    DCD 0xe3540001
    DCD 0x0a00000c
    DCD 0xe3540002
    DCD 0x0a00000c
    DCD 0xea00000d
    DCD 0xe3540001
    DCD 0x0a000002
    DCD 0xe3540002
    DCD 0x1a000009
    DCD 0xea000001
    DCD 0xee880a20
    DCD 0xea000000
    DCD 0xee890a20
    DCD 0xed800a19
    DCD 0xea000003
    DCD 0xeec80a00
    DCD 0xea000000
    DCD 0xeec90a00
    DCD 0xedc00a1a
    DCD 0xe5950008
    DCD 0xe0871104
    DCD 0xe2844001
    DCD 0xe3540003
    DCD 0xe581002c
    DCD 0x3affffc7
    DCD 0xe5970000
    DCD 0xe1a0100d
    DCD 0xe5902008
    DCD 0xe1a00007
    DCD 0xe12fff32
    DCD 0xe2899001
    DCD 0xe3590002
    DCD 0x3affffbc
|L0042e7ec|
    DCD 0xe51f6160
    DCD 0xe3a04000
    DCD 0xe1a05004
    DCD 0xe5960000
    DCD 0xe590000c
    DCD 0xe3500000
    DCD 0x1a000004
    DCD 0xe3a03000
    DCD 0xe1a02003
    DCD 0xe1a01003
    DCD 0xe1a00003
    DCD 0xe1a00000
    DCD 0xe5960000
    DCD 0xe1a02005
    DCD 0xe1a01004
    DCD 0xebfc8ede
    DCD 0xe5960000
    DCD 0xe3a05001
    DCD 0xe3a04000
    DCD 0xe590000c
    DCD 0xe3500000
    DCD 0x1a000004
    DCD 0xe3a03000
    DCD 0xe1a02003
    DCD 0xe1a01003
    DCD 0xe1a00003
    DCD 0xe1a00000
    DCD 0xe5960000
    DCD 0xe1a02004
    DCD 0xe1a01005
    DCD 0xebfc8ecf
    DCD 0xe5960000
    DCD 0xe3a05002
    DCD 0xe3a04000
    DCD 0xe590000c
    DCD 0xe3500000
    DCD 0x1a000004
    DCD 0xe3a03000
    DCD 0xe1a02003
    DCD 0xe1a01003
    DCD 0xe1a00003
    DCD 0xe1a00000
    DCD 0xe5960000
    DCD 0xe1a02004
    DCD 0xe1a01005
    DCD 0xebfc8ec0
    DCD 0xe5960000
    DCD 0xe320f000
    DCD 0xebfc9728
    DCD 0xe5960000
    DCD 0xe3a01000
    DCD 0xe580100c
    DCD 0xe59d1198
    DCD 0xe5911074
    DCD 0xe28ddf61
    DCD 0xecbd8b04
    DCD 0xe28dd008
    DCD 0xe8bd4ff0
    DCD 0xeafc909a
    DCD 0xbf800000
}
}
