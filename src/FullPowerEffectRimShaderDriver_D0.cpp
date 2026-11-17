// FullPowerEffectRimShaderDriver::~FullPowerEffectRimShaderDriver @ 0x002c8b50
// (retail span 0x002c8b50..0x002c8b70, 32 bytes).
// Deleting destructor, vtable slot 1: runs the complete destructor of the rim
// shader driver and then tail-branches to the shared release through the
// interface member's slot at +0x10.
//
// Image symbol: _ZN30FullPowerEffectRimShaderDriverD0Ev
//
// Lane: asm. A deleting destructor is not expressible: one C++ definition of
// ~FullPowerEffectRimShaderDriver() emits the complete and base-object variants
// too, and the tail branch through a second vptr is an ABI shape the source does
// not spell. Its own TU because every __asm function of a file shares that
// file's single .emb_text section, which the scatter pin selects whole.
#include <FullPowerEffectRimShaderDriver.h>

extern "C"
{
__asm void _ZN30FullPowerEffectRimShaderDriverD0Ev()
{
    IMPORT _ZN30FullPowerEffectRimShaderDriverD1Ev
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
