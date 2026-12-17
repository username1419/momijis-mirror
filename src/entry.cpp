#include <ctr/ptm.h>
#include <nn/dbg/dbg.h>
#include <gfl2/base/Singleton.h>
#include <gfl2/ui/Button.h>
#include <gfl2/ui/DeviceManager.h>
#include <GameSys/GameManager.h>
#include <Main/CommonApplication.h>

// Held on the debug button at boot, this key arms the fs debug pacing.
enum { kDebugPacingKeyMask = 0x10 };

extern "C" void nnMain()
{
    Main::CommonApplication* application = Main::CommonApplication::GetSetCurrentApplication();
    ctr::ptm::InitializeUserServiceHandle();
    application->Initialize();
    GameSys::GameManager* gameManager = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
    gfl2::ui::DeviceManager* deviceManager = gameManager->GetUiDeviceManager();
    gfl2::ui::Button* debugButton = deviceManager->GetButton(0);
    deviceManager->Update();
    deviceManager->Update();
    bool buttonHold = debugButton->IsHold(kDebugPacingKeyMask, gfl2::ui::Button::INPUT_STATE_ID_CURRENT);
    if (buttonHold)
    {
        nn::dbg::detail::SetupDebugPacing();
    }
    do
    {
        application->Update();
    } while (true);
}
