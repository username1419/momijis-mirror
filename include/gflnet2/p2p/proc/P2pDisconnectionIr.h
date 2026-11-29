#ifndef MOMIJIS_GFLNET2_P2P_PROC_P2PDISCONNECTIONIR_H
#define MOMIJIS_GFLNET2_P2P_PROC_P2PDISCONNECTIONIR_H

#include <nn/types.h>

// gflnet2::p2p::proc::P2pDisconnectionIr (typeinfo 0x00627564, vtable 0x0064bfe0).
//
// +0x14 void* m_p14      heap block released by the destructor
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
            class P2pDisconnectionIr
            {
            public:
                virtual ~P2pDisconnectionIr();  // 0x00417b3c complete, 0x00417b04 deleting
                virtual bool Initialize();  // 0x00417afc
                virtual bool Update();  // 0x00417aac
                virtual bool Finalize();  // 0x00417af4
            };
        }
    }
}

#endif // MOMIJIS_GFLNET2_P2P_PROC_P2PDISCONNECTIONIR_H
