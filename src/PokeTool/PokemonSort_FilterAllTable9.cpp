// PokeTool::PokemonSort slot +0x1c: forwards to slot +0x2c with mode 9.
//
// Retail span 0x0043f73c (16 bytes).
// Image symbol: _ZN8PokeTool11PokemonSort15FilterAllTable9Ev
#include <PokeTool/PokemonSort.h>

struct PokemonSortVtbl
{
    void* pfnPad[11];
    void (*pfnSortMode)(PokeTool::PokemonSort* pSelf, s32 mode);
};

void PokeTool::PokemonSort::FilterAllTable9()
{
    PokemonSortVtbl* pVtbl = *(PokemonSortVtbl**)this;
    pVtbl->pfnSortMode(this, 9);
}
