// GameSys::AppInit_Update @ 0x00401438 (retail span 0x00401438..0x00401568,
// 304 bytes; the compiled section is zero-padded to fit).
//
// One per-frame step of the application aggregate, reached from
// Main::CommonApplication::Update. It first settles the input-repeat state: when
// the state byte +0x08 has left 2 it reprograms the device manager's repeat
// interval and frame counter from the previous state +0x09, then fixes the state
// at 2. It then ticks the timer host, the Rotom power manager, the event manager
// and the process manager, refreshes the render record +0xa8, and, while the
// wait state +0x4c is clear, runs the draw step. The return value is the frame's
// "keep running" flag (always 1 here).
//
// Image symbol: _ZN7GameSys14AppInit_UpdateEPNS_14AppInit_UnkownE
//
// The layout of GameSys::AppInit_Unkown is modelled in include/GameSys/AppInit.h.
//
// Lane: semantic. Retail inlines two release-mode GFLassert blocks as armcc
// interworking padding: after the func_0037dd1c call (0x004014a8..0x004014cc,
// `nop`/`mov r0,r0` plus a `mov r0,#0; cmp r0,#0` arm that never branches) and
// after the func_003130bc call (0x00401538..0x00401540). No source form emits
// those placeholder words (notes/asm_to_cpp.md, the folded-assert rule). The
// second argument to func_0037dd1c is retail's indeterminate r1 left by the
// func_0040273c return; it is modelled as the high word of that call's u64
// result, which reproduces the trace for any tick that fits 32 bits.
#include <gfl2/ui/CTR_DeviceManager.h>
#include <gfl2/ui/DeviceManager.h>
#include <GameSys/AppInit.h>
#include <GameSys/GameManager.h>
#include <static_variables.h>

// Still on its raw stub label; each one's identity is read off its body.
extern "C" void func_0034e4d0(gfl2::ui::DeviceManager* pDeviceManager,
                              u8 nIndex); // gfl2::ui::DeviceManager::SetRepeatIntervalIndex
extern "C" void func_0034e618(gfl2::ui::DeviceManager* pDeviceManager); // gfl2::ui::DeviceManager::ResetFrameCount
extern "C" u64 func_0040273c(void* pTimerState, u32 dwTick);            // timer tick; returns the frame tick pair
extern "C" void func_0037dd1c(GameSys::RotomPowerManager* pRotomPowerManager, u32 dwHighTick); // Rotom power tick
extern "C" s32 func_004bf5d0(GameSys::GameEventManager* pEventManager);       // "an event is in flight"
extern "C" void func_004025f8(GameSys::GameProcManager* pGameProcessManager); // start the pending process
extern "C" u32 func_00402d28(GameSys::GameEventManager* pEventManager);       // GameEventManager::Dispatch/step
extern "C" void func_0040262c(GameSys::GameProcManager* pGameProcessManager); // finalise the current process
extern "C" void func_003130bc(GameSys::AppInit_7_Unknown* pRenderRecord);     // AppRenderingManager per-frame
extern "C" void func_003bc898();                                              // signal the frame event
extern "C" void func_00400fa4(GameSys::AppInit_Unkown* pAppInit);             // GameSys::AppInit_Draw

namespace GameSys
{
// Settles the input-repeat state, ticks the per-frame managers and runs the draw
// step unless the frame is waiting.
s32 AppInit_Update(AppInit_Unkown* pAppInit)
{
    u8 state = pAppInit->field2_0x8;
    if (state != 2)
    {
        if (pAppInit->field3_0x9 != state)
        {
            gfl2::ui::DeviceManager* pDeviceManager = var_006a5518.uiDeviceManager;
            if (state == 0)
            {
                func_0034e4d0(pDeviceManager, 0);
                func_0034e618(pDeviceManager);
            }
            else
            {
                func_0034e4d0(pDeviceManager, 1);
                func_0034e618(pDeviceManager);
            }
            pAppInit->field3_0x9 = pAppInit->field2_0x8;
        }
        pAppInit->field2_0x8 = 2;
    }

    u64 nTick = func_0040273c(pAppInit->pTimerState, pAppInit->timerHost->dwTick);
    func_0037dd1c(pAppInit->rotomPowerManager, (u32)(nTick >> 32));

    if (func_004bf5d0(pAppInit->gameEventManager) == 0)
    {
        func_004025f8(pAppInit->pGameProcessManager);
    }
    func_00402d28(pAppInit->gameEventManager);
    if (pAppInit->pGameProcessManager != NULL)
    {
        func_0040262c(pAppInit->pGameProcessManager);
    }
    func_003130bc(pAppInit->appInitStruct7);
    func_003bc898();
    if (pAppInit->field_0x4c == 0)
    {
        func_00400fa4(pAppInit);
    }
    return 1;
}
} // namespace GameSys
