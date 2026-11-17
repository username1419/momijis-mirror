#ifndef MOMIJIS_EXTSAVEDATA_BATTLERECORDERSAVEDATA_H
#define MOMIJIS_EXTSAVEDATA_BATTLERECORDERSAVEDATA_H

#include <nn/types.h>

// ExtSavedata::BattleRecorderSaveData (Ghidra struct /ExtSavedata/BattleRecorderSaveData), 0x28 bytes, not polymorphic.
class BATTLE_SETUP_PARAM;
class ConfigSave;
class CtrHeapBase;

namespace ExtSavedata
{
class BattleRecorderSaveData
{
public:
    void GetMyStatus(u8, CtrHeapBase * param_2); // 0x0015cd04
    void GetPokeParty(u8, CtrHeapBase * param_2); // 0x0015cd78
    void LiveCupLoadData(void);                  // 0x0015d984
    void LiveCupSaveData(void);                  // 0x0015d9f0
    void LiveCupDeleteData(void);                // 0x0015dc0c
    void ClearBattleSetupParam(BATTLE_SETUP_PARAM * param_1); // 0x0015dc3c
    void CreateBattleSetupParam(BATTLE_SETUP_PARAM * battleSetupParam, ConfigSave * configSave); // 0x0015dca0
    void GetBattleRecDataDirect(void);           // 0x0015dfb4
    void CheckLiveCupSaveDataValidity(CtrHeapBase * param_1); // 0x0015e064
    void CheckAllSaveDataValidityContinue(CtrHeapBase * param_1, bool * param_2, u8, u8); // 0x0015e144
    void SaveData(u8);                           // 0x0015e364
    void WaitAsync(u8);                          // 0x0015e65c
    void GetBattleRecUploadData(void);           // 0x00490d3c

private:
    CtrHeapBase * ctrHeapBase;         // 0x0
    u32 m_unk4;                        // 0x4
    u32 * m_unk8;                                // 0x8
    s8 m_unkc;                         // 0xc
    u8 m_unkd[0x3];
    u32 * m_unk10;                               // 0x10
    s32 m_unk14;                                 // 0x14
    s8 m_unk18;                                  // 0x18
    s8 m_unk19;                                  // 0x19
    bool m_unk1a;                      // 0x1a
    u8 m_unk1b[0x1];
    s32 m_unk1c;                                 // 0x1c
    u32 * m_unk20;                               // 0x20
    CtrHeapBase * m_unk24;                       // 0x24
};

typedef char __size_check_BattleRecorderSaveData[(sizeof(BattleRecorderSaveData) == 0x28) ? 1 : -1];
}

#endif // MOMIJIS_EXTSAVEDATA_BATTLERECORDERSAVEDATA_H
