// NetLib::NijiNetworkSystem::UpdateDevice @ 0x003fbfe0 (48-byte retail span,
// 0x003fbfe0..0x003fc010).
// One frame of the application loop's device/network pump, run from
// Main::CommonApplication::Update once AppInit_Update accepts the frame. It resets
// every registered UI device's frame counter (DeviceManager::ResetFrameCount),
// ticks the device manager (DeviceManager::Update at +0x08), then tail-branches
// into NijiNetworkSystem::Poll, the lighter block that tasks the
// NijiNetworkTaskManager and dispatches Nex and P2P.
//
// Image symbol: _ZN6NetLib17NijiNetworkSystem12UpdateDeviceEv (a name the image
// does not carry; the class is static-only and its member functions read the
// g_NijiNetworkSystem instance at 0x0066f904 directly).
//
// NijiNetworkSystem::Poll (0x003e33e4) has no code_bin_functions.csv row because
// Ghidra glues its body to the 0x003e34d0 entry; notes/init_calltrees.md tracks
// it as a direct callee of Main::CommonApplication::Update.
#include <gfl2/ui/CTR_DeviceManager.h>
#include <gfl2/ui/DeviceManager.h>
#include <GameSys/GameManager.h>
#include <NetLib/NijiNetworkSystem.h>
#include <static_variables.h>

extern "C" void func_0034e618(gfl2::ui::DeviceManager* pDeviceManager); // DeviceManager::ResetFrameCount
extern "C" void func_003e33e4(System::Network* pNetwork);               // NijiNetworkSystem::Poll

void NetLib::NijiNetworkSystem::UpdateDevice()
{
    GameSys::GameManager* pGameManager = &var_006a5518;

    func_0034e618(pGameManager->uiDeviceManager);
    pGameManager->uiDeviceManager->Update();
    func_003e33e4(pGameManager->pNetwork);
}
