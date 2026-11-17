// FullPowerEffectAuraShaderDriver::~FullPowerEffectAuraShaderDriver (adjustor)
// @ 0x004cfa34 (retail span 0x004cfa34..0x004cfa58, 36 bytes).
// Entry 4 of the interface vtable at 0x0063d9a4: the non-virtual adjustor that
// turns the interface pointer into the object (this -= 8), runs the deleting
// destructor on it and then tail-branches to the interface member's destructor
// slot at +0x10.
//
// Image symbol: _ZThn8_N31FullPowerEffectAuraShaderDriverD0Ev
//
// Lane: asm. It is an adjustor thunk for a deleting destructor: the `sub r0,
// r0, #8` prologue is a fixup the ABI writes rather than something C++ source
// calls, and the tail branch through the second vptr has no source form either.
// Compiling the class normally emits the thunk in the same TU as the
// destructor, which is a separate scatter region here.
#include <FullPowerEffectAuraShaderDriver.h>

extern "C"
{
__asm void _ZThn8_N31FullPowerEffectAuraShaderDriverD0Ev()
{
    IMPORT _ZN31FullPowerEffectAuraShaderDriverD1Ev
    sub r0, r0, #8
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
