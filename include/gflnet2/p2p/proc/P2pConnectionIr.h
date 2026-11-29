#ifndef MOMIJIS_GFLNET2_P2P_PROC_P2PCONNECTIONIR_H
#define MOMIJIS_GFLNET2_P2P_PROC_P2PCONNECTIONIR_H

#include <nn/types.h>

// gflnet2::p2p::proc::P2pConnectionIr (typeinfo 0x0062752c, vtable 0x0064bf10).
//
// +0x04 u32   m_state4   connection step
// +0x08 bool  m_abort8
// +0x14 void* m_p14      heap block released by the destructor
// +0x1c void* m_p1c      IR context (p_10 handle, b_19 flag)
// +0x20 void* m_p20      connection object, flag byte at +0x49
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/gflnet2/p2p/proc/.
namespace gflnet2
{
    namespace p2p
    {
        namespace proc
        {
            class P2pConnectionIr
            {
            public:
                virtual ~P2pConnectionIr();  // 0x00416dfc complete, 0x00416dc4 deleting
                virtual bool Initialize();  // 0x00416d68
                virtual bool Update();  // 0x00416c34
                virtual bool Finalize();  // 0x00416d60
            };
        }
    }
}

#endif // MOMIJIS_GFLNET2_P2P_PROC_P2PCONNECTIONIR_H
