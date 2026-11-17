// FullPowerEffectRimShaderDriver::Setup (interface thunk) @ 0x004a821c
// (8-byte retail span, 0x004a821c..0x004a8224).
// Secondary vtable 0x0063d968: the adjustor that enters Setup through the
// polymorphic interface base at +0x8. It subtracts that offset from `this` and
// falls through into FullPowerEffectRimShaderDriver::Setup at 0x004a8224.
//
// Image symbol: _ZThn8_N30FullPowerEffectRimShaderDriver5SetupEPvS0_
//
// Embedded asm: the thunk is compiler-generated, so C++ has no statement that
// emits it; the body also ends in the `mov r0, r0` interworking pad that lets the
// adjustor fall into Setup at the next address instead of branching.

#include <FullPowerEffectRimShaderDriver.h>

// C++ equivalent: the non-virtual thunk to Setup (this -= 8, then the call).
extern "C"
{
__asm void _ZThn8_N30FullPowerEffectRimShaderDriver5SetupEPvS0_()
{
    sub r0, r0, #8
    mov r0, r0
}
}
