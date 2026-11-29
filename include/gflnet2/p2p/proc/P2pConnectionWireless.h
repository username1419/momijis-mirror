#ifndef MOMIJIS_GFLNET2_P2P_PROC_P2PCONNECTIONWIRELESS_H
#define MOMIJIS_GFLNET2_P2P_PROC_P2PCONNECTIONWIRELESS_H

#include <nn/types.h>

// gflnet2::p2p::proc::P2pConnectionWireless (typeinfo 0x00627590, vtable 0x0064c074).
//
// +0x04 u32   m_state4   3-step setup state machine
// +0x08 bool  m_abort8
// +0x14 void* m_p14      heap block released by the destructor
// +0x1c void* m_p1c      connection parameters (p_10, p_28)
// +0x20 void* m_p20      connection object, flag byte at +0x49
// +0x24 u8    m_mode24   0/1/2 selects FUN_004180d8 / FUN_00417f18 / FUN_00418270
// +0x28 void* m_p28      Nex manager view (fields at +0x5910/+0x5918)
// +0x2c void* m_p2c      allocated callback object
// +0x34 void* m_p34      transport object (b_4, p_8)
// +0x38 void* m_p38      protocol CallContext
// +0x40 void* m_p40      transport object (b_4, p_8)
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/gflnet2/p2p/proc/.
namespace gflnet2
{
    namespace p2p
    {
        namespace proc
        {
            class P2pConnectionWireless
            {
            public:
                virtual ~P2pConnectionWireless();  // 0x004187c0 complete, 0x00418788 deleting
                virtual bool Initialize();  // 0x00418634
                virtual bool Update();  // 0x00417e8c
                virtual bool Finalize();  // 0x0041853c
            };
        }
    }
}

#endif // MOMIJIS_GFLNET2_P2P_PROC_P2PCONNECTIONWIRELESS_H
