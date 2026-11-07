// PokeTool::PokemonSort slot +0x24: forwards to slot +0x2c with mode 7.
//
// Retail span 0x0043f70c (16 bytes).
#include <PokeTool/PokemonSort.h>

void PokeTool::PokemonSort::vfunc_9()
{
    ((void (*)(PokeTool::PokemonSort*, int))(*(void***)this)[11])(this, 7);
}
