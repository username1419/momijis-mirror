// App::Tool::NewPaneListPartsH::vfunc_3 @ 0x002d510c (432-byte retail span,
// 0x002d510c..0x002d52bc; two float pool words end the span).
// Vtable slot 0xc, the row-delta scroll: it takes the signed row delta from r1,
// reduces it to the shortest Y distance (wrapping over the top or bottom edge
// when the caller asks for it), adds it to every item pane, flags them dirty and
// reports the new value through slot 0x14 and func_002d70f8.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH12ScrollByRowsEi
//
// Lane: asm. The pin spells `Ev`, but retail reads the delta from r1 (`cmp r1,
// #0`, then three arms), so a plain C++ definition would need a parameter and
// that renames the mangled symbol the scatter pins. Retail also carries a `nop`
// word at +0x170, between the func_0010744c and func_002d7264 calls. No header
// declares NewPaneListPartsH either, so the item table at +0x8 is reached through
// raw offsets.
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH12ScrollByRowsEi()
{
    IMPORT func_0010744c
    IMPORT func_002d70f8
    IMPORT func_002d7264
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    ldr r0, [r0, #4]
    ldr r2, [r4, #32]
    vldr s16, [r0, #24]
    ldr r0, [r0, #8]
    rsb r2, r2, r2, lsl #3
    ldr r0, [r0, r2, lsl #2]
    vldr s2, [r0, #28]
    ldr r0, [r4, #4]
    vldr s0, [r0, #28]
    vcmp.f32 s2, s0
    vmrs APSR_nzcv, fpscr
    beq L_002d5284
    vsub.f32 s1, s0, s2
    vldr s3, [pc, #352]
    cmp r1, #0
    beq L_002d516c
    blt L_002d51f0
    vcmpe.f32 s1, s3
    vmrs APSR_nzcv, fpscr
    bcs L_002d5200
    b L_002d51fc
L_002d516c
    vcmpe.f32 s3, s1
    vldr s4, [pc, #320]
    vmrs APSR_nzcv, fpscr
    ble L_002d51b4
    vldr s5, [r0, #24]
    vcmp.f32 s5, s3
    vmrs APSR_nzcv, fpscr
    beq L_002d5200
    vldr s5, [r0, #36]
    vabs.f32 s3, s1
    vadd.f32 s0, s0, s5
    vsub.f32 s0, s0, s2
    vabs.f32 s2, s0
    vcmpe.f32 s3, s2
    vmrs APSR_nzcv, fpscr
    vsubgt.f32 s16, s16, s4
    vmovgt.f32 s1, s0
    b L_002d5200
L_002d51b4
    vldr s3, [r0, #24]
    vldr s5, [r4, #24]
    vcmp.f32 s3, s5
    vmrs APSR_nzcv, fpscr
    beq L_002d5200
    vldr s5, [r0, #36]
    vabs.f32 s3, s1
    vsub.f32 s0, s0, s5
    vsub.f32 s0, s0, s2
    vabs.f32 s2, s0
    vcmpe.f32 s3, s2
    vmrs APSR_nzcv, fpscr
    vaddgt.f32 s16, s16, s4
    vmovgt.f32 s1, s0
    b L_002d5200
L_002d51f0
    vcmpe.f32 s1, s3
    vmrs APSR_nzcv, fpscr
    ble L_002d5200
L_002d51fc
    vsub.f32 s1, s2, s0
L_002d5200
    ldr r0, [r0, #12]
    mov r1, #0
    cmp r0, #0
    bls L_002d5270
L_002d5210
    ldr r2, [r4, #4]
    rsb r0, r1, r1, lsl #3
    add r1, r1, #1
    mov r3, r2
    ldr r2, [r2, #8]
    ldr r3, [r3, #8]
    ldr r2, [r2, r0, lsl #2]
    ldr r0, [r3, r0, lsl #2]
    add r2, r2, #28
    vldr s3, [r2]
    vldr s2, [r2, #4]
    vldr s0, [r2, #8]
    vadd.f32 s3, s3, s1
    vstr s3, [r0, #28]
    vstr s2, [r0, #32]
    vstr s0, [r0, #36]
    ldrb r2, [r0, #68]
    and r2, r2, #239
    orr r2, r2, #16
    strb r2, [r0, #68]
    ldr r0, [r4, #4]
    ldr r0, [r0, #12]
    cmp r0, r1
    bhi L_002d5210
L_002d5270
    mov r0, r4
    bl func_0010744c
    mov r0, r4
    nop
    bl func_002d7264
L_002d5284
    ldrd r0, [r4]
    ldr r2, [r0, #20]
    ldr r1, [r1, #20]
    mov r0, r4
    blx r2
    mov r1, r0
    mov r2, #1
    mov r0, r4
    bl func_002d70f8
    vmov.f32 s0, s16
    vpop {d8}
    pop {r4, pc}
    DCD 0x00000000
    DCD 0x3f800000
}
}
