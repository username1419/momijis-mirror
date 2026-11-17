#ifndef MOMIJIS_APP_TOOL_COMMONMESSAGEWINDOWMANIPULATOR_H
#define MOMIJIS_APP_TOOL_COMMONMESSAGEWINDOWMANIPULATOR_H

#include <nn/types.h>

// App::Tool::CommonMessageWindowManipulator (RTTI index 1020, typeinfo 0x00624ad4), 0x54 bytes.
// vtables: 0x00645b58
// Ghidra struct extent 0x52, alignment 4.
class TextBox;
class UIView;

namespace App
{
namespace Tool
{
class CommonMessageWindowManipulator
{
public:
    virtual ~CommonMessageWindowManipulator();   // +0x00 0x002d7e34 _ZN3App4Tool30CommonMessageWindowManipulatorD1Ev
    void ShowMessage(u8, u8, u8);                // 0x002d779c
    void UpdateWindow(void);                     // 0x002d795c
    void SetSuspendKey(u8);                      // 0x002d79e0
    void SetMessageSpeed(u8);                    // 0x002d7a18
    void SetFinishMode_Timer(u8);                // 0x002d7a58
    void SetFinishMode_UserInput(void);          // 0x002d7a7c
    void SetFinishMode_UserInputOrTimer(u8);     // 0x002d7a9c
    void Setup(void * param_1);                  // 0x002d7ac0
    void HideMessage(void);                      // 0x00318fa0
    void SetFinishMode_None(void);               // 0x0035d55c

private:
    // vptr at +0x0
    u8 m_unk4[0x4];                              // 0x4
    UIView * uiView;    // 0x8
    u8 m_unkc[0x8];                              // 0xc
    u32 m_unk14;                                 // 0x14
    u32 m_unk18;                                 // 0x18
    u8 m_unk1c[0x24];                            // 0x1c
    s32 m_unk40;                                 // 0x40
    TextBox * textbox;    // 0x44
    s32 m_unk48;                                 // 0x48
    u8 m_unk4c[0x6];                             // 0x4c
    u8 m_unk52[0x2];                             // 0x52
};

typedef char __size_check_CommonMessageWindowManipulator[(sizeof(CommonMessageWindowManipulator) == 0x54) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_COMMONMESSAGEWINDOWMANIPULATOR_H
