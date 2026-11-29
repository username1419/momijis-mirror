#ifndef MOMIJIS_GFLNET2_P2P_PROC_P2PSIMPLECONNECTIONWIFI_H
#define MOMIJIS_GFLNET2_P2P_PROC_P2PSIMPLECONNECTIONWIFI_H

#include <nn/types.h>

// gflnet2::p2p::proc::P2pSimpleConnectionWifi (typeinfo 0x0062759c, vtable 0x0064c09c / 0x0064c0d8).
//
// +0x04 u32   m_state4   15-step connection state machine
// +0x08 bool  m_abort8
// +0x14 void* m_p14      heap block released by the destructor
// +0x1c void* m_p1c      connection parameters
// +0x20 void* m_p20      connection object, flag byte at +0x49
// +0x2c      m_listener2c NexMatchmakeListener subobject (published)
// +0x30 void* m_pNexManager30
// +0x34 void* m_pMatchmaking34
// +0x38      matchmaking context (state byte at +0x48)
// +0x80      nn::nex::CallContext (destroyed by the destructor)
// +0x100     nn::nex::CallContext (destroyed by the destructor)
// +0xf8..    listener flags written by the OnEventF8..OnEventFA callbacks
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/gflnet2/p2p/proc/.
namespace gflnet2
{
    namespace p2p
    {
        namespace proc
        {
            class P2pSimpleConnectionWifi
            {
            public:
                virtual ~P2pSimpleConnectionWifi();  // 0x00419240 complete, 0x004191e8 deleting
                virtual bool Initialize();  // 0x00419190
                virtual bool Update();  // 0x004187f4 (1220 bytes)
                virtual bool Finalize();  // 0x004190d4
                virtual void OnError();  // 0x00418fec
                virtual void OnEventF8();  // 0x004190b0
                virtual void OnEventF9(); // 0x004190bc
                virtual void OnEventFA(); // 0x004190c8
            };
        }
    }
}

#endif // MOMIJIS_GFLNET2_P2P_PROC_P2PSIMPLECONNECTIONWIFI_H
