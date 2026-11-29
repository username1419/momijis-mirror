#ifndef MOMIJIS_GFLNET2_P2P_PROC_P2PDISCONNECTIONWIFI_H
#define MOMIJIS_GFLNET2_P2P_PROC_P2PDISCONNECTIONWIFI_H

#include <nn/types.h>

// gflnet2::p2p::proc::P2pDisconnectionWifi (typeinfo 0x00627570, vtable 0x0064c008 / 0x0064c03c).
//
// +0x04 u32   m_state4   10-step disconnection state machine
// +0x1c void* m_p1c      connection parameters (b_2c)
// +0x2c      m_listener2c NexMatchmakeListener subobject (published)
// +0x30 void* m_pNexManager30
// +0x34 void* m_pMatchmaking34
// +0x38 bool  m_done38   set by the vfunc_8/vfunc_9 callbacks
// +0x14 void* m_p14      heap block released by the destructor
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/gflnet2/p2p/proc/.
namespace gflnet2
{
    namespace p2p
    {
        namespace proc
        {
            class P2pDisconnectionWifi
            {
            public:
                virtual ~P2pDisconnectionWifi();  // 0x00417e58 complete, 0x00417e20 deleting
                virtual bool Initialize();  // 0x00417dec
                virtual bool vfunc_3();  // 0x00417b70
                virtual bool vfunc_6();  // 0x00417dd0
                virtual void vfunc_8();  // 0x00417dc4
                virtual void vfunc_9();  // 0x00417db8
                virtual void vfunc2_3();  // secondary vtable, offset-to-top -0x2c, slot 3: 0x004ce770
                virtual void vfunc2_8();  // secondary vtable, slot 8: 0x004ce764
                virtual void NotifyDisconnectComplete();
                virtual void NotifyDisconnected();
                virtual void OnDisconnectComplete();
                virtual void OnDisconnected();

            private:
                u8 m_unk04[0x34];         // 0x04
                u8 m_done38;              // 0x38, disconnection-complete flag
            };
        }
    }
}

#endif // MOMIJIS_GFLNET2_P2P_PROC_P2PDISCONNECTIONWIFI_H
