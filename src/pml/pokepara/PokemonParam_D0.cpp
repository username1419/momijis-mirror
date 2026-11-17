// pml::pokepara::PokemonParam::~PokemonParam (deleting) @ 0x00320204 (16-byte
// retail span, 0x00320204..0x00320214).
//
// Deleting destructor: runs pml::pokepara::CoreParam's complete-object destructor
// on the object and tail-calls operator delete. Slot +0x8 of the vtable at
// 0x00647340.
//
// Image symbol: _ZN3pml8pokepara12PokemonParamD0Ev
//
// Lane: asm. A D0 pin cannot be spelled alone: one C++ destructor definition
// emits the D0/D1/D2 group, and this body is the base-object teardown plus the
// free, not the complete-object form pinned in PokemonParam_D1.cpp.

#include <pml/pokepara/PokemonParam.h>

// C++ equivalent:
//   pml::pokepara::PokemonParam::~PokemonParam()
//   {
//   }

extern "C"
{
__asm void _ZN3pml8pokepara12PokemonParamD0Ev()
{
    IMPORT _ZN3pml8pokepara9CoreParamD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3pml8pokepara9CoreParamD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
