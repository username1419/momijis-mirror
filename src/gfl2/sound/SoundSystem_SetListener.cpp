// gfl2::sound::SoundSystem::SetListener @ 0x00364d9c (retail span
// 0x00364d9c..0x00364ecc, 304 bytes; the 1.0f divisor is the last pool word).
// Rebuilds the 3D listener's view matrix from a position, an up vector and a
// direction vector, then hands the 12 floats to the nw::snd 3D listener at
// +0x6b0. It runs whenever the camera the audio system follows moves.
//
// Image symbol: _ZN4gfl25sound11SoundSystem11SetListenerEPfS2_S2_
//
// Lane: asm. Retail keeps the twelve VFP results in one fixed register
// assignment (forward in s0/s3/s8, side in s4/s5/s3, up in s1/s2/...) and
// interleaves the three vector loads with the cross products, so the C++ spelling
// gets a different VFP schedule and a shorter body; the third matrix row is also
// stored y/z swapped, which no vector helper expresses.
//
// C++ shape:
//   Vector3 fwd = -*pDirection; fwd.Normalize();
//   Vector3 side = Cross(*pUp, fwd); side.Normalize(); Vector3 up2 = Cross(fwd, side);
//   matrix = { side, -Dot(pos, side), up2.x, up2.z, up2.y, ..., fwd, -Dot(pos, fwd) };
//   ((nw::snd::Sound3DListener*)((u8*)this + 0x6b0))->SetMatrix(matrix);
#include <gfl2/sound/SoundSystem.h>

namespace gfl2
{
namespace sound
{
__asm void SoundSystem::SetListener(float* pPosition, float* pUp, float* pDirection)
{
    IMPORT _ZN2nw3snd15Sound3DListener9SetMatrixEPf

    str lr, [sp, #-0x4]!
    vldr s0, [r1]
    vldr s5, [r3]
    vldr s2, [r1, #0x4]
    vldr s4, [r3, #0x4]
    vadd.f32 s0, s0, s5
    vldr s1, [r3, #0x8]
    vldr s3, [r1, #0x8]
    vadd.f32 s2, s2, s4
    vldmia r1, {s6, s7}
    vadd.f32 s1, s3, s1
    vmov.f32 s8, s3
    vldr s10, [pc, #0xf4]
    vldr s9, [r2, #0x4]
    vldr s11, [r2, #0x8]
    vsub.f32 s4, s6, s0
    vldr s12, [r2]
    sub sp, sp, #0x34
    vsub.f32 s3, s7, s2
    add r12, sp, #0x20
    vsub.f32 s0, s8, s1
    mov r1, sp
    add r0, r0, #0x6b0
    vmul.f32 s1, s4, s4
    vmla.f32 s1, s3, s3
    vmla.f32 s1, s0, s0
    vsqrt.f32 s2, s1
    vdiv.f32 s1, s10, s2
    vmul.f32 s2, s0, s1
    vmul.f32 s0, s4, s1
    vmul.f32 s1, s3, s1
    vmul.f32 s4, s9, s2
    vmul.f32 s5, s11, s0
    vmul.f32 s3, s12, s1
    vmul.f32 s13, s6, s0
    vmls.f32 s4, s11, s1
    vmls.f32 s5, s12, s2
    vmls.f32 s3, s9, s0
    vmla.f32 s13, s7, s1
    vmul.f32 s9, s4, s4
    vmla.f32 s13, s8, s2
    vmla.f32 s9, s5, s5
    vmla.f32 s9, s3, s3
    vsqrt.f32 s11, s9
    vdiv.f32 s9, s10, s11
    vmul.f32 s3, s3, s9
    vmul.f32 s5, s5, s9
    vmul.f32 s4, s4, s9
    vstr s3, [sp, #0x8]
    vmul.f32 s10, s1, s3
    vmul.f32 s11, s0, s5
    vmul.f32 s9, s2, s4
    vmul.f32 s12, s6, s4
    vstmia sp, {s4, s5}
    vmls.f32 s10, s2, s5
    vmls.f32 s11, s1, s4
    vmls.f32 s9, s0, s3
    vmla.f32 s12, s7, s5
    vstr s10, [sp, #0x10]
    vmul.f32 s4, s6, s10
    vstr s9, [sp, #0x14]
    vstr s11, [sp, #0x18]
    vmla.f32 s12, s8, s3
    vstmia r12, {s0, s1, s2}
    vneg.f32 s3, s13
    vmla.f32 s4, s7, s9
    vneg.f32 s0, s12
    vstr s0, [sp, #0xc]
    vmla.f32 s4, s8, s11
    vneg.f32 s0, s4
    vstr s0, [sp, #0x1c]
    vstr s3, [sp, #0x2c]
    bl _ZN2nw3snd15Sound3DListener9SetMatrixEPf
    add sp, sp, #0x34
    ldr pc, [sp], #0x4
    DCD 0x3f800000
}
} // namespace sound
} // namespace gfl2
