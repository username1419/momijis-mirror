// PokeTool::PokemonSort slot +0x24: forwards to slot +0x2c with mode 7.
//
// Retail span 0x0043f70c (16 bytes).
// Image symbol: _ZN8PokeTool11PokemonSort15FilterAllTable7Ev
#include <PokeTool/PokemonSort.h>

struct PokemonSortVtbl
{
    void* pfnPad[11];
    void (*pfnSortMode)(PokeTool::PokemonSort* pSelf, s32 mode);
};

void PokeTool::PokemonSort::FilterAllTable7()
{
    PokemonSortVtbl* pVtbl = *(PokemonSortVtbl**)this;
    pVtbl->pfnSortMode(this, 7);
}
