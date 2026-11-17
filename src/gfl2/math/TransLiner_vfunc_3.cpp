// gfl2::math::TransLiner<float>::vfunc_3 @ 0x005a272c (retail span
// 0x005a272c..0x005a2798, 108 bytes).
//
// vtable slot 3: advances the interpolation one frame while it is still running,
// publishes the new current value and returns its address. Once the frame count is
// reached the finished flag at +0x18 is set and the current value is pinned to the
// `to` endpoint at +0x8; every exit returns `this + 0xc`.
//
// Image symbol: _ZN4gfl24math10TransLinerIfE7vfunc_3Ev
//
// Lane: asm. include/gfl2/math/TransLiner_float_.h declares a 4-byte,
// non-polymorphic `TransLiner_float_` with no members, so the fields this body reads
// and writes (+0x4 from, +0x8 to, +0xc current, +0x10 frame, +0x14 frame count,
// +0x18 finished) have no declaration, and the template `TransLiner<float>` the
// image symbol names is not declared at all.
//
// C++ equivalent:
//   const f32* TransLiner<float>::vfunc_3()
//   {
//       if (bUnk18 == 0)
//       {
//           s32 frame = ++nUnk10;
//           if (frame < nUnk14)
//               fUnkc = (fUnk8 - fUnk4) * (f32)frame / (f32)nUnk14 + fUnk4;
//           else
//           {
//               bUnk18 = 1;
//               fUnkc = fUnk8;
//           }
//       }
//       return &fUnkc;
//   }
extern "C"
{
__asm void _ZN4gfl24math10TransLinerIfE7vfunc_3Ev()
{
    ldrb r1, [r0, #0x18]
    cmp r1, #1
    beq L_005a2790
    add r1, r0, #0x10
    ldm r1, {r1, r2}
    add r1, r1, #1
    cmp r2, r1
    str r1, [r0, #0x10]
    ble L_005a2780
    vmov s1, r1
    vldr s3, [r0, #8]
    vldr s0, [r0, #4]
    vmov s2, r2
    vsub.f32 s3, s3, s0
    vcvt.f32.s32 s1, s1
    vcvt.f32.s32 s2, s2
    vmul.f32 s3, s3, s1
    vdiv.f32 s1, s3, s2
    vadd.f32 s0, s1, s0
    vstr s0, [r0, #0xc]
    b L_005a2790
L_005a2780
    ldr r1, [r0, #8]
    mov r2, #1
    strb r2, [r0, #0x18]
    str r1, [r0, #0xc]
L_005a2790
    add r0, r0, #0xc
    bx lr
}
}
