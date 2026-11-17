#ifndef MOMIJIS_TRAINER_TRAINERTYPEDATA_H
#define MOMIJIS_TRAINER_TRAINERTYPEDATA_H

#include <nn/types.h>

// trainer::TrainerTypeData (Ghidra struct /trainer/TrainerTypeData), 0x18 bytes, not polymorphic.
class CtrHeapBase;

namespace trainer
{
class TrainerTypeData
{
public:
    void IsBossGroup(u8);                        // 0x004312a8
    void GetMegaItemId(u8);                      // 0x004312c8
    void LoadData(CtrHeapBase * param_1, u8);    // 0x0043133c
    void GetBattleMainModelID(void);             // 0x004c2ca8
    void GetSex(void);                           // 0x004c2cb0
    void GetEyeSE(void);                         // 0x004c2cbc
    void GetEyeBGM(void);                        // 0x004c2cc4

private:
    u32 m_unk0;                        // 0x0
    u32 trainerData;    // 0x4
    u32 m_unk8;                                  // 0x8
    u32 m_unkc;                                  // 0xc
    u32 m_unk10;                                 // 0x10
    u32 m_unk14;                                 // 0x14
};

typedef char __size_check_TrainerTypeData[(sizeof(TrainerTypeData) == 0x18) ? 1 : -1];
}

#endif // MOMIJIS_TRAINER_TRAINERTYPEDATA_H
