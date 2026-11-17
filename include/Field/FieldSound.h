#ifndef MOMIJIS_FIELD_FIELDSOUND_H
#define MOMIJIS_FIELD_FIELDSOUND_H

#include <nn/types.h>

// Field::FieldSound (Ghidra struct /Field/FieldSound), 0x3c bytes, not polymorphic.
// Ghidra struct extent 0x39, alignment 4.
class CtrHeapBase;
class GameManager;
class ZoneDataLoader;

namespace Field
{
class FieldSound
{
public:
    void GetFieldBGM(void);                      // 0x0037cd20
    void IsMEPlaying(u8);                        // 0x0037ced4
    void ResetReverb(void);                      // 0x0037cef0
    void GetPlayerForm(void);                    // 0x0037cf2c
    void StartEventBGM(u8, u8, u8);              // 0x0037d07c
    void ChangeEventBGM(u8, u8, u8);             // 0x0037d08c
    void CareFieldBGMState(void);                // 0x0037d1e0
    void LoadFootSoundData(u8, CtrHeapBase * param_2); // 0x0037d2c0
    void SetTrainerFocusMode(u8, u8);            // 0x0037d4d0
    void ReleaseFootSoundData(void);             // 0x0037d4ec
    void IsLoadedFootSoundData(void);            // 0x0037d518
    void ResetTrainerFocusMode(u8);              // 0x0037d540
    void ChangeFieldBGMByPlayerWalk(void);       // 0x0037d594
    void ChangeFieldBGMByZoneChange(u8);         // 0x0037d5c0
    void ChangeFieldBGMByPokeRideSea(void);      // 0x0037d600
    void ChangeFieldBGMByPokeRideLand(void);     // 0x0037d674
    void SetReverb(CtrHeapBase * param_1);       // 0x0037d6e8
    void EndEventBGM(u8, u8);                    // 0x003b9a2c
    void ChangeBGMVolume(u8, u8);                // 0x003bc11c
    void ChangeFieldBGMNowMap(u8, u8);           // 0x003bc8b8
    void StartBattleBGM(u8, u8, u8);             // 0x003bcd84
    void RecoverBGMFromME(u8);                   // 0x003bce4c
    void ChangeBattleBGM(u8, u8, u8);            // 0x003bcf10
    void PlayME(u8);                             // 0x003bdfec

private:
    GameManager * m_unk0;                        // 0x0
    s32 m_unk4;                                  // 0x4
    ZoneDataLoader * m_unk8;                     // 0x8
    u8 m_unkc[0xc];                              // 0xc
    s32 m_unk18;                                 // 0x18
    u8 m_unk1c[0x4];                             // 0x1c
    s32 m_unk20;                                 // 0x20
    u8 m_unk24[0x8];                             // 0x24
    u8 m_unk2c[0x8];                             // 0x2c
    u8 m_unk34[0x5];                             // 0x34
    u8 m_unk39[0x3];                             // 0x39
};

typedef char __size_check_FieldSound[(sizeof(FieldSound) == 0x3c) ? 1 : -1];
}

#endif // MOMIJIS_FIELD_FIELDSOUND_H
