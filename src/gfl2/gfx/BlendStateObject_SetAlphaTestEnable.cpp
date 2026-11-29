// gfl2::gfx::BlendStateObject::SetAlphaTestEnable @ 0x0034fc7c (retail span
// 0x0034fc7c..0x0034fc84, 8 bytes).
//
// Stores the caller's word into the descriptor word at +0x14, the same slot
// vfunc_2 resets to 0 when the descriptor is rebuilt.
//
// Image symbol: _ZN4gfl23gfx16BlendStateObject18SetAlphaTestEnableEj
//
// Lane: asm. The pinned symbol spells no parameters (`7SetAlphaTestEnableEv`), so the C++
// declaration that keeps the mangled name is `void SetAlphaTestEnable()`, which cannot
// receive the word the body stores from r1; the virtual's real signature is
// wider than the stub spelling. No header declares gfl2::gfx::BlendStateObject
// either.
//
// C++ equivalent:
//   void BlendStateObject::SetAlphaTestEnable(u32 dwValue)
//   {
//       dwUnk14 = dwValue; // the caller's word arrives in r1
//   }
extern "C"
{
__asm void _ZN4gfl23gfx16BlendStateObject18SetAlphaTestEnableEj()
{
    str r1, [r0, #20]
    bx lr
}
}
