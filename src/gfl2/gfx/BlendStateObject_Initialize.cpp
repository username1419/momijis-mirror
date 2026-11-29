// gfl2::gfx::BlendStateObject::Initialize @ 0x0034fc34 (retail span
// 0x0034fc34..0x0034fc7c, 72 bytes, plus the 4-byte literal pool at
// 0x0034fc78 holding 0.0f).
//
// Restores the blend descriptor to its default: the factor words at +0x14 and
// +0x18 and the word at +0x8 go to 0, the float at +0x10 to 0.0f, the enable
// bytes at +0x1e and +0x1f to 1 with +0x1c, +0x1d, +0x20 and +0x21 cleared, and
// the 15 bytes at +0x22 are cleared by a tail call. Retail marshals the tail
// call's arguments before the descriptor stores, so the clear is the last thing
// that happens.
//
// Image symbol: _ZN4gfl23gfx16BlendStateObject10InitializeEv
//
// Lane: asm. The 0.0f reaches +0x10 through the literal pool (`vldr s0,
// [pc, #56]`, the DCD at 0x0034fc78), and the descriptor clear is a tail branch
// `b func_004d1cfc` with r0 = this + 0x22, r1 = 15 and r2 = 1 to a 24-byte
// function at 0x004d1cfc that the CSV still lists unnamed, so the C++ form has
// neither a spelled constant nor a callee to name. No header declares
// gfl2::gfx::BlendStateObject, so there is no class to define the virtual in.
//
// C++ equivalent:
//   void BlendStateObject::Initialize()
//   {
//       dwUnk08 = 0;
//       bUnk0c = 0;
//       fUnk10 = 0.0f;
//       dwUnk14 = 0;
//       dwUnk18 = 0;
//       bUnk1c = 0;
//       bUnk1d = 0;
//       bUnk1e = 1;
//       bUnk1f = 1;
//       bUnk20 = 0;
//       bUnk21 = 0;
//       func_004d1cfc(&bUnk22, 15, 1); // 0x004d1cfc, identity not recovered
//   }
extern "C"
{
__asm void _ZN4gfl23gfx16BlendStateObject10InitializeEv()
{
    IMPORT func_004d1cfc
    mov r1, #0
    vldr s0, [pc, #56]
    str r1, [r0, #8]
    vstr s0, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    strb r1, [r0, #12]
    strb r1, [r0, #28]
    mov r2, #1
    strb r1, [r0, #29]
    strb r2, [r0, #30]
    strb r2, [r0, #31]
    strb r1, [r0, #32]
    strb r1, [r0, #33]
    add r0, r0, #34
    mov r1, #15
    b func_004d1cfc
    DCD 0x00000000
}
}
