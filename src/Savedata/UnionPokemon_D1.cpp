// Savedata::UnionPokemon complete destructor: empty
//
// Retail span 0x0044e8f8 (4 bytes).
//
// Lane: asm. `~UnionPokemon()` in C++ also emits the deleting destructor (pinned
// at 0x0044e8f4 by src/Savedata/UnionPokemon_D0.cpp) and, as the class key
// function, the vtable, whose bytes live in the raw data tail.
extern "C"
{
__asm void _ZN8Savedata12UnionPokemonD1Ev()
{
    bx lr
}
}
