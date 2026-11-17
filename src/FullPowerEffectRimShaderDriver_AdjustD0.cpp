// FullPowerEffectRimShaderDriver::~FullPowerEffectRimShaderDriver (non-virtual
// thunk, vtable offset -8) @ 0x004cfa10 (36-byte retail span,
// 0x004cfa10..0x004cfa34).
//
// Deleting-destructor thunk of the interface vtable 0x0063d968 (slot 4): rewinds
// `this` by 8 to the primary object, runs the complete-object destructor, then
// releases the object through slot 0x10 of the allocator interface stored at
// +0x04.
//
// Image symbol: _ZThn8_N30FullPowerEffectRimShaderDriverD0Ev
//
// Lane: asm. The body is an adjustor thunk with `this -= 8`, and it sequences the
// D1 call and the allocator's virtual release in a shape no destructor
// definition produces.
//
// C++ equivalent:
//   FullPowerEffectRimShaderDriver::~FullPowerEffectRimShaderDriver()
//   // thunk: this = subobject - 8; then release through the allocator at +0x04

#include <FullPowerEffectRimShaderDriver.h>

extern "C"
{
__asm void _ZThn8_N30FullPowerEffectRimShaderDriverD0Ev()
{
    IMPORT _ZN30FullPowerEffectRimShaderDriverD1Ev
    sub r0, r0, #8
    push {r4, lr}
    bl _ZN30FullPowerEffectRimShaderDriverD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
