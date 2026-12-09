// Main::CommonApplication::Update @ 0x00328130 (84-byte retail span,
// 0x00328130..0x00328184): primary vtable slot +0x04 and one frame of the
// application loop. It runs the network-module update
// (NetLib::NijiNetworkSystem::UpdateNetwork), bails out before anything else
// when GameSys::AppInit_Update refuses the frame, runs the per-frame work
// (NijiNetworkSystem::UpdateDevice and func_00401710 on the AppInit block), and
// while the render-target command list is idle also refreshes the
// System::SystemEventManager listeners before handing the block to the final
// per-frame hook (func_00400ef4). The return value is the loop's "keep running"
// flag.
//
// Image symbol: _ZN4Main17CommonApplication6UpdateEv
//
// Lane: asm. Update is the first non-inline virtual declared after the key
// function, so a C++ definition is allowed; retail's body nevertheless keeps a
// `mov r0, r0` interworking pad after the UpdateNetwork call that no source
// statement emits, and most callees are still raw stubs.
#include <Main/CommonApplication.h>

#include <gfl2/base/Singleton.h>
#include <gfl2/gfx/ctr/CTRGL.h>
#include <GameSys/AppInit.h>
#include <NetLib/NijiNetworkSystem.h>
#include <System/SystemEventManager.h>

extern "C" int func_00401438(GameSys::AppInit_Unkown* pAppInit); // GameSys::AppInit_Update
extern "C" void func_00401710(GameSys::AppInit_Unkown* pAppInit);
extern "C" void func_003f9354(void);
extern "C" void func_00400ef4(GameSys::AppInit_Unkown* pAppInit);

namespace NetLib
{
namespace Error
{
    void PresentNijiNetworkError(); // 0x003fc288
} // namespace Error
} // namespace NetLib

bool Main::CommonApplication::Update()
{
    NetLib::NijiNetworkSystem::UpdateNetwork();
    if (func_00401438(pAppInit) == 0)
    {
        return false;
    }

    NetLib::NijiNetworkSystem::UpdateDevice();
    func_00401710(pAppInit);
    if (!gfl2::gfx::ctr::CTRGL::IsRenderTargetCmdlistActive())
    {
        NetLib::Error::PresentNijiNetworkError();
        gfl2::base::SingletonAccessor<System::SystemEventManager>::GetInstance()->DispatchPendingEvents();
        func_003f9354();
    }

    func_00400ef4(pAppInit);
    return true;
}
