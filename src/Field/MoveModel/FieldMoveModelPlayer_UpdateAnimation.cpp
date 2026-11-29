// Field::MoveModel::FieldMoveModelPlayer::UpdateAnimation @ 0x003aeb6c (retail span
// 0x003aeb6c..0x003aec2c, 192 bytes, plus the 8-byte literal pool at
// 0x003aec24).
//
// Ride-animation bookkeeping (vtable slot 0x50): the inherited
// FieldMoveModel::UpdateAnimation runs first, then the frame is read at (0, 0x1f) from
// the base model at +0xf8 and the stored frame at +0x12c is replaced when the
// sum at +0x12c/+0x130 moved by more than 1e-6. The id read from the same model
// goes with both frames and the word at +0x314 to the pose helper at +0x4a8, and
// when +0xd8 and +0xe0 are clear and +0x460 is set the function ends in a tail
// call with argument 0.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveModelPlayer15UpdateAnimationEv
//
// Lane: asm. The frame test is a `vcmpe`/`vmrs`/`vneglt` sequence followed by an
// integer `cmp` of the difference against the 1e-6f pool word, and the new frame
// stays in s16 across the second indirect call; FieldMoveModelPlayer.h also
// declares no layout for +0xd8, +0xf8, +0x12c, +0x314, +0x460 or +0x4a8, so
// none of the operands can be typed.
//
// C++ equivalent:
//   FieldMoveModel::UpdateAnimation();
//   f32 frame = func_004c1e08(pBaseModel0f8, 0, 0x1f);       // model at +0xf8
//   if (fabsf(fUnk12c + fUnk130 - frame) > 1e-6f)            // 0x358637bd
//       fUnk12c = frame;
//   u32 id = func_004c1c20(pBaseModel0f8, 0, 0x1f);
//   func_004ba088(pThis04a8, id, fUnk12c, frame);            // r2 = dwUnk314
//   if (dwUnkd8 == 0 && dwUnke0 == 0 && dwUnk460 != 0)
//       func_0045bcac(0);

#include <Field/MoveModel/FieldMoveModelPlayer.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveModelPlayer15UpdateAnimationEv()
{
    IMPORT _ZN5Field9MoveModel14FieldMoveModel15UpdateAnimationEv
    IMPORT func_004c1e08
    IMPORT func_004c1c20
    IMPORT func_004ba088
    IMPORT func_0045bcac
    push {r4, lr}
    mov r4, r0
    vpush {d8-d9}
    bl _ZN5Field9MoveModel14FieldMoveModel15UpdateAnimationEv
    add r2, r4, #0x12c
    ldr r0, [r4, #0xf8]
    mov r1, #0
    vldmia r2, {s17-s18}
    mov r2, #0x1f
    bl func_004c1e08
    vadd.f32 s2, s17, s18
    vmov.f32 s16, s0
    vldr s1, [pc, #128]
    ldr r1, [pc, #128]
    mov r2, #0x1f
    vsub.f32 s0, s2, s0
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    vneglt.f32 s0, s0
    vmov r0, s0
    cmp r0, r1
    vmovgt.f32 s17, s16
    ldr r0, [r4, #0xf8]
    mov r1, #0
    bl func_004c1c20
    mov r1, r0
    vmov.f32 s1, s16
    vmov.f32 s0, s17
    add r0, r4, #0x400
    ldr r2, [r4, #0x314]
    add r0, r0, #0xa8
    bl func_004ba088
    ldr r0, [r4, #0xd8]
    cmp r0, #0
    ldreq r0, [r4, #0xe0]
    cmpeq r0, #0
    bne L_003aec1c
    ldr r0, [r4, #0x460]
    cmp r0, #0
    beq L_003aec1c
    vpop {d8-d9}
    mov r0, #0
    pop {r4, lr}
    b func_0045bcac
L_003aec1c
    vpop {d8-d9}
    pop {r4, pc}
    DCD 0x00000000
    DCD 0x358637bd
}
}
