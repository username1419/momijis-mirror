// NetLib::NijiNetworkSystem::Update @ 0x003e3444 (416-byte retail span,
// 0x003e3444..0x003e35e4; body 412 bytes plus the 0x0066f904 literal at
// 0x003e35e0).
// The full per-frame network tick run by NetLib::NijiNetworkSystem::UpdateNetwork:
// one guarded GetInstance() != NULL block per network singleton it owns (Boss,
// Friend, Wifi, Nex, Join Festa packet manager, ServerClient, the error manager,
// P2P, Join Festa attraction manager), then the NijiNetworkTaskManager step, the
// live-rec sender and local-P2P teardown, and the per-frame timeout check
// (FUN_003e4720). Every singleton block uses retail's double-GetInstance shape.
//
// Image symbol: _ZN6NetLib17NijiNetworkSystem6UpdateEv
//
// Lane: semantic. Three constructs have no source spelling: every guarded block
// is armcc's compiled-out-assert shape (`nop` after the compare, `nop`/`nop` in
// the taken arm), the Boss and JoinFestaAttraction calls take a second argument
// retail never sets (the callee overwrites it, so the caller passes residual r1,
// which C++ cannot reproduce), and the final call is a tail branch. The compiled
// section is zero-padded to fit the span. note: notes/asm_to_cpp.md.
#include <gfl2/base/Singleton.h>
#include <NetAppLib/JoinFesta/JoinFestaAttractionManager.h>
#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>
#include <NetLib/Error/NijiNetworkErrorManager.h>
#include <NetLib/NijiNetworkSystem.h>
#include <NetLib/P2P/P2pConnectionManager.h>
#include <gflnet2/ServerClient/ServerClientRequestManager.h>
#include <gflnet2/nex/NexManager.h>
#include <static_variables.h>

namespace gflnet2
{
namespace boss
{
    class BossManager;
}
namespace friends
{
    class FriendManager
    {
    public:
        static FriendManager* GetInstance(); // 0x0035fdf0
    };
} // namespace friends
namespace wifi
{
    class WifiSystem
    {
    public:
        static WifiSystem* GetInstance(); // 0x0035fde0
    };
} // namespace wifi
} // namespace gflnet2

// The Boss and Join Festa attraction calls read their second register though
// retail never sets it; the callee overwrites r1, so the argument is residual and
// the declaration takes only the receiver.
extern "C" void func_0041c278(gflnet2::boss::BossManager* pBoss);
extern "C" void func_0041e254(gflnet2::wifi::WifiSystem* pWifi);
extern "C" void func_0040ae9c(void* pNex, u32 id, bool arg); // NexManager::Dispatch
extern "C" void func_00486a98(NetAppLib::JoinFesta::JoinFestaPacketManager* pPacket);
extern "C" void func_00407828(gflnet2::ServerClient::ServerClientRequestManager* pServerClient);
extern "C" void func_003f153c(NetLib::Error::NijiNetworkErrorManager* pErrorManager);
extern "C" void func_003e8f8c(NetLib::P2P::P2pConnectionManager* pP2p);
extern "C" void func_0048d694(NetAppLib::JoinFesta::JoinFestaAttractionManager* pAttraction);
extern "C" int func_00409884(void* pTaskManager);  // returns the task's start flag
extern "C" void func_003f20e8(void* pTaskManager); // NijiNetworkTaskManager::StartTask
extern "C" void func_003f2068(void* pTaskManager); // NijiNetworkTaskManager::IsTaskFinished
extern "C" void func_003f1f0c(void* pTaskManager); // NijiNetworkTaskManager::StopTask
extern "C" void func_004801f8(u32 dwUnk);
extern "C" void func_003e30b4(void* pNetworkLocalP2P);
extern "C" void func_003e4720(); // per-frame timeout check

void NetLib::NijiNetworkSystem::Update(System::Network* pNetwork)
{
    if (gfl2::base::SingletonAccessor<gflnet2::boss::BossManager>::GetInstance() != NULL)
    {
        func_0041c278(gfl2::base::SingletonAccessor<gflnet2::boss::BossManager>::GetInstance());
    }

    if (gflnet2::friends::FriendManager::GetInstance() != NULL)
    {
        gflnet2::friends::FriendManager::GetInstance();
    }

    if (gflnet2::wifi::WifiSystem::GetInstance() != NULL)
    {
        func_0041e254(gflnet2::wifi::WifiSystem::GetInstance());
    }

    if (gfl2::base::SingletonAccessor<gflnet2::nex::NexManager>::GetInstance() != NULL)
    {
        func_0040ae9c(gfl2::base::SingletonAccessor<gflnet2::nex::NexManager>::GetInstance(), 0x1e, false);
    }

    if (gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaPacketManager>::GetInstance() != NULL)
    {
        func_00486a98(gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaPacketManager>::GetInstance());
    }

    if (gfl2::base::SingletonAccessor<gflnet2::ServerClient::ServerClientRequestManager>::GetInstance() != NULL)
    {
        func_00407828(gfl2::base::SingletonAccessor<gflnet2::ServerClient::ServerClientRequestManager>::GetInstance());
    }

    if (gfl2::base::SingletonAccessor<NetLib::Error::NijiNetworkErrorManager>::GetInstance() != NULL)
    {
        func_003f153c(gfl2::base::SingletonAccessor<NetLib::Error::NijiNetworkErrorManager>::GetInstance());
    }

    if (gfl2::base::SingletonAccessor<NetLib::P2P::P2pConnectionManager>::GetInstance() != NULL)
    {
        func_003e8f8c(gfl2::base::SingletonAccessor<NetLib::P2P::P2pConnectionManager>::GetInstance());
    }

    if (gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaAttractionManager>::GetInstance() != NULL)
    {
        func_0048d694(gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaAttractionManager>::GetInstance());
    }

    if (g_NijiNetworkSystem.pTaskManager != NULL)
    {
        if (func_00409884(g_NijiNetworkSystem.pTaskManager) != 0)
        {
            func_003f20e8(g_NijiNetworkSystem.pTaskManager);
        }
        else
        {
            func_003f2068(g_NijiNetworkSystem.pTaskManager);
        }
        func_003f1f0c(g_NijiNetworkSystem.pTaskManager);
    }

    if (g_NijiNetworkSystem.dwUnknown014 != 0)
    {
        func_004801f8(g_NijiNetworkSystem.dwUnknown014);
    }

    if (g_NijiNetworkSystem.pNetworkLocalP2P != NULL)
    {
        func_003e30b4(g_NijiNetworkSystem.pNetworkLocalP2P);
    }

    func_003e4720();
}
