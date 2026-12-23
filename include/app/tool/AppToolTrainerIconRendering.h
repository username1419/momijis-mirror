#ifndef MOMIJIS_APP_TOOL_APPTOOLTRAINERICONRENDERING_H
#define MOMIJIS_APP_TOOL_APPTOOLTRAINERICONRENDERING_H

#include <nn/types.h>

#include <gfl2/gfx/CtrDisplayNo.h>

// app::tool::AppToolTrainerIconRendering (Ghidra struct /app/tool/AppToolTrainerIconRendering), 0xe4 bytes, not polymorphic.
// Ghidra struct extent 0xe1, alignment 4.
class AppRenderingManager;
class AppUtilFileControlState;
class AsyncFileManager;
class CtrHeapBase;
class Heap;
class ICON_DATA;
class ICON_OBJECT_DATA;
class Vector3;

namespace app
{
namespace tool
{
class AppToolTrainerIconRendering
{
public:
    void Initialize(AppRenderingManager * param_1, Heap * param_2, AsyncFileManager * param_3, u8, u8); // 0x003064cc
    void IsLoadedObject(u8);                     // 0x003067c8
    void GetHeroTrainerId(u8);                   // 0x0030681c
    void GetIconObjectData(u8);                  // 0x0030697c
    void SetIconObjectData(u8, ICON_OBJECT_DATA * param_2, Vector3 * param_3, u8); // 0x003069d0
    u32 GetTrainerModelArcId(void);              // 0x00306c58
    void GetUseDeviceHeapSize(u8, u8);           // 0x00306c60
    void GetUseSystemHeapSize(u8, u8);           // 0x00306cd4
    void ConvTrainerIdToModelResID(u8);          // 0x00306fc8
    void OutputDefaultIconObjectData(u8, ICON_OBJECT_DATA * param_2); // 0x00306ff4
    void OutputDefaultMyStatusIconData(u8, ICON_DATA * param_2); // 0x00307194
    void ConvTrainerIdToModelWaitMotionAnimeId(u8); // 0x0030739c
    void Draw(gfl2::gfx::CtrDisplayNo display);    // 0x003073cc
    void Update(void);                           // 0x00307428
    void IsReady(void);                          // 0x00307a04
    void IsDelete(void);                         // 0x00307c8c
    void Terminate(void);                        // 0x00307dbc

private:
    u8 m_unk0[0x4];                              // 0x0
    u32 m_unk4;                                  // 0x4
    s32 * m_unk8;                                // 0x8
    AppRenderingManager * m_unkc;                // 0xc
    AsyncFileManager * m_unk10;                  // 0x10
    Heap * m_unk14;                              // 0x14
    CtrHeapBase * m_unk18;                       // 0x18
    AppUtilFileControlState * m_unk1c;           // 0x1c
    CtrHeapBase * m_unk20;                       // 0x20
    u8 m_unk24[0x1c];                            // 0x24
    CtrHeapBase * m_unk40;                       // 0x40
    u8 m_unk44[0x84];                            // 0x44
    u8 m_unkc8[0x4];                             // 0xc8
    s32 * m_unkcc;                               // 0xcc
    u8 m_unkd0[0x4];                             // 0xd0
    s32 m_unkd4;                                 // 0xd4
    u8 m_unkd8[0x4];                             // 0xd8
    s32 m_unkdc;                                 // 0xdc
    s8 m_unke0;                                  // 0xe0
    u8 m_unke1[0x3];                             // 0xe1
};

typedef char __size_check_AppToolTrainerIconRendering[(sizeof(AppToolTrainerIconRendering) == 0xe4) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_APPTOOLTRAINERICONRENDERING_H
