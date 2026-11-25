// gfl2::gfx::ctr::CTRBlendStateObject::vfunc_8 @ 0x003513bc (20-byte retail
// span, 0x003513bc..0x003513d0). Stores the two blend-operation bytes the call
// passes in r1/r2 at +0x1c/+0x1d, then clears dwStateIsDefault at +0x54.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject24SetBlendEquationSeparateEhh
//
// Lane: asm. Two arguments arrive in r1/r2 while the pin spells none, and the
// slot is not declared in CTRBlendStateObject.h; a C++ member would mangle
// `vfunc_8Ehh` and stop binding the :gdef: pin (repin-needed).
//
// C++ equivalent:
//   void vfunc_8(u8 colorOp, u8 alphaOp)
//   {
//       bBlendEquationColor = colorOp; // +0x1c
//       bBlendEquationAlpha = alphaOp; // +0x1d
//       dwStateIsDefault = 0;
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObject24SetBlendEquationSeparateEhh()
{
    strb r1, [r0, #28]
    mov r1, #0
    strb r2, [r0, #29]
    str r1, [r0, #84]
    bx lr
}
}
