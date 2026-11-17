#ifndef MOMIJIS_TRAINER_TRAINERPAIRDATA_H
#define MOMIJIS_TRAINER_TRAINERPAIRDATA_H

#include <nn/types.h>

// trainer::TrainerPairData (Ghidra struct /trainer/TrainerPairData), 0x18 bytes, not polymorphic.
namespace trainer
{
class TrainerPairData
{
public:
    void SearchPairData(u8, u32 * param_2);      // 0x00431218

private:
    u8 m_unk0[0xc];                              // 0x0
    u8 m_unkc[0x8];                              // 0xc
    u32 m_unk14;                                 // 0x14
};

typedef char __size_check_TrainerPairData[(sizeof(TrainerPairData) == 0x18) ? 1 : -1];
}

#endif // MOMIJIS_TRAINER_TRAINERPAIRDATA_H
