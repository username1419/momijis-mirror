// Savedata::BoxPokemon::~BoxPokemon (complete) @ 0x0044ba48 (retail span
// 0x0044ba48..0x0044ba4c, 4 bytes).
//
// Vtable slot +0x00. The class owns nothing the destructor has to release, so the
// whole body is the return.
//
// Image symbol: _ZN8Savedata10BoxPokemonD1Ev
//
// Lane: asm. The destructor is BoxPokemon's key function (it is the first virtual
// declared in include/Savedata/BoxPokemon.h), so a C++ definition would also make
// this TU emit _ZTV8Savedata10BoxPokemon, which retail keeps in the raw data tail.
//
// C++ equivalent:
//   BoxPokemon::~BoxPokemon()
//   {
//   }
extern "C"
{
__asm void _ZN8Savedata10BoxPokemonD1Ev()
{
    bx lr
}
}
