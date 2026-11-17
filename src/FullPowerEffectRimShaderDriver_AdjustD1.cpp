// FullPowerEffectRimShaderDriver::~FullPowerEffectRimShaderDriver (adjustor)
// @ 0x002c8b70 (retail span 0x002c8b70..0x002c8b78, 8 bytes).
// Entry 3 of the interface vtable at 0x0063d968: the non-virtual adjustor for
// the complete destructor. It subtracts the interface offset and falls through
// into ~FullPowerEffectRimShaderDriver, the next function in the image, so no
// call is made.
//
// Image symbol: _ZThn8_N30FullPowerEffectRimShaderDriverD1Ev
//
// Lane: asm. Both instructions are outside what C++ emits: `sub r0, r0, #8` is
// an ABI adjustor prologue, and `mov r0, r0` is the interworking barrier armcc
// places at the end of a thunk that falls through to the next function
// (notes/asm_to_cpp.md, "`mov r0, r0` / fall-through bodies"). A C++ class
// definition would emit the thunk only alongside the destructor, in another
// scatter region.
#include <FullPowerEffectRimShaderDriver.h>

extern "C"
{
__asm void _ZThn8_N30FullPowerEffectRimShaderDriverD1Ev()
{
    sub r0, r0, #8
    mov r0, r0
}
}
