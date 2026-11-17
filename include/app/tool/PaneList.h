#ifndef MOMIJIS_APP_TOOL_PANELIST_H
#define MOMIJIS_APP_TOOL_PANELIST_H

#include <nn/types.h>

// app::tool::PaneList (Ghidra struct /app/tool/PaneList), 0xdc bytes, not polymorphic.
class ButtonManager;
class CtrHeapBase;
class DeviceManager;
class LytWk;
class MenuCursor;
class Pane;
class SETUP_PARAM;

namespace app
{
namespace tool
{
class PaneList
{
public:
    void SetChangeFlag(u8);                      // 0x00308bb0
    void InitListPut(void);                      // 0x00308c0c
    void MakeListPos(u8, u8, u8, s32 * param_4, s32 * param_5); // 0x00308dd8
    void InitExScroll(u8);                       // 0x00309888
    void MainExScroll(void);                     // 0x003098dc
    void MakeTouchArea(u8, u8, u8, u8);          // 0x00309b40
    void SetCursorData(u8, u8);                  // 0x00309f1c
    void IsInputEnabled(void);                   // 0x0030a010
    void GetPosPaneIndex(u8);                    // 0x0030a018
    void SetInputEnabled(u8);                    // 0x0030a0c8
    void GetPosPaneIndexEz(u8);                  // 0x0030af64
    void SetCrossKeyEnable(u8);                  // 0x0030afec
    void SetButtonSEPaneIndex(u8, u8);           // 0x0030b838
    void CommonAdjustmentListScrollAndPos(SETUP_PARAM * param_1); // 0x0030bb60
    void SetSE(u8, u8, u8);                      // 0x0030bbdc
    void Update(void);                           // 0x0030bdb0
    void PutCursor(void);                        // 0x0030c3b0
    void SetConfig(u8, u8, u8, u8, u8);          // 0x0030c3f0
    void GetItemPos(void);                       // 0x004aa454
    void GetCursorData(u32 * param_1, f32 * param_2); // 0x004aa4f4
    void GetUpdateResult(void);                  // 0x004aa510

private:
    CtrHeapBase * heap;    // 0x0
    LytWk * layout;    // 0x4
    u32 * m_unk8;                                // 0x8
    u32 m_unkc;                                  // 0xc
    s32 m_unk10;                                 // 0x10
    u32 m_unk14;                                 // 0x14
    f32 m_unk18;                                 // 0x18
    f32 m_unk1c;                                 // 0x1c
    f32 m_unk20;                                 // 0x20
    f32 m_unk24;                                 // 0x24
    f32 m_unk28;                                 // 0x28
    s32 m_unk2c;                                 // 0x2c
    Pane * m_unk30;                              // 0x30
    s32 * m_unk34;                               // 0x34
    u8 m_unk38[0x4];                             // 0x38
    DeviceManager * m_unk3c;                     // 0x3c
    MenuCursor * m_unk40;                        // 0x40
    u8 m_unk44[0x8];                             // 0x44
    u32 m_unk4c;                                 // 0x4c
    u32 m_unk50;                                 // 0x50
    u32 m_unk54;                                 // 0x54
    f32 m_unk58;                                 // 0x58
    f32 m_unk5c;                                 // 0x5c
    f32 m_unk60;                                 // 0x60
    f32 m_unk64;                                 // 0x64
    f32 m_unk68;                                 // 0x68
    f32 m_unk6c;                                 // 0x6c
    s8 m_unk70;                                  // 0x70
    u8 m_unk71;                                  // 0x71
    s8 m_unk72;                                  // 0x72
    s8 m_unk73;                                  // 0x73
    s32 m_unk74;                                 // 0x74
    ButtonManager * buttonManager;    // 0x78
    s32 m_unk7c;                                 // 0x7c
    s32 * m_unk80;                               // 0x80
    s16 m_unk84;                                 // 0x84
    s16 m_unk86;                                 // 0x86
    s16 m_unk88;                                 // 0x88
    u8 m_unk8a[0x4];                             // 0x8a
    s16 m_unk8e;                                 // 0x8e
    s32 m_unk90;                                 // 0x90
    s32 m_unk94;                                 // 0x94
    u8 m_unk98[0x8];                             // 0x98
    f32 m_unka0;                                 // 0xa0
    f32 m_unka4;                                 // 0xa4
    s32 m_unka8;                                 // 0xa8
    f32 m_unkac;                                 // 0xac
    u32 m_unkb0;                                 // 0xb0
    f32 m_unkb4;                                 // 0xb4
    u8 m_unkb8[0x8];                             // 0xb8
    s16 m_unkc0;                                 // 0xc0
    s16 m_unkc2;                                 // 0xc2
    u8 m_unkc4[0x4];                             // 0xc4
    s32 m_unkc8;                                 // 0xc8
    bool m_unkcc;                                // 0xcc
    u8 m_unkcd[0x3];                             // 0xcd
    u8 m_unkd0[0x7];                             // 0xd0
    s8 m_unkd7;                                  // 0xd7
    u8 m_unkd8[0x4];                             // 0xd8
};

typedef char __size_check_PaneList[(sizeof(PaneList) == 0xdc) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_PANELIST_H
