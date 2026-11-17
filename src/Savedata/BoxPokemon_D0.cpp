// Savedata::BoxPokemon::~BoxPokemon (deleting) @ 0x0044ba44 (retail span
// 0x0044ba44..0x0044ba48, 4 bytes).
// Deleting form with no teardown of its own: the whole body frees the object through operator
// delete.
//
// Image symbol: _ZN8Savedata10BoxPokemonD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call with no vptr store, which
// armcc will not lay out from a C++ destructor body.

extern "C"
{
// C++: Savedata::BoxPokemon::~BoxPokemon() { }
__asm void _ZN8Savedata10BoxPokemonD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
