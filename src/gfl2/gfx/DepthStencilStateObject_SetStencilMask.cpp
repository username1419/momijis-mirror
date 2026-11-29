// gfl2::gfx::DepthStencilStateObject::SetStencilMask @ 0x0034fdbc (retail span
// 0x0034fdbc..0x0034fdc4, 8 bytes).
//
// Stores the low byte of the caller's word into the byte at +0x18, the state
// byte the descriptor carries alongside its words.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObject14SetStencilMaskEh
//
// Lane: asm. The pinned symbol spells no parameters, so the C++ definition that
// keeps the mangled name is `void SetStencilMask()` and cannot receive the byte the
// body stores from r1. No header declares gfl2::gfx::DepthStencilStateObject
// either.
//
// C++ equivalent:
//   void DepthStencilStateObject::SetStencilMask(u8 bValue)
//   {
//       bUnk18 = bValue; // the caller's byte arrives in r1
//   }
extern "C"
{
__asm void _ZN4gfl23gfx23DepthStencilStateObject14SetStencilMaskEh()
{
    strb r1, [r0, #24]
    bx lr
}
}
