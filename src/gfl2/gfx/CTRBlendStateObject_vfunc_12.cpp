// gfl2::gfx::ctr::CTRBlendStateObject::vfunc_12 @ 0x00351634 (retail span
// 0x00351634..0x00351644, 16 bytes).
//
// Writes the caller's word into the descriptor at +0x8 and then zeroes the word
// at +0x54, the slot CTRDepthStencilStateObject::vfunc_10 also clears; the pair
// publishes a new value and marks it for the next flush.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject8vfunc_12Ej
//
// Lane: asm. The first store is pre-indexed (`str r1, [r0, #8]!`), so the clear
// at +0x54 is addressed off this + 0x8; armcc does not pick a writeback base for
// two independent field stores. The pinned symbol also spells no parameters, so
// the value in r1 has no parameter to arrive in.
//
// C++ equivalent:
//   void CTRBlendStateObject::vfunc_12(u32 dwValue)
//   {
//       dwUnk8 = dwValue;
//       dwUnk54 = 0;
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObject8vfunc_12Ej()
{
    str r1, [r0, #8]!
    mov r2, #0
    str r2, [r0, #76]
    bx lr
}
}
