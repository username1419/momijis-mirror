// gfl2::gfx::ctr::CTRBlendStateObject::vfunc_5 @ 0x00351624 (16-byte retail
// span, 0x00351624..0x00351634). Stores the value in r1 into the state byte at
// +0x0c, then clears dwStateIsDefault at +0x54 so the back end rebuilds its
// cached register words on the next flush.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject16SetAlphaTestFuncEh
//
// Lane: asm. The body consumes r1 while the pin spells no parameters, and
// include/gfl2/gfx/ctr/CTRBlendStateObject.h does not declare the slot, so a
// member definition would have to invent both the parameter and a mangling the
// :gdef: pin does not carry (repin-needed).
//
// C++ equivalent:
//   void vfunc_5(u8 value)
//   {
//       bAlphaTestFunc = value; // +0x0c, the state byte the base declares
//       dwStateIsDefault = 0;
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObject16SetAlphaTestFuncEh()
{
    strb r1, [r0, #12]
    mov r1, #0
    str r1, [r0, #84]
    bx lr
}
}
