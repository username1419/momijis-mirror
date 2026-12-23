#ifndef MOMIJIS_FIELD_ENCOUNT_ENCOUNTWORK_H
#define MOMIJIS_FIELD_ENCOUNT_ENCOUNTWORK_H

#include <nn/types.h>

// Field::Encount::EncountWork (Ghidra struct /Field/Encount/EncountWork), 0x548 bytes, not polymorphic.
class CtrHeapBase;
class ENCPROB_PATTERN;

namespace Field
{
namespace Encount
{
class EncountWork
{
public:
    EncountWork();                               // 0x003a5a8c
    void GetPokeSet(void);                       // 0x003a5640
    void CheckProbReset(u8, u8, u8);             // 0x003a5648
    void CalcEncountProb(u8, u8, ENCPROB_PATTERN * param_3); // 0x003a5730
    void GetEncountEffect(void);                 // 0x003a5808
    void LoadEncountEffectDll(CtrHeapBase * param_1); // 0x003a5814
    void DisposeSequenceDemoDll(void);           // 0x003a58b0
    void GetNowEncountProb(ENCPROB_PATTERN * param_1); // 0x004ba730

private:
    u32 m_unk0;                        // 0x0
    u8 m_unk4[0x1];    // 0x4 ENCPROB_PATTERN
    u8 m_unk5;                                   // 0x5
    u16 m_unk6;                                  // 0x6
    u32 m_unk8;                        // 0x8
    u16 m_unkc;                                  // 0xc
    u8 m_unk0e[0x2];                             // 0xe
    u8 m_pokeSet10[0x4f4];                       // 0x10..0x503 Field::Encount::PokeSet
    u8 m_unk504;                                 // 0x504
    u8 m_unk505[0x3];                            // 0x505..0x507
    u8 m_encountEffect508[0x34];                 // 0x508..0x53b Field::Encount::EncountEffect
    u32 m_dwUnk53c;                              // 0x53c
    u32 m_dwUnk540;                              // 0x540
    void* m_pUnk544;                             // 0x544
};

typedef char __size_check_EncountWork[(sizeof(EncountWork) == 0x548) ? 1 : -1];
}
}

#endif // MOMIJIS_FIELD_ENCOUNT_ENCOUNTWORK_H
