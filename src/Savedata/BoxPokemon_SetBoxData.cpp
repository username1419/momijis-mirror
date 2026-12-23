// Savedata::BoxPokemon::SetBoxData @ 0x0044b320 (16-byte retail span,
// 0x0044b320..0x0044b330).
// Stores the container's box block pointer in the slot just past the 0x36600-byte
// payload.
//
// Image symbol: _ZN8Savedata10BoxPokemon10SetBoxDataEPNS_3BOXE
#include <Savedata/BoxPokemon.h>

namespace Savedata
{
void BoxPokemon::SetBoxData(BOX* pBox)
{
    m_pBox = pBox;
}
} // namespace Savedata
