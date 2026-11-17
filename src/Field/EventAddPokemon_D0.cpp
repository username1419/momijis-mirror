// Field::EventAddPokemon deleting destructor @ 0x00398258 (16-byte retail span,
// 0x00398258..0x00398268).
// Vtable slot 1: the class adds nothing to GameSys::GameEvent that needs
// destroying, so the deleting destructor only hands the object to operator
// delete.
//
// Image symbol: _ZN5Field15EventAddPokemonD0Ev
//
// Lane: asm. Retail carries an empty register frame plus a `mov r0, r0`
// interworking pad around the tail call; a C++ `~EventAddPokemon() {}` emits the
// D1 variant and a `_ZTV` reference instead, and no source form places the pad.
#include <Field/EventAddPokemon.h>

extern "C"
{
__asm void _ZN5Field15EventAddPokemonD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
}
}
