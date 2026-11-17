#ifndef MOMIJIS_NETAPPLIB_SYSTEM_APPLICATIONSYSTEMBASE_H
#define MOMIJIS_NETAPPLIB_SYSTEM_APPLICATIONSYSTEMBASE_H

#include <nn/types.h>

#include <applib/frame/Manager.h>

// NetAppLib::System::ApplicationSystemBase (vtable 0x0064e560, 0x64 bytes of
// slots), the per-application state machine the NetAppLib frames drive. 0x50
// bytes; the field names and offsets come from the class record in code.bin.
//   +0x00 ~ApplicationSystemBase      +0x04 deleting destructor
//   +0x08 Build / Loading / Update / PreDraw / Draw / End
//   +0x20 Suspend / Resume / Destroy
//   +0x2c StartLoad / EndLoad / Setup / IsReady
//   +0x3c StartProcess / EndProcess / SetupProcess / TeardownProcess
//   +0x4c PostUpdate / OnDraw / CanEnd / PostSetup / CanStart / PreUpdate
class AppRenderingManager;
class AppToolBaseGrpFont;
class CellSuper;
class NetAppMessageMenu;
class NetAppTrainerIconUtility;
class ResourceManager;
class nijiAllocator;

namespace NetAppLib
{
namespace System
{
class ApplicationSystemBase
{
public:
    virtual ~ApplicationSystemBase();  // +0x00
    virtual void Build();              // +0x08
    virtual void Loading();            // +0x0c
    virtual void Update();             // +0x10
    virtual void PreDraw();            // +0x14
    // Retail reads r1 (the draw argument) even though the image pins this slot's
    // symbol as `...4DrawEv`; the declaration keeps the pin.
    virtual void Draw();               // +0x18
    virtual void End();                // +0x1c
    virtual void Suspend();            // +0x20
    virtual void Resume();             // +0x24
    virtual void Destroy();            // +0x28
    virtual void StartLoad();          // +0x2c
    virtual void EndLoad();            // +0x30
    virtual void Setup();              // +0x34
    virtual void IsReady();            // +0x38
    virtual void StartProcess();       // +0x3c
    virtual void EndProcess();         // +0x40  vfunc_16
    virtual void SetupProcess();       // +0x44
    virtual void TeardownProcess();    // +0x48
    virtual void PostUpdate();         // +0x4c
    virtual void OnDraw();             // +0x50
    virtual void CanEnd();             // +0x54
    virtual void PostSetup();          // +0x58
    virtual bool CanStart();           // +0x5c  vfunc_23, returns true
    virtual void PreUpdate();          // +0x60

    // Empty slot bodies the image pins under the slot spelling rather than the
    // name above; non-virtual so the vtable model is unchanged.
    void vfunc_11();  // +0x2c, empty
    void vfunc_20();  // +0x50, empty

private:
    void* m_pUnk04;                    // 0x04
    void* m_pUnk08;                    // 0x08
    ResourceManager* m_pResourceManager; // 0x0c
    nijiAllocator* m_pAllocator;       // 0x10
    void* m_pUnk14;                    // 0x14
    AppRenderingManager* m_pRenderingManagers; // 0x18  array, m_nRenderingManagerCount entries
    applib::frame::Manager* m_pFrameManager; // 0x1c
    void* m_pUnk20;                    // 0x20
    NetAppMessageMenu* m_pMessageMenu; // 0x24
    NetAppTrainerIconUtility* m_pIconUtility; // 0x28
    void* m_pUnk2c;                    // 0x2c
    AppToolBaseGrpFont* m_pFont;       // 0x30
    u8 m_bLoadingState;                // 0x34
    u8 m_bEndState;                    // 0x35
    u8 m_unk36[0x2];                   // 0x36
    CellSuper* m_pFrameProc;           // 0x38
    void* m_pUnk3c;                    // 0x3c
    s32 m_nFrameId;                    // 0x40
    u32 m_nRenderingManagerCount;      // 0x44
    u8 m_bSuspended;                   // 0x48
    u8 m_bNoFadeRequest;               // 0x49
    u8 m_bUIViewManagerFlag;           // 0x4a
    u8 m_bUIViewManagerValue;          // 0x4b
    u8 m_bUnk4c;                       // 0x4c
    u8 m_unk4d[0x3];                   // 0x4d
};

typedef char __size_check_ApplicationSystemBase[(sizeof(ApplicationSystemBase) == 0x50) ? 1 : -1];
} // namespace System
} // namespace NetAppLib

#endif // MOMIJIS_NETAPPLIB_SYSTEM_APPLICATIONSYSTEMBASE_H
