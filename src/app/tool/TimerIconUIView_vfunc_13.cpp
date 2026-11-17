// app::tool::TimerIconUIView::vfunc_13 @ 0x002f89ac (retail span
// 0x002f89ac..0x002f8b5c, 432 bytes, the last 8 the two float literals).
// Per-frame timer-icon animation: three independent ramps run in retail order,
// the fade-in alpha at +0xd0, the two counter-rotating panes at +0x98/+0x9c and
// the fade-out alpha at +0xf4, before the inherited app::ui::UIView update is
// tail-called.
//
// Image symbol: _ZN3app4tool15TimerIconUIView8vfunc_13Ev
//
// Lane: asm. The VFP schedule is the blocker: retail loads 255.0f once into s16
// and keeps it live across all three ramps, moves the two pane rotation pairs as
// `vldmia {s2-s3}` / `vstmia`, and turns each "ramp finished" test into a
// conditional store (`strcs` / `strls`) beside the frame increment. Member-wise
// C++ reloads the constant per ramp, emits single `vldr`/`vstr` per field and
// branches instead of conditionally storing.
//
// C++ shape:
//   fade-in ramp -> G2DUtil::SetPaneAlpha(g2DUtil, paneId, alpha);
//   rotation ramp -> swap the two panes' rotation pairs and set bit 0x10 of
//   their +0x44 status bytes; fade-out ramp -> alpha 0xff - a;
//   UIView::Update();
extern "C"
{
__asm void _ZN3app4tool15TimerIconUIView8vfunc_13Ev()
{
    IMPORT func_003170ec
    IMPORT _ZN3app2ui6UIView6UpdateEv
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, #0
    vpush {d8}
    ldr r0, [r0, #0xd0]
    vldr s16, [pc, #396]
    cmp r0, #1
    bne L_2f8a28
    ldr r0, [r4, #0xd4]
    mov r5, #0
    cmp r0, #0
    beq L_2f8a00
    vmov s0, r0
    vldr s1, [r4, #0xd8]
    vcvt.f32.u32 s1, s1
    vcvt.f32.u32 s0, s0
    vdiv.f32 s2, s0, s1
    vmul.f32 s0, s2, s16
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    and r5, r0, #0xff
L_2f8a00
    mov r0, r4
    ldr r0, [r0, #0x60]
    ldr r1, [r4, #0x90]
    mov r2, r5
    bl func_003170ec
    ldr r0, [r4, #0xd4]
    cmp r5, #0xff
    add r0, r0, #1
    str r0, [r4, #0xd4]
    strcs r6, [r4, #0xd0]
L_2f8a28
    ldr r0, [r4, #0x118]
    cmp r0, #1
    bne L_2f8adc
    ldr r0, [r4, #0x9c]
    vldr s0, [pc, #280]
    add r0, r0, #0x28
    vmov.f32 s1, s0
    vldmia r0, {s2-s3}
    ldr r0, [r4, #0x98]
    add r0, r0, #0x28
    vldmia r0, {s4-s5}
    ldr r0, [r4, #0x124]
    cmp r0, #0
    beq L_2f8a84
    vmov s0, r0
    vldr s1, [r4, #0x128]
    add r1, r4, #0x11c
    vcvt.f32.u32 s1, s1
    vldmia r1, {s6-s7}
    vcvt.f32.u32 s8, s0
    vdiv.f32 s0, s8, s1
    vnmul.f32 s1, s0, s6
    vnmul.f32 s0, s0, s7
L_2f8a84
    ldr r0, [r4, #0x9c]
    add r1, r0, #0x28
    vstr s1, [r0, #0x30]
    vstmia r1, {s4-s5}
    ldrb r1, [r0, #0x44]
    and r1, r1, #0xef
    orr r1, r1, #0x10
    strb r1, [r0, #0x44]
    ldr r0, [r4, #0x98]
    add r1, r0, #0x28
    vstr s0, [r0, #0x30]
    vstmia r1, {s2-s3}
    ldrb r1, [r0, #0x44]
    and r1, r1, #0xef
    orr r1, r1, #0x10
    strb r1, [r0, #0x44]
    ldr r0, [r4, #0x124]
    add r0, r0, #1
    str r0, [r4, #0x124]
    ldr r1, [r4, #0x128]
    cmp r1, r0
    strls r6, [r4, #0x124]
L_2f8adc
    ldr r0, [r4, #0xf4]
    cmp r0, #1
    bne L_2f8b44
    ldr r0, [r4, #0xf8]
    mov r5, #0
    cmp r0, #0
    beq L_2f8b1c
    vmov s0, r0
    vldr s1, [r4, #0xfc]
    vcvt.f32.u32 s1, s1
    vcvt.f32.u32 s0, s0
    vdiv.f32 s2, s0, s1
    vmul.f32 s0, s2, s16
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    and r5, r0, #0xff
L_2f8b1c
    mov r0, r4
    ldr r0, [r0, #0x60]
    ldr r1, [r4, #0x90]
    rsb r2, r5, #0xff
    bl func_003170ec
    ldr r0, [r4, #0xf8]
    cmp r5, #0xff
    add r0, r0, #1
    str r0, [r4, #0xf8]
    strcs r6, [r4, #0xf4]
L_2f8b44
    mov r0, r4
    vpop {d8}
    pop {r4, r5, r6, lr}
    b _ZN3app2ui6UIView6UpdateEv
    dcd 0x437f0000
    dcd 0x00000000
}
}
