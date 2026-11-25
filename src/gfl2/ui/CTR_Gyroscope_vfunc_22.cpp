// gfl2::ui::CTR_Gyroscope::vfunc_22 @ 0x00494b98 (retail span
// 0x00494b98..0x00494bbc, 36 bytes; the trailing word is the 0.0f literal).
//
// Table slot 0x58: returns the f32 at HID implementer +0x870 when the byte flag at
// +0x854 is set, and 0.0f otherwise.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope14GetDetectRatioEv
//
// Embedded asm: the value is selected with a predicated vldrne/vldreq pair and the
// zero comes from a literal pool word, which a C++ conditional return does not
// produce.
//
// C++: f32 vfunc_22() const;  // +0x854 ? f32 at +0x870 : 0.0f
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope14GetDetectRatioEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    add r0, r0, #2048
    ldrb r1, [r0, #84]
    cmp r1, #0
    vldrne s0, [r0, #112]
    vldreq s0, [pc]
    bx lr
 DCD 0x00000000
}
}
