// FullPowerEffectAuraShaderDriver::Draw (non-virtual thunk) @ 0x004a8374
// (8-byte retail span, 0x004a8374..0x004a837c).
// Interface vtable 0x0063d9a4 slot 1: the pointer adjustor for Draw. It rewinds
// `this` by the 8-byte interface offset and falls through into
// FullPowerEffectAuraShaderDriver::Draw, which sits at 0x004a837c.
//
// Image symbol: _ZThn8_N31FullPowerEffectAuraShaderDriver4DrawEPvS0_
//
// Lane: asm, adjustor thunk. armcc emits the `sub r0, r0, #8` for a
// pointer-adjusting thunk but never the `mov r0, r0` interworking barrier that
// retail keeps before the fall-through, and it emits its own `b` to the target
// instead of sharing the next function's body.
//
// C++ equivalent:
//   ((FullPowerEffectAuraShaderDriver*)((u8*)this - 8))->Draw(pArg0, pArg1);
#include <FullPowerEffectAuraShaderDriver.h>

extern "C"
{
__asm void _ZThn8_N31FullPowerEffectAuraShaderDriver4DrawEPvS0_()
{
    sub r0, r0, #8
    mov r0, r0
}
}
