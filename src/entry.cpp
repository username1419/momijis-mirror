#include <ctr/ptm.h>
#include <nn/dbg/dbg.h>
#include <gfl2/base/Singleton.h>
#include <gfl2/ui/Button.h>
#include <gfl2/ui/DeviceManager.h>
#include <GameSys/GameManager.h>
#include <Main/CommonApplication.h>

// ReSharper disable once CppUseInternalLinkage
extern "C" void nnMain()
{
    Main::CommonApplication* application = Main::CommonApplication::GetSetCurrentApplication();
    ctr::ptm::InitializeUserServiceHandle();
    application->Initialize();
    GameSys::GameManager* gameManager = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
    gfl2::ui::DeviceManager* deviceManager = gameManager->GetUiDeviceManager();
    gfl2::ui::Button* debugButton = deviceManager->GetButton(0);
    deviceManager->vfunc_2();
    deviceManager->vfunc_2();
    bool buttonHold = debugButton->IsHold(0x10, ::INPUT_STATE_ID_CURRENT);
    if (buttonHold)
    {
        nn::dbg::detail::SetupDebugPacing();
    }
    do
    {
        application->updateApp();
    } while (true);
}
