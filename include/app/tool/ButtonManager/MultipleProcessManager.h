#ifndef MOMIJIS_APP_TOOL_BUTTONMANAGER_MULTIPLEPROCESSMANAGER_H
#define MOMIJIS_APP_TOOL_BUTTONMANAGER_MULTIPLEPROCESSMANAGER_H

#include <nn/types.h>

// app::tool::ButtonManager::MultipleProcessManager (RTTI index 1090, typeinfo 0x00624e40), 0x14 bytes.
// Base chain: app::tool::ButtonManager::IProcessManager
// vtables: 0x00646974
namespace app
{
namespace tool
{
namespace ButtonManager
{
class Button;

class MultipleProcessManager
{
public:
    virtual ~MultipleProcessManager();           // +0x00 0x002f3b68 _ZN3app4tool13ButtonManager22MultipleProcessManagerD1Ev
    virtual void Process(u8, u8, u8);            // +0x08 0x002f3990 _ZN3app4tool13ButtonManager22MultipleProcessManager7ProcessEPN4gfl22ui10TouchPanelEPvb
    virtual s32 IsSelected(void);                   // +0x0c 0x004a9b14 _ZN3app4tool13ButtonManager22MultipleProcessManager7IsSelectedEv
    virtual s32 GetHoldingButtonId(void);                   // +0x10 0x004a9b58 _ZN3app4tool13ButtonManager22MultipleProcessManager18GetHoldingButtonIdEv
    virtual s32 GetSelectedButtonId(void);                   // +0x14 0x004a9ba0 _ZN3app4tool13ButtonManager22MultipleProcessManager19GetSelectedButtonIdEv
    virtual s32 GetReleasedButtonId(void);                   // +0x18 0x004a9acc _ZN3app4tool13ButtonManager22MultipleProcessManager7GetReleasedButtonIdEv
    virtual s32 GetLongPressedButtonId(void);                   // +0x1c 0x004a9c34 _ZN3app4tool13ButtonManager22MultipleProcessManager22GetLongPressedButtonIdEv
    virtual s32 IsNotified(void);                   // +0x20 0x004a9a88 _ZN3app4tool13ButtonManager22MultipleProcessManager10IsNotifiedEv
    virtual s32 IsHolding(void);                   // +0x24 0x004a9a44 _ZN3app4tool13ButtonManager22MultipleProcessManager9IsHoldingEv
    virtual s32 IsReleased(void);                  // +0x28 0x004a9a00 _ZN3app4tool13ButtonManager22MultipleProcessManager10IsReleasedEv
    virtual s32 IsLongPressed(void);                  // +0x2c 0x004a9be8 _ZN3app4tool13ButtonManager22MultipleProcessManager8IsLongPressedEv
    virtual void Select(u8);                   // +0x30 0x002f38a8 _ZN3app4tool13ButtonManager22MultipleProcessManager6SelectEj
    virtual void Reset(void);                 // +0x34 0x002f385c _ZN3app4tool13ButtonManager22MultipleProcessManager8ResetEv
    virtual void ResetButton(u8);                   // +0x38 0x002f3934 _ZN3app4tool13ButtonManager22MultipleProcessManager11ResetButtonEj

private:
    // vptr at +0x0
    Button ** pButtonArray;    // 0x4
    u32 * pButtonCount;    // 0x8
    u8 bState;    // 0xc
    u8 m_unkd[0x3];                              // 0xd
    u32 dwIndex;    // 0x10
};

typedef char __size_check_MultipleProcessManager[(sizeof(MultipleProcessManager) == 0x14) ? 1 : -1];
}
}
}

#endif // MOMIJIS_APP_TOOL_BUTTONMANAGER_MULTIPLEPROCESSMANAGER_H
