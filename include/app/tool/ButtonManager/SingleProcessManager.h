#ifndef MOMIJIS_APP_TOOL_BUTTONMANAGER_SINGLEPROCESSMANAGER_H
#define MOMIJIS_APP_TOOL_BUTTONMANAGER_SINGLEPROCESSMANAGER_H

#include <nn/types.h>

// app::tool::ButtonManager::SingleProcessManager (RTTI index 1089, typeinfo 0x00624e34), 0x14 bytes.
// Base chain: app::tool::ButtonManager::IProcessManager
// vtables: 0x00646930
namespace app
{
namespace tool
{
namespace ButtonManager
{
class Button;

class SingleProcessManager
{
public:
    virtual ~SingleProcessManager();             // +0x00 0x002f3804 _ZN3app4tool13ButtonManager20SingleProcessManagerD1Ev
    virtual void vfunc_2(u8, u8, u8);            // +0x08 0x002f35e0 _ZN3app4tool13ButtonManager20SingleProcessManager7ProcessEPN4gfl22ui10TouchPanelEPvb
    virtual s32 vfunc_3(void);                   // +0x0c 0x004a990c _ZN3app4tool13ButtonManager20SingleProcessManager10IsSelectedEv
    virtual s32 vfunc_4(void);                   // +0x10 0x004a991c _ZN3app4tool13ButtonManager20SingleProcessManager7vfunc_4Ev
    virtual s32 vfunc_5(void);                   // +0x14 0x004a9954 _ZN3app4tool13ButtonManager20SingleProcessManager19GetSelectedButtonIdEv
    virtual s32 vfunc_6(void);                   // +0x18 0x004a98d4 _ZN3app4tool13ButtonManager20SingleProcessManager19GetReleasedButtonIdEv
    virtual s32 vfunc_7(void);                   // +0x1c 0x004a99c8 _ZN3app4tool13ButtonManager20SingleProcessManager22GetLongPressedButtonIdEv
    virtual s32 vfunc_8(void);                   // +0x20 0x004a98b0 _ZN3app4tool13ButtonManager20SingleProcessManager7vfunc_8Ev
    virtual s32 vfunc_9(void);                   // +0x24 0x004a988c _ZN3app4tool13ButtonManager20SingleProcessManager7vfunc_9Ev
    virtual s32 vfunc_10(void);                  // +0x28 0x004a9868 _ZN3app4tool13ButtonManager20SingleProcessManager8vfunc_10Ev
    virtual s32 vfunc_11(void);                  // +0x2c 0x004a998c _ZN3app4tool13ButtonManager20SingleProcessManager8vfunc_11Ev
    virtual void vfunc_12(u8);                   // +0x30 0x002f34f8 _ZN3app4tool13ButtonManager20SingleProcessManager6SelectEj
    virtual void vfunc_13(void);                 // +0x34 0x002f34b4 _ZN3app4tool13ButtonManager20SingleProcessManager5ResetEv
    virtual void vfunc_14(u8);                   // +0x38 0x002f358c _ZN3app4tool13ButtonManager20SingleProcessManager8vfunc_14Ev

private:
    // vptr at +0x0
    Button ** pButtonArray;    // 0x4
    u32 * pButtonCount;    // 0x8
    u8 bState;    // 0xc
    u8 m_unkd[0x3];                              // 0xd
    u32 dwIndex;    // 0x10
};

typedef char __size_check_SingleProcessManager[(sizeof(SingleProcessManager) == 0x14) ? 1 : -1];
}
}
}

#endif // MOMIJIS_APP_TOOL_BUTTONMANAGER_SINGLEPROCESSMANAGER_H
