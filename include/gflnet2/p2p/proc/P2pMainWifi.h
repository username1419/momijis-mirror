#ifndef MOMIJIS_GFLNET2_P2P_PROC_P2PMAINWIFI_H
#define MOMIJIS_GFLNET2_P2P_PROC_P2PMAINWIFI_H

#include <nn/types.h>

// gflnet2::p2p::proc::P2pMainWifi (typeinfo 0x0062750c, vtable 0x0064bea4 / 0x0064bed8).
//
// +0x08 bool  m_abort8   (+0x04 state word of the global matchmaking machine)
// +0x14 void* m_p14      heap block released by the destructor
// +0x20 void* m_p20      connection object, flag byte at +0x49
// +0x24      m_listener24 NexMatchmakeListener subobject (published to the client)
// +0x28 bool  m_started28
// Secondary vtable 0x0064bed8 (offset-to-top -0x24) is the NexMatchmakeListener
// subobject: slots 0-4,6,7,9-12 are its empty defaults at 0x00412040/44/34/30/48/
// 3c/2c/50/4c/54/58, slot 5 = 0x004cdfc0, slot 8 = 0x004cdf98.
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/gflnet2/p2p/proc/.
namespace gflnet2
{
    namespace p2p
    {
        namespace proc
        {
            class P2pMainWifi
            {
            public:
                virtual ~P2pMainWifi();  // 0x00416c00 complete, 0x00416bc8 deleting
                virtual bool Initialize();  // 0x00416ba0
                virtual bool Update();  // 0x00416a78
                virtual bool Finalize();  // 0x00416b84
                virtual void OnSessionFinished();  // 0x00412c50
                virtual void OnMatchmakeResult();  // 0x00416b48 (+0x24)
            };
        }
    }
}

#endif // MOMIJIS_GFLNET2_P2P_PROC_P2PMAINWIFI_H
