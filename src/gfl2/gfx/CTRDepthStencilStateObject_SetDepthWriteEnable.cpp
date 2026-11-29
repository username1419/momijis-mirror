// gfl2::gfx::ctr::CTRDepthStencilStateObject::SetDepthWriteEnable @ 0x00351eec (retail
// span 0x00351eec..0x00351efc, 16 bytes).
//
// Stores the caller's word at +0x10 and clears the word at +0x54, the same pair
// CTRBlendStateObject::vfunc_12 writes: a new value plus the mark that makes the
// next flush re-emit it.
//
// Image symbol: _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject19SetDepthWriteEnableEj
//
// Lane: asm. The first store is pre-indexed (`str r1, [r0, #16]!`), so the clear
// at +0x54 is addressed off this + 0x10, and the pinned symbol spells no
// parameters, so the value in r1 has no parameter to arrive in.
//
// C++ equivalent:
//   void CTRDepthStencilStateObject::SetDepthWriteEnable(u32 dwValue)
//   {
//       dwUnk10 = dwValue;
//       dwUnk54 = 0;
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject19SetDepthWriteEnableEj()
{
    str r1, [r0, #16]!
    mov r2, #0
    str r2, [r0, #68]
    bx lr
}
}
