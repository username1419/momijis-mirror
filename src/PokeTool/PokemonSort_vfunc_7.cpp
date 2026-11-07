// PokeTool::PokemonSort slot +0x1c: forwards to slot +0x2c with mode 9.
//
// Retail span 0x0043f73c (16 bytes).
#include <PokeTool/PokemonSort.h>

void PokeTool::PokemonSort::vfunc_7()
{
    ((void (*)(PokeTool::PokemonSort*, int))(*(void***)this)[11])(this, 9);
}
