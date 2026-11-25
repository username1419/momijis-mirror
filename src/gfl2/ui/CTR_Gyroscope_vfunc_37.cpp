// gfl2::ui::CTR_Gyroscope::vfunc_37 @ 0x00177c1c (retail span
// 0x00177c1c..0x00177c44, 40 bytes; the last two words are 0.03f and 0.4f).
// Writes the two gyroscope correction constants to +0x868 / +0x86c of the source
// record. The device manager calls it once when it builds the source.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope21ResetCorrectionParamsEv
//
// Lane: asm, register allocation. Retail's `mov r0, r0` after the source load is
// a scheduling nop armcc never emits, and the two `vldr`s read a pool the C++
// spelling places after the stores, so a straight C++ pair of float stores does
// not reach the span.
//
// C++ equivalent:
//   *(f32*)((u8*)pSource + 0x868) = 0.03f;
//   *(f32*)((u8*)pSource + 0x86c) = 0.4f;

extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope21ResetCorrectionParamsEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    add r0, r0, #2048
    vldr s0, [pc, #12]
    vldr s1, [pc, #12]
    add r0, r0, #104
    vstmia r0, {s0-s1}
    bx lr
 DCD 0x3cf5c28f
 DCD 0x3ecccccd
}
}
