// App::Tool::NewPaneListPartsH::GetRowAlpha -- vtable slot 0x48,
// overrides NewPaneListPartsBase::GetRowAlpha (which returns 0xff).
// Returns 0xff when the selected row is outside the visible range,
// otherwise clamps it and tail-calls the shared float helper at
// 0x002d6594 (offset 0xf0 inside func_002d64a4, which Ghidra never
// split out).
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH11GetRowAlphaEi()
{
    IMPORT func_002d64a4
    ldr r2, [r0, #4]
    rsb r1, r1, r1, lsl #3
    ldrh r3, [r2, #18]
    vldr s1, [r2, #28]
    vldr s2, [r2, #36]
    vmov s0, r3
    ldr r2, [r2, #8]
    ldr r1, [r2, r1, lsl #2]
    vcvt.f32.u32 s0, s0
    vmla.f32 s1, s0, s2
    vldr s0, [r1, #28]
    ldr r1, [r0, #4]
    vldr s3, [r1, #28]
    vcmpe.f32 s0, s3
    vmrs APSR_nzcv, fpscr
    bcs L_002d5070
    vmov.f32 s1, s3
    vldr s2, [r1, #36]
    b func_002d64a4+0xf0
L_002d5070
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    movle r0, #255
    ble L_002d5088
    vldr s2, [r1, #36]
    b func_002d64a4+0xf0
L_002d5088
    bx lr
}
}
