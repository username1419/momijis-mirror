// FullPowerEffectAuraShaderDriver::~FullPowerEffectAuraShaderDriver (interface
// thunk) @ 0x002c9160 (8-byte retail span, 0x002c9160..0x002c9168).
// Secondary vtable 0x0063d9a4: the adjustor that enters the non-deleting
// destructor through the polymorphic interface base at +0x8. It
// subtracts that offset from `this` and falls through into the primary
// destructor at 0x002c9168.
//
// Image symbol: _ZThn8_N31FullPowerEffectAuraShaderDriverD1Ev
//
// Embedded asm: the thunk is compiler-generated, so C++ has no statement that
// emits it; the body also ends in the `mov r0, r0` interworking pad that lets the
// adjustor fall into the destructor at the next address instead of branching.

#include <FullPowerEffectAuraShaderDriver.h>

// C++ equivalent: the non-virtual thunk to ~FullPowerEffectAuraShaderDriver,
// i.e. this -= 8 followed by the destructor.
extern "C"
{
__asm void _ZThn8_N31FullPowerEffectAuraShaderDriverD1Ev()
{
    sub r0, r0, #8
    mov r0, r0
}
}
