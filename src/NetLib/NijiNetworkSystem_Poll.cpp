// NetLib::NijiNetworkSystem::Poll @ 0x003e33e4 (96-byte retail span,
// 0x003e33e4..0x003e3444; body 92 bytes plus the 0x0066f904 literal at
// 0x003e3440).
// Lighter per-frame poll run by NetLib::NijiNetworkSystem::UpdateDevice after the
// UI device tick: it advances the NijiNetworkTaskManager when one exists, dispatches
// Nex, ticks the P2P connection manager, then runs the per-frame timeout check
// (FUN_003e4720). Each step is guarded by a GetInstance() != NULL test; the
// timeout check is retail's `b` into 0x003e4720.
//
// Image symbol: _ZN6NetLib17NijiNetworkSystem4PollEPN6System7NetworkE
//
// Lane: exact (96/96). The System::Network* is retail's incoming r0, which the
// body never reads.
#include <gfl2/base/Singleton.h>
#include <NetLib/NijiNetworkSystem.h>
#include <NetLib/P2P/P2pConnectionManager.h>
#include <gflnet2/nex/NexManager.h>
#include <static_variables.h>

extern "C" void func_003f1e7c(void* pTaskManager);                      // NijiNetworkTaskManager step
extern "C" void func_0040ae9c(void* pNex, u32 id, bool arg);            // NexManager::Dispatch
extern "C" void func_003e8f8c(NetLib::P2P::P2pConnectionManager* pP2p); // P2pConnectionManager::Update
extern "C" void func_003e4720(void);                                    // per-frame timeout check

void NetLib::NijiNetworkSystem::Poll(System::Network* pNetwork)
{
    NetLib::NijiNetworkSystem* pSelf = &g_NijiNetworkSystem;
    if (pSelf->pTaskManager != NULL)
    {
        func_003f1e7c(pSelf->pTaskManager);
    }

    if (gfl2::base::SingletonAccessor<gflnet2::nex::NexManager>::GetInstance() != NULL)
    {
        func_0040ae9c(gfl2::base::SingletonAccessor<gflnet2::nex::NexManager>::GetInstance(), 0x1e, false);
    }

    if (gfl2::base::SingletonAccessor<NetLib::P2P::P2pConnectionManager>::GetInstance() != NULL)
    {
        NetLib::P2P::P2pConnectionManager* pP2p =
            gfl2::base::SingletonAccessor<NetLib::P2P::P2pConnectionManager>::GetInstance();
        func_003e8f8c(pP2p);
    }

    func_003e4720();
}
