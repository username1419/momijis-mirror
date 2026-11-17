// FullPowerEffectRimShaderDriver::Draw (non-virtual thunk, vtable offset -8) @
// 0x004a80dc (8-byte retail span, 0x004a80dc..0x004a80e4).
//
// Adjustor thunk of the interface vtable 0x0063d968 (slot 2): rewinds `this` by 8
// to the primary object and falls through into
// FullPowerEffectRimShaderDriver::Draw at 0x004a80e4, which is the next function
// in the image.
//
// Image symbol: _ZThn8_N30FullPowerEffectRimShaderDriver4DrawEPvS0_
//
// Lane: asm. The body is `this -= 8` followed by the `mov r0, r0` interworking
// barrier that pads the branch target; neither has a source form.
//
// C++ equivalent:
//   void FullPowerEffectRimShaderDriver::Draw(void* pContext, void* pKey)
//   // thunk: this = subobject - 8

#include <FullPowerEffectRimShaderDriver.h>

extern "C"
{
__asm void _ZThn8_N30FullPowerEffectRimShaderDriver4DrawEPvS0_()
{
    sub r0, r0, #8
    mov r0, r0
}
}
