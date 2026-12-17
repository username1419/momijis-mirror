// GameSys::GameManager::GetUiDeviceManager @ 0x00104a40 (16-byte retail span,
// 0x00104a40..0x00104a50).
//
// Returns the UI device manager field of the static GameManager at 0x006a5518.
// Retail loads the global's address from the literal pool and ignores the
// incoming receiver.
//
// Image symbol: _ZNK7GameSys11GameManager18GetUiDeviceManagerEv
#include <GameSys/GameManager.h>
#include <gfl2/ui/CTR_DeviceManager.h>
#include <static_variables.h>

namespace GameSys
{
    gfl2::ui::DeviceManager* GameManager::GetUiDeviceManager() const
    {
        return var_006a5518.uiDeviceManager;
    }
} // namespace GameSys
