#ifndef MOMIJIS_BATTLEINST_BATTLEINSTMANAGER_H
#define MOMIJIS_BATTLEINST_BATTLEINSTMANAGER_H

#include <nn/types.h>

// BattleInst::BattleInstManager (Ghidra struct /BattleInst/BattleInstManager), 0x8 bytes, not polymorphic.
class GameManager;

namespace BattleInst
{
class BattleInstManager
{
public:
    void GetModelData(u8);                       // 0x0015ad2c
    void Create(GameManager * param_1);          // 0x0015ad4c
    void Delete(void);                           // 0x0015ae00

private:
    u8 m_unk0[0x4];                              // 0x0
    s32 m_unk4;                                  // 0x4
};

typedef char __size_check_BattleInstManager[(sizeof(BattleInstManager) == 0x8) ? 1 : -1];
}

#endif // MOMIJIS_BATTLEINST_BATTLEINSTMANAGER_H
