#ifndef MOMIJIS_BATTLEINST_BATTLEINST_H
#define MOMIJIS_BATTLEINST_BATTLEINST_H

#include <nn/types.h>

// BattleInst::BattleInst (Ghidra struct /BattleInst/BattleInst), 0xdf4 bytes, not polymorphic.
class CommSendData;
class CommSendVsTrainer;
class EventWork;
class PokeParty;

namespace BattleInst
{
class BattleInst
{
public:
    void ScoutLilie(void);                       // 0x00157944
    void AddWinCount(void);                      // 0x00157b30
    void IsBossRoyal(void);                      // 0x00157c80
    void SetCommData(CommSendData * param_1);    // 0x00157d20
    void StartBattle(u8, u8);                    // 0x00157d54
    void GetTrainerID(u8);                       // 0x00158058
    void SelectVsPokemonForComm(void);           // 0x00158064
    void AddTrainerObj(u8, u8, u8, u8, u8);      // 0x0015831c
    void MakeAiPartner(void);                    // 0x00158408
    void SelectTrainer(u8);                      // 0x001585f4
    void SetupSendData(void);                    // 0x001588dc
    void WaitModelLoad(void);                    // 0x001589b4
    void ClearModelData(void);                   // 0x001589d0
    void CreateForRoyal(void);                   // 0x00158ab8
    void DeleteForRoyal(void);                   // 0x00158b0c
    void GetCharacterID(u8);                     // 0x00158b38
    void GetSendCommData(CommSendData * param_1); // 0x00158b98
    void SetCommWinCount(u8);                    // 0x00158d5c
    void StartBattleRoyal(void);                 // 0x00158d9c
    void SetNoEntryTrainer(u8, u8);              // 0x001592c8
    void GetSelectRankRoyal(void);               // 0x001593d0
    void GetBattleStartMsgId(u8);                // 0x00159938
    void SetPokeSelectResult(void);              // 0x00159954
    void AddDressupTrainerObj(u8, u8, u8, u8);   // 0x001599ac
    void ScountCurrentTrainer(void);             // 0x00159b60
    void GetPartnerCharacterID(void);            // 0x00159d54
    void MakeTrainerDataWithBoss(u8, u8);        // 0x00159dc0
    void WordSetBinstTrainerNameFromTrainerNo(u8, u8); // 0x0015a414
    void WordSetBinstTrainerTypeNameFromTrainerNo(u8, u8); // 0x0015a44c
    void IsWin(void);                            // 0x0015a478
    void IsBoss(void);                           // 0x0015a540
    void SetRule(u8, u8);                        // 0x0015a548
    void SetRibbon(u8, u8);                      // 0x0015a62c
    void SetCommVsTrainer(CommSendVsTrainer * param_1); // 0x00326efc
    void WordSetBinstTrainerTypeNameAndTrainerNameFromTrainerNo(u8, u8, u8, u8); // 0x003d38f8
    void ConvertEntryPartyIndexToSelectPartyIndex(u8); // 0x00490218
    void GetCommVsTrainer(CommSendVsTrainer * param_1); // 0x004afa7c

private:
    u8 m_unk0[0x1];                              // 0x0
    u8 m_unk1[0x4f];                             // 0x1
    s32 m_unk50;                                 // 0x50
    u8 m_unk54[0x10];                            // 0x54
    EventWork * m_unk64;                         // 0x64
    u8 m_unk68[0x8];                             // 0x68
    u8 m_unk70[0x88];                            // 0x70, Ghidra field type is -BAD-
    PokeParty * m_unkf8;                         // 0xf8
    u8 m_unkfc[0x29c];                           // 0xfc
    u32 m_unk398;                                // 0x398
    u8 m_unk39c[0xac];                           // 0x39c
    bool isWin;    // 0x448
    u8 m_unk449[0x16b];                          // 0x449
    bool m_unk5b4;                               // 0x5b4
    u8 m_unk5b5[0x7];                            // 0x5b5
    u8 m_unk5bc;                                 // 0x5bc
    u8 m_unk5bd[0xb];                            // 0x5bd
    s8 m_unk5c8;                                 // 0x5c8
    s8 m_unk5c9;                                 // 0x5c9
    s16 m_unk5ca;                                // 0x5ca
    u8 m_unk5cc[0x828];                          // 0x5cc
};

typedef char __size_check_BattleInst[(sizeof(BattleInst) == 0xdf4) ? 1 : -1];
}

#endif // MOMIJIS_BATTLEINST_BATTLEINST_H
