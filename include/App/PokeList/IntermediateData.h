#ifndef MOMIJIS_APP_POKELIST_INTERMEDIATEDATA_H
#define MOMIJIS_APP_POKELIST_INTERMEDIATEDATA_H

#include <nn/types.h>

// App::PokeList::IntermediateData (Ghidra struct /App/PokeList/IntermediateData), 0x100 bytes, not polymorphic.
class BTL_PARTY;
class CoreParam;
class CtrHeapBase;
class PokeParty;

namespace App
{
namespace PokeList
{
class IntermediateData
{
public:
    void GetPokeConst(u8);                       // 0x002e7800
    void GetPokeParty(void);                     // 0x002e7834
    void SetParameter(BTL_PARTY * param_1, CtrHeapBase * param_2); // 0x002e783c
    void IsSickMoudoku(u8);                      // 0x002e7a90
    void GetMemberCount(void);                   // 0x002e7ae8
    void DeleteBattleData(void);                 // 0x002e7b68
    void GetPoke(u8);                            // 0x002e7bbc

private:
    PokeParty * pokeParty;                       // 0x0
    PokeParty * m_unk4;                          // 0x4
    BTL_PARTY * m_unk8;                          // 0x8
    CoreParam * m_unkc;                          // 0xc
    u8 m_unk10[0xf0];                            // 0x10
};

typedef char __size_check_IntermediateData[(sizeof(IntermediateData) == 0x100) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_POKELIST_INTERMEDIATEDATA_H
