// gfl2::ui::VectorDevice::vfunc_3 @ 0x004b46bc (retail span
// 0x004b46bc..0x004b4718, 92 bytes, the trailing word is the 0.0f literal).
//
// Table slot 0xc: reports whether the current raw sample at +0x24 repeats the
// previous one at +0x28, and answers false for an all-zero sample so a centred stick
// never counts as a repeat.
//
// Image symbol: _ZN4gfl22ui12VectorDevice14RawStateEqualsEv
//
// Embedded asm: the zero test and the comparison share one VFP compare chain with
// conditionally executed vector loads, and 0.0f sits in the literal pool.
//
// C++ shape: `cur = pRawCurrent24; prev = pRawPrevious28;` then
// `return (cur[0] != 0.0f || cur[1] != 0.0f) && cur[0] == prev[0] && cur[1] == prev[1];`
extern "C"
{
__asm void _ZN4gfl22ui12VectorDevice14RawStateEqualsEv()
{
    ldr r1, [r0, #36]
    vldr s0, [pc, #76]
    ldr r0, [r0, #40]
    vldr s1, [r1]
    vcmp.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    vldreq s2, [r1, #4]
    vcmpeq.f32 s2, s0
    vmrseq APSR_nzcv, fpscr
    beq L_004b470c
    vldr s0, [r0]
    vcmp.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    bne L_004b470c
    vldr s0, [r1, #4]
    vldr s1, [r0, #4]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    moveq r0, #1
    beq L_004b4710
L_004b470c
    mov r0, #0
L_004b4710
    bx lr
    DCD 0x00000000
}
}
