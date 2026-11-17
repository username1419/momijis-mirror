#ifndef MOMIJIS_APP_TOOL_CHARASIMPLEMODEL_H
#define MOMIJIS_APP_TOOL_CHARASIMPLEMODEL_H

#include <nn/types.h>

// app::tool::CharaSimpleModel (Ghidra struct /app/tool/CharaSimpleModel), 0xdb4 bytes, not polymorphic.
class AsyncFileManager;
class AppRenderingManager;
class CharaModelFactory;
class CtrHeapBase;
class DressUpModelResourceManager;
class DressUpParam;
class IGLAllocator;
class SETUP_PARAM;
class Vector3;

namespace app
{
namespace tool
{
class CharaSimpleModel
{
public:
    void SetVisible(u8);                                                                           // 0x002f8f48
    void GetBaseModel(void);                                                                       // 0x002f908c
    void PlayEyeAnime(void);                                                                       // 0x002f9094
    void SetStopAnime(u8);                                                                         // 0x002f90ec
    void SetMotionAnime(u8, u8, u8);                                                               // 0x002f915c
    void GetCharaBattleCharaId(u8);                                                                // 0x002f91bc
    void GetNowMotionAnimeFrame(void);                                                             // 0x002f91c8
    void CheckDressUpCombination(DressUpParam * param_1);                                          // 0x002f9230
    void GetCharaBattltAnimeWaitId(u8);                                                            // 0x002f926c
    void Setup(SETUP_PARAM * setupParam, AsyncFileManager * asyncFileManager, u8, s32 * param_4);  // 0x002f9274
    void SetPos(Vector3 * param_1);                                                                // 0x002f940c
    void SetRot(Vector3 * param_1);                                                                // 0x002f9444
    void Update(void);                                                                             // 0x002f9484
    void IsReady(void);                                                                            // 0x002f9b60
    void IsDelete(void);                                                                           // 0x002f9b9c
    void StartLoad(u8, DressUpParam * param_2);                                                    // 0x002f9c28
    void Terminate(void);                                                                          // 0x002f9c9c
    void GetDressUpModelResourceManagerCore(u8);                                                   // 0x00427510
    void GetEye(void);                                                                             // 0x004c0690
    void GetMotionAnimeId(void);                                                                   // 0x004c1bc0

private:
    u32 m_unk0;                                                                                    // 0x0
    u8 m_unk4[0x4];                                                                                // 0x4
    DressUpParam * m_unk8;                                                                         // 0x8
    s32 m_unkc;                                                                                    // 0xc
    u32 m_unk10;                                                                                   // 0x10
    u8 m_unk14[0x4];                                                                               // 0x14
    s32 m_unk18;                                                                                   // 0x18
    u8 m_unk1c[0x2];                                                                               // 0x1c
    s8 m_unk1e;                                                                                    // 0x1e
    bool m_unk1f;                                                                                  // 0x1f
    u8 m_unk20[0x1];                                                                               // 0x20
    bool m_unk21;                                                                                  // 0x21
    u8 m_unk22[0x2];                                                                               // 0x22
    s8 m_unk24;                                                                                    // 0x24
    s8 m_unk25;                                                                                    // 0x25
    u8 m_unk26[0x2];                                                                               // 0x26
    DressUpParam * m_unk28;                                                                        // 0x28
    DressUpParam * m_unk2c;                                                                        // 0x2c
    DressUpParam * m_unk30;                                                                        // 0x30
    DressUpParam * m_unk34;                                                                        // 0x34
    DressUpParam * m_unk38;                                                                        // 0x38
    DressUpParam * m_unk3c;                                                                        // 0x3c
    DressUpParam * m_unk40;                                                                        // 0x40
    u8 m_unk44[0x28];                                                                              // 0x44
    CtrHeapBase * heapBase_1;                                                                      // 0x6c
    CtrHeapBase * m_unk70;                                                                         // 0x70
    u8 m_unk74[0xdc];                                                                              // 0x74
    u8 m_unk150[0xc34];                                                                            // 0x150
    IGLAllocator * glAllocator;                                                                    // 0xd84
    u8 m_unkd88[0x4];                                                                              // 0xd88
    CtrHeapBase * heapBase_2;                                                                      // 0xd8c
    AppRenderingManager * m_unkd90;                                                                // 0xd90
    u8 m_unkD94[0x10];                                                                             // 0xd94
    CharaModelFactory * charaModelFactory;                                                         // 0xda4
    DressUpModelResourceManager * dressUpResourceManager;                                          // 0xda8
    CtrHeapBase * heapBase_3;                                                                      // 0xdac
    CtrHeapBase * heapBase_4;                                                                      // 0xdb0
};

typedef char __size_check_CharaSimpleModel[(sizeof(CharaSimpleModel) == 0xdb4) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_CHARASIMPLEMODEL_H
