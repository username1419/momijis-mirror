#ifndef MOMIJIS_GFLNET2_P2P_PROC_P2PCONNECTIONWIFI_H
#define MOMIJIS_GFLNET2_P2P_PROC_P2PCONNECTIONWIFI_H

#include <nn/types.h>

// gflnet2::p2p::proc::P2pConnectionWifi (typeinfo 0x00627544, vtable 0x0064bf60 / 0x0064bfa8).
//
// +0x04 u32   m_state4   15-step connection state machine
// +0x08 bool  m_abort8
// +0x14 void* m_p14      heap block released by the destructor
// +0x1c void* m_p1c      connection parameters (b_19, b_1a, b_2c)
// +0x20 void* m_p20      connection object, flag byte at +0x49
// +0x24 u8    m_mode24   0/1/2 selects the matchmaking flavour
// +0x2c      m_listener2c NexMatchmakeListener subobject (published)
// +0x30 void* m_pNexManager30
// +0x34 void* m_pMatchmaking34   gflnet2::nex::NexMatchMakingClient
// +0x38..    matchmaking context
// +0xb0      nn::nex::CallContext (destroyed by the destructor)
// +0x130     nn::nex::CallContext (destroyed by the destructor)
// +0x198..   listener flags written by the vfunc_8..vfunc_13 callbacks
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/gflnet2/p2p/proc/.
namespace gflnet2
{
    namespace p2p
    {
        namespace proc
        {
            class P2pConnectionWifi
            {
            public:
                virtual ~P2pConnectionWifi();  // 0x00417a58 complete, 0x00417a00 deleting
                virtual bool vfunc_2();  // 0x0041799c
                virtual bool vfunc_3();  // 0x00416f58 (1680 bytes, 15 states)
                virtual bool vfunc_6();  // 0x0041792c
                virtual void vfunc_8();  // 0x004178a8
                virtual void vfunc_9();  // 0x004178e0
                virtual void vfunc_10(); // 0x00417878
                virtual void OnJoinRequest(); // 0x00417914
                virtual void vfunc_12(); // 0x004177bc
                virtual void vfunc_13(); // 0x00417920
                virtual void vfunc_14(); // 0x004125f0
                virtual void vfunc2_4(); // secondary vtable slot 4: 0x004ce74c
                virtual void vfunc2_9(); // secondary vtable slot 9: 0x004ce758
                virtual void NotifyJoinRequest();
                virtual void NotifyStationFound();

            private:
                u8 m_unk04[0x30];        // 0x04
                void* m_pMatchmaking34;  // 0x34 gflnet2::nex::NexMatchMakingClient
                u8 m_unk38[0x162];       // 0x38
                u8 m_b19a;               // 0x19a set by vfunc_10 (matchmaking failed)
                u8 m_bJoinRequest19b;    // 0x19b, set by vfunc_11 / vfunc2_4
                u8 m_bStationFound19c;   // 0x19c, set by vfunc_13 / vfunc2_9
                u8 m_b19d;               // 0x19d set by vfunc_12 (recoverable error)
            };
        }
    }
}

#endif // MOMIJIS_GFLNET2_P2P_PROC_P2PCONNECTIONWIFI_H
