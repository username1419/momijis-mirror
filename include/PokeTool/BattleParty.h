#ifndef MOMIJIS_POKETOOL_BATTLEPARTY_H
#define MOMIJIS_POKETOOL_BATTLEPARTY_H

#include <nn/types.h>

// PokeTool::BattleParty (RTTI index 1983, typeinfo 0x00627a60), 0xa bytes.
class BOX;
class BoxPokemon;
class CtrHeapBase;

namespace PokeTool
{
class BattleParty
{
public:
    void CreateBattleParty(BOX * param_1, BoxPokemon * param_2, u8, CtrHeapBase * param_4); // 0x0043e6d8

private:
    u8 m_unk0[0x4];                              // 0x0
    u8 m_unk4[0x6];                              // 0x4
};

typedef char __size_check_BattleParty[(sizeof(BattleParty) == 0xa) ? 1 : -1];
}

#endif // MOMIJIS_POKETOOL_BATTLEPARTY_H
