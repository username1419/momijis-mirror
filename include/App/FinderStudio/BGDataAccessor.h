#ifndef MOMIJIS_APP_FINDERSTUDIO_BGDATAACCESSOR_H
#define MOMIJIS_APP_FINDERSTUDIO_BGDATAACCESSOR_H

#include <nn/types.h>

// App::FinderStudio::BGDataAccessor (Ghidra struct /App/FinderStudio/BGDataAccessor), 0x10 bytes, not polymorphic.
class PokemonParam;

namespace App
{
namespace FinderStudio
{
class BGDataAccessor
{
public:
    void GetUIData(u8);                          // 0x002c9378
    void GetViewerData(u8);                      // 0x002c93f0
    void IsOnlyTimeZone(u8);                     // 0x002c944c
    void GetDefaultTimeZone(u8);                 // 0x002c9488
    void _GetPokemonVersion(PokemonParam * param_1); // 0x002c94e4
    void _IsGenerationPokemon(u8);               // 0x002c953c
    void _IsGenerationBackGround(u8);            // 0x002c9570
    void _GetGenerationBackGroundID(u8);         // 0x002c95cc
    void _IsCompareGenrationBackGround(u8, u8);  // 0x002c9604
    void IsUnlock(u8);                           // 0x002c9650

private:
    u8 m_unk0[0x8];                              // 0x0
    u8 m_unk8[0x8];                              // 0x8
};

typedef char __size_check_BGDataAccessor[(sizeof(BGDataAccessor) == 0x10) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_FINDERSTUDIO_BGDATAACCESSOR_H
