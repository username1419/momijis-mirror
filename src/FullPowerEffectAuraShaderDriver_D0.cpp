// FullPowerEffectAuraShaderDriver deleting destructor @ 0x002c9140 (retail span
// 0x002c9140..0x002c9160, 32 bytes).
// Vtable slot 1. Runs the complete-object destructor, then dispatches slot +0x10 on the
// object published at +0x04 of `this`, which is the shared free path.
//
// Image symbol: _ZN31FullPowerEffectAuraShaderDriverD0Ev
//
// Embedded asm: the free goes out as a `bx` through a table slot read after the destructor
// returns, which no C++ delete expression lays out.

#include <FullPowerEffectAuraShaderDriver.h>

extern "C"
{
// C++ shape: run ~FullPowerEffectAuraShaderDriver(), then dispatch slot +0x10 on the
// object it leaves at +0x04.
__asm void _ZN31FullPowerEffectAuraShaderDriverD0Ev()
{
    IMPORT _ZN31FullPowerEffectAuraShaderDriverD1Ev
    push {r4, lr}
    bl _ZN31FullPowerEffectAuraShaderDriverD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
