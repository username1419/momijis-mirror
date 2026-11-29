// gflnet2::p2p::proc::P2pDisconnectionWifi::Initialize @ 0x00417dec (52-byte
// retail span, 0x00417dec..0x00417e20).
// vtable slot 0x8: caches the two Nex singletons this process drives and
// publishes the NexMatchmakeListener subobject at +0x2c to the matchmaking
// client, clearing the disconnection-complete flag first.
//
// Image symbol: _ZN7gflnet23p2p4proc20P2pDisconnectionWifi7InitializeEv
//
// Lane: cpp. Two singleton getters, two pointer stores, the flag store and the
// guarded listener publish; retail's order is the source order.
#include <gfl2/base/Singleton.h>
#include <gflnet2/nex/NexManager.h>
#include <gflnet2/nex/NexMatchMakingClient.h>

#include <gflnet2/p2p/proc/P2pDisconnectionWifi.h>

namespace gflnet2
{
    namespace p2p
    {
        namespace proc
        {
            bool P2pDisconnectionWifi::Initialize()
            {
                gflnet2::nex::NexManager* pNexManager =
                    gfl2::base::SingletonAccessor<gflnet2::nex::NexManager>::GetInstance();
                *(void**)((u8*)this + 0x30) = pNexManager;
                gflnet2::nex::NexMatchMakingClient* pMatchmaking =
                    gfl2::base::SingletonAccessor<gflnet2::nex::NexMatchMakingClient>::GetInstance();
                *(void**)((u8*)this + 0x34) = pMatchmaking;
                m_done38 = false;
                if (pMatchmaking != NULL)
                {
                    *(void**)((u8*)pMatchmaking + 0x14) = (u8*)this + 0x2c;
                }
                return true;
            }
        } // namespace proc
    } // namespace p2p
} // namespace gflnet2
