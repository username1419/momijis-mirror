// PokeTool::PokemonSort slot +0x18: forwards to slot +0x2c with mode 8.
//
// Retail span 0x0043f72c (16 bytes).
#include <PokeTool/PokemonSort.h>

void PokeTool::PokemonSort::vfunc_6()
{
    ((void (*)(PokeTool::PokemonSort*, int))(*(void***)this)[11])(this, 8);
}
