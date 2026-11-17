#ifndef MOMIJIS_APP_TOOL_BUTTONMANAGER_H
#define MOMIJIS_APP_TOOL_BUTTONMANAGER_H

#include <nn/types.h>

// app::tool::ButtonManager (RTTI index 1092, typeinfo 0x00624e54), 0x30 bytes.
// vtables: 0x006469c8
class CtrHeapBase;
class IButtonCallback;
class LytWk;
class Pane;

namespace app
{
namespace tool
{
class ButtonManager
{
public:
    virtual ~ButtonManager();                                                                                                                  // +0x00 0x002f5290 _ZN3app4tool13ButtonManagerD1Ev
    void LinkButton(u32 * param_1, u8);                                                                                                        // 0x002f2dd0
    void SetInputMode(u8);                                                                                                                     // 0x002f2ed8
    void ResetHoldState(void);                                                                                                                 // 0x002f2f10
    void SetInputEnable(u8);                                                                                                                   // 0x002f2f20
    void SetButtonActive(u8, u8);                                                                                                              // 0x002f2f44
    void SetButtonBindKey(u8, u8, u8);                                                                                                         // 0x002f2fa0
    void SetButtonPassive(u8, u8);                                                                                                             // 0x002f2ffc
    void SetButtonVisible(u8, u8);                                                                                                             // 0x002f3058
    void SetNotifyTimming(u8);                                                                                                                 // 0x002f31dc
    void StartSelectedAct(u8);                                                                                                                 // 0x002f326c
    void SetButtonSelectSE(u8, u8);                                                                                                            // 0x002f3288
    void SetButtonInvisible(u8);                                                                                                               // 0x002f33b4
    void SetButtonActiveForce(u8, u8);                                                                                                         // 0x002f3414
    void SetButtonInputEnable(u8, u8);                                                                                                         // 0x002f3468
    void SetButtonPassiveForce(u8, u8);                                                                                                        // 0x002f3808
    void ChangeButtonProcessMode(u8, CtrHeapBase * param_2);                                                                                   // 0x002f3b6c
    void SetButtonLongPressFrame(u8, u8);                                                                                                      // 0x002f3c78
    void SetButtonActiveAnimeFrameLast(u8);                                                                                                    // 0x002f3cb8
    void SetButtonPassiveAnimeFrameLast(u8);                                                                                                   // 0x002f3d5c
    void Update(void);                                                                                                                         // 0x002f4e9c
    void AddButton(CtrHeapBase * heap, u8, LytWk * layout, Pane * pane_1, Pane * pane_2, u8, u8, u8, u8, u8, u8, IButtonCallback * callback);  // 0x002f4f98
    void IsButtonHit(u8, u8, u8);                                                                                                              // 0x004a95a4
    void GetButtonPos(u8);                                                                                                                     // 0x004a9618
    void GetUpdateState(void);                                                                                                                 // 0x004a96e4
    void IsButtonActive(u8);                                                                                                                   // 0x004a975c
    void IsButtonVisible(u8);                                                                                                                  // 0x004a97a0
    void GetHoldingButtonId(void);                                                                                                             // 0x004a97e0
    void GetSelectedButtonId(void);                                                                                                            // 0x004a97f0
    bool IsButtonInputEnable(u8);                                                                                                              // 0x004a9800
    void GetButtonPosByGfVec3(u8);                                                                                                             // 0x004a9844

private:
    // vptr at +0x0
    u8 m_unk4[0xc];                                                                                                                            // 0x4
    void * pButtonArray;                                                                                                                       // 0x10
    u32 buttonArrayCapacity;                                                                                                                   // 0x14
    u32 dwButtonCount;                                                                                                                         // 0x18
    u8 m_unk1c[0x14];                                                                                                                          // 0x1c
};

typedef char __size_check_ButtonManager[(sizeof(ButtonManager) == 0x30) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_BUTTONMANAGER_H
