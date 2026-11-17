#ifndef MOMIJIS_BATTLEFES_BATTLEFESMANAGER_H
#define MOMIJIS_BATTLEFES_BATTLEFESMANAGER_H

#include <nn/types.h>

// BattleFes::BattleFesManager (Ghidra struct /BattleFes/BattleFesManager), 0x10 bytes, not polymorphic.
class CtrHeapBase;
class GameManager;

namespace BattleFes
{
class BattleFesManager
{
public:
    void GetMsgData(void);                       // 0x0045d528
    void CreateBattleFesPokeLotterySystem(CtrHeapBase * param_1); // 0x0045d584
    void DeleteBattleFesPokeLotterySystem(void); // 0x0045d634
    void Create(GameManager * param_1);          // 0x0045d684
    void Delete(void);                           // 0x0045d6d0

private:
    u8 m_unk0[0xc];                              // 0x0
    s32 m_unkc;                                  // 0xc
};

typedef char __size_check_BattleFesManager[(sizeof(BattleFesManager) == 0x10) ? 1 : -1];
}

#endif // MOMIJIS_BATTLEFES_BATTLEFESMANAGER_H
