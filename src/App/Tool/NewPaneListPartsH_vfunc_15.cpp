// App::Tool::NewPaneListPartsH::vfunc_15 @ 0x002d5478 (156-byte retail span,
// 0x002d5478..0x002d5514).
// Vtable slot 0x3c, the visibility pass of the parts list: it turns the list's
// current Y, row pitch and the two row bounds at +0x28/+0x2a into a Y band and
// clears the low flag bit of every item pane whose Y falls outside it.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH17HideInvisibleRowsEv
//
// Lane: asm. The body is straight-line C++ apart from armcc's vector register
// allocation: retail keeps the list Y in s0 and folds both band edges into s2
// and s0 with two `vmla.f32`, while the compiler keeps Y in a fourth register
// and materialises each edge with an extra `vmov.f32` (144 bytes against the
// 156-byte span). No header declares NewPaneListPartsH either, so the C++ form
// reaches the list at +0x4 through a TU-local view.
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH17HideInvisibleRowsEv()
{
    ldr r1, [r0, #4]
    ldrsh r2, [r1, #40]
    ldrsh r3, [r1, #42]
    vldr s0, [r1, #28]
    vmov s2, r2
    vmov s3, r3
    vldr s1, [r1, #36]
    ldr r2, [r1, #12]
    mov r1, #0
    vcvt.f32.s32 s4, s2
    vcvt.f32.s32 s3, s3
    vmov.f32 s2, s0
    cmp r2, #0
    vmla.f32 s2, s1, s4
    vmla.f32 s0, s1, s3
    bls L_002d5510
L_002d54b8
    ldr r2, [r0, #4]
    rsb r3, r1, r1, lsl #3
    ldr r2, [r2, #8]
    ldr r2, [r2, r3, lsl #2]
    vldr s1, [r2, #28]
    vcmpe.f32 s1, s2
    vmrs APSR_nzcv, fpscr
    bcc L_002d54e4
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    ble L_002d54fc
L_002d54e4
    ldr r2, [r0, #4]
    ldr r2, [r2, #8]
    ldr r2, [r2, r3, lsl #2]
    ldrb r3, [r2, #68]
    and r3, r3, #254
    strb r3, [r2, #68]
L_002d54fc
    ldr r2, [r0, #4]
    add r1, r1, #1
    ldr r2, [r2, #12]
    cmp r2, r1
    bhi L_002d54b8
L_002d5510
    bx lr
}
}
