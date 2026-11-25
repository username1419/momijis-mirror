// app::tool::AppToolGaugePartsLayout::vfunc_2 @ 0x00305038 (retail span
// 0x00305038..0x003050d4, 156 bytes, no pool word).
// Sets the gauge layout's animation frame: it clamps the requested frame to the
// layout's maximum and hands the remaining distance, converted to float, to
// app::util::G2DUtil::SetAnimeFrame together with the layout system and the
// animation resource. A request beyond the maximum is first converted to a frame
// count by app::tool::Gauge::GetDottoNumF32.
//
// Image symbol: _ZN3app4tool23AppToolGaugePartsLayout8SetFrameEifj
//
// Lane: asm. The clamping branch opens with the zeroed-argument setup of an
// elided call (r3, r2, r1, r0 all zero) and a `mov r0, r0` interworking barrier
// before falling into the clamp, a shape C++ cannot emit; it is the same
// barrier-after-zeroed-arguments case notes/asm_to_cpp.md lists. The frame
// arithmetic itself (vcvt of the members at +0x14 and the vsub before the tail
// call) is ordinary code, so the barrier alone keeps this on the asm lane.
extern "C"
{
__asm void _ZN3app4tool23AppToolGaugePartsLayout8SetFrameEifj()
{
    IMPORT func_00308330
    IMPORT func_003171fc
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    vpush {d8}
    vmov.f32 s16, s0
    vmov s0, r5
    vcvt.f32.s32 s0, s0
    vcmpe.f32 s16, s0
    vmrs APSR_nzcv, fpscr
    ble L_00305074
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00305074
    vmov s0, r5
    vcvt.f32.s32 s0, s0
    vcmpe.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    bhi L_003050a4
    vldr s0, [r4, #20]
    ldr r2, [r4, #16]
    ldrd r0, [r4, #4]
    vcvt.f32.s32 s0, s0
    vpop {d8}
    pop {r4, r5, r6, lr}
    b func_003171fc
L_003050a4
    vmov.f32 s0, s16
    ldr r1, [r4, #20]
    mov r0, r5
    bl func_00308330
    vldr s1, [r4, #20]
    ldr r2, [r4, #16]
    ldrd r0, [r4, #4]
    vcvt.f32.s32 s1, s1
    vpop {d8}
    pop {r4, r5, r6, lr}
    vsub.f32 s0, s1, s0
    b func_003171fc
}
}
