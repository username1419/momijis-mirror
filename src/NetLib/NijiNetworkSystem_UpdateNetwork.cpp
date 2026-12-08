// NetLib::NijiNetworkSystem::UpdateNetwork @ 0x003fc208 (48-byte retail span,
// 0x003fc208..0x003fc238).
// One frame of the application loop's network/UI pump, run first from
// Main::CommonApplication::Update. It ticks the UI device manager
// (gfl2::ui::DeviceManager::Update at +0x08) off the static GameManager, advances
// gfl2::system::Date with the "not a new day" flag, then tail-branches into
// NijiNetworkSystem::Update, the block that polls every network singleton.
//
// Image symbol: _ZN6NetLib17NijiNetworkSystem13UpdateNetworkEv (a name the image
// does not carry; the class is static-only and its member functions read the
// g_NijiNetworkSystem instance at 0x0066f904 directly).
//
// NijiNetworkSystem::Update (0x003e3444) has no code_bin_functions.csv row
// because Ghidra glues its body to the 0x003e34d0 entry; notes/init_calltrees.md
// tracks it as a direct callee of Main::CommonApplication::Update. RegionGet
// (0x003fc238) owns the 20 bytes the split-off span leaves after this function.
#include <gfl2/ui/CTR_DeviceManager.h>
#include <gfl2/ui/DeviceManager.h>
#include <GameSys/DeviceDate.h>
#include <GameSys/GameManager.h>
#include <NetLib/NijiNetworkSystem.h>
#include <static_variables.h>

extern "C" void func_003e3444(System::Network* pNetwork); // NijiNetworkSystem::Update

void NetLib::NijiNetworkSystem::UpdateNetwork()
{
    GameSys::GameManager* pGameManager = &var_006a5518;

    pGameManager->uiDeviceManager->Update();
    GameSys::DeviceDate::Update(false);
    func_003e3444(pGameManager->pNetwork);
}
