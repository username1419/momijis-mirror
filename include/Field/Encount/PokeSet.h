#ifndef MOMIJIS_FIELD_ENCOUNT_POKESET_H
#define MOMIJIS_FIELD_ENCOUNT_POKESET_H

#include <nn/types.h>

// Field::Encount::PokeSet (Ghidra struct /Field/Encount/PokeSet), 0x4f4 bytes, not polymorphic.
// Ghidra struct extent 0x4f1, alignment 4.
class ENCOUNT_DATA;
class FieldMoveModelPlayer;
class GameManager;
class MonsNo;
class PokemonParam;
class SFMTRandom;

namespace Field
{
namespace Encount
{
class PokeSet
{
public:
    void Initialize(GameManager * param_1, u8, u8, u8, u8); // 0x003a6a54
    void SetEncountData(ENCOUNT_DATA * param_1); // 0x003a6d50
    void EncountProbCalc(u8, FieldMoveModelPlayer * param_2); // 0x003a6d70
    void SetNormalEncountData(ENCOUNT_DATA * param_1, u8); // 0x003a735c
    bool SetEncountDataFromParam(u8, u8, u8, u8); // 0x003a76c8
    void CheckEffectApplyIntruder(PokemonParam * param_1, SFMTRandom * param_2); // 0x003a779c
    void IsPokemonSearchEncountAvoid(u8);        // 0x003a7c44
    void SetupLotteryIntruderPokeParam(PokemonParam * param_1, SFMTRandom * param_2, u8, u8); // 0x003a7e20
    void Clear(void);                            // 0x003a8104
    void GetFirstMonsInfo(ENCOUNT_DATA * param_1, MonsNo * param_2, u8 * param_3); // 0x004ba9f8
    void GetBattleEffectId(void);                // 0x004baa50
    void GetTopMonsEncountParam(void);           // 0x004bad54

private:
    u8 m_unk0[0x4];                              // 0x0
    u32 m_unk4;                                  // 0x4
    u32 m_unk8;                                  // 0x8
    u32 m_unkc;                                  // 0xc
    u32 m_unk10;                                 // 0x10
    u32 m_unk14;                                 // 0x14
    u32 m_unk18;                                 // 0x18
    u8 m_unk1c[0x1cc];                           // 0x1c
    u8 m_unk1e8[0x9];                            // 0x1e8
    u8 m_unk1f1[0xa];                            // 0x1f1
    u8 m_unk1fb[0xd];                            // 0x1fb
    u8 m_unk208[0x4];                            // 0x208
    u8 m_unk20c[0x2e5];                          // 0x20c
    u8 m_unk4f1[0x3];                            // 0x4f1
};

typedef char __size_check_PokeSet[(sizeof(PokeSet) == 0x4f4) ? 1 : -1];
}
}

#endif // MOMIJIS_FIELD_ENCOUNT_POKESET_H
