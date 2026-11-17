// Field::EventAddPokemon::~EventAddPokemon @ 0x00398268
// (retail span 0x00398268..0x0039826c, 4 bytes), vtable slot 0x0.
// Complete-object destructor: the class adds nothing to GameSys::GameEvent that needs tearing down,
// so the body is one tail branch into GameSys::GameEvent::~GameEvent at 0x0040705c.
//
// Image symbol: _ZN5Field15EventAddPokemonD1Ev
//
// Embedded asm: the whole body is that `b` tail call, and defining the destructor in C++ would emit
// the class's `_ZTV`, which retail keeps in the raw data tail.

#include <Field/EventAddPokemon.h>

extern "C"
{
// C++: Field::EventAddPokemon::~EventAddPokemon() { }
__asm void _ZN5Field15EventAddPokemonD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
