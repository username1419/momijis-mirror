// PokeTool::PokemonSort slot +0x20: forwards to slot +0x2c with mode 6.
//
// Retail span 0x0043f71c (16 bytes).
#include <PokeTool/PokemonSort.h>

void PokeTool::PokemonSort::vfunc_8()
{
    ((void (*)(PokeTool::PokemonSort*, int))(*(void***)this)[11])(this, 6);
}
