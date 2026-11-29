// PokeTool::PokemonSort slot +0x18: forwards to slot +0x2c with mode 8.
//
// Retail span 0x0043f72c (16 bytes).
#include <PokeTool/PokemonSort.h>

struct PokemonSortVtbl
{
    void* pfnPad[11];
    void (*pfnSortMode)(PokeTool::PokemonSort* pSelf, s32 mode);
};

void PokeTool::PokemonSort::FilterAllTable8()
{
    PokemonSortVtbl* pVtbl = *(PokemonSortVtbl**)this;
    pVtbl->pfnSortMode(this, 8);
}
