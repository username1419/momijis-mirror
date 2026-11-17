// NetLib::Validation::PokemonValidation::vfunc_1 @ 0x003e2778 (32-byte retail span,
// 0x003e2778..0x003e2798).
//
// Forwards to virtual slot +0x8 of the listener held at +0x13e0, if one is registered; the
// call is the last statement, so retail reaches it with a tail branch and no prologue.
//
// Image symbol: _ZN6NetLib10Validation17PokemonValidation7vfunc_1Ev
//
// Lane: asm. The listener's type at +0x13e0 is unrecovered and the class header carries no data
// layout, so a C++ call would need a fabricated pointee type and a raw offset cast; the slot
// ordinal (+0x8) is the only evidence for the interface.
//
// C++ equivalent:
//   void NetLib::Validation::PokemonValidation::vfunc_1()
//   {
//       if (pListener13e0 != NULL)
//       {
//           pListener13e0->vfunc_1();
//       }
//   }
#include <NetLib/Validation/PokemonValidation.h>

extern "C"
{
__asm void _ZN6NetLib10Validation17PokemonValidation7vfunc_1Ev()
{
    add r0, r0, #4096
    ldr r0, [r0, #992]
    cmp r0, #0
    beq L_003e2794
    ldr r3, [r0]
    ldr r3, [r3, #8]
    bx r3
L_003e2794
    bx lr
}
}
