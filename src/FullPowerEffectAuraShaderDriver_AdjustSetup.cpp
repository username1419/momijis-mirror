// FullPowerEffectAuraShaderDriver::Setup adjustor @ 0x004a86d0 (8-byte retail
// span, 0x004a86d0..0x004a86d8).
// Entry of the secondary interface vtable (0x0063d9a4, offset-to-top -8) that
// the driver's polymorphic base at +0x8 publishes for Setup: it re-bases the
// interface pointer onto the driver and falls through into the primary slot 2
// body at 0x004a86d8, so both vtable views reach one implementation.
//
// Image symbol: _ZThn8_N31FullPowerEffectAuraShaderDriver5SetupEPvS0_
//
// C++ equivalent: a compiler-emitted non-virtual thunk, which armcc produces
// only inside the secondary vtable, as `sub r0, r0, #8 ; b 0x004a86d8`.
//
// Lane: asm, adjustor thunk. The thunk has no source form of its own (the vtable
// that would emit it lives in the raw data tail, notes/vtable_porting.md), the
// compiler's spelling ends in a branch where retail falls straight through into
// the primary body, and retail pads the 8-byte span with an interworking
// `mov r0, r0` that no C++ statement produces.
#include <FullPowerEffectAuraShaderDriver.h>

extern "C"
{
__asm void _ZThn8_N31FullPowerEffectAuraShaderDriver5SetupEPvS0_()
{
    sub r0, r0, #8
    mov r0, r0
}
}
