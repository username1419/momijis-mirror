#ifndef MOMIJIS_BATTLEFES_BATTLEFES_H
#define MOMIJIS_BATTLEFES_BATTLEFES_H

#include <nn/types.h>

// BattleFes::BattleFes (Ghidra struct /BattleFes/BattleFes), 0x14 bytes, not polymorphic.
namespace BattleFes
{
class BattleFes
{
public:
    void WordSetTrainerTypeNameFromTrainerNo(u16 param_1, u16 param_2); // 0x003d2e40
    void StartBattle(void);                      // 0x0045e248
    void AddTrainerObj(u8, s32 param_2, f32 param_3, f32 param_4, f32 param_5); // 0x0045ea0c
    void WaitModelLoad(void);                    // 0x0045eb4c
    void ClearModelData(u32 param_1);            // 0x0045f0ac
    void GetCharacterID(u16 param_1);            // 0x0045f174
    void WaitModelDelete(void);                  // 0x0045f234
    void AddDressupTrainerObj(u8, f32 param_2, f32 param_3, f32 param_4); // 0x0045f768
    void WordSetTrainerNameFromTrainerNo(u16 param_1, u16 param_2); // 0x0045fcf0
    void IsWin(void);                            // 0x0045fd90
    void DeleteObj(void);                        // 0x0045fdd0
    void EndBattle(void);                        // 0x0045fe34

private:
    u8 m_unk0[0x14];                             // 0x0
};

typedef char __size_check_BattleFes[(sizeof(BattleFes) == 0x14) ? 1 : -1];
}

#endif // MOMIJIS_BATTLEFES_BATTLEFES_H
