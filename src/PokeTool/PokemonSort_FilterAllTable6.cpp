// PokeTool::PokemonSort slot +0x20: forwards to slot +0x2c with mode 6.
//
// Retail span 0x0043f71c (16 bytes).
// Image symbol: _ZN8PokeTool11PokemonSort15FilterAllTable6Ev
#include <PokeTool/PokemonSort.h>

struct PokemonSortVtbl
{
    void* pfnPad[11];
    void (*pfnSortMode)(PokeTool::PokemonSort* pSelf, s32 mode);
};

void PokeTool::PokemonSort::FilterAllTable6()
{
    PokemonSortVtbl* pVtbl = *(PokemonSortVtbl**)this;
    pVtbl->pfnSortMode(this, 6);
}
