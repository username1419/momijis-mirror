#ifndef MOMIJIS_GFLNET2_P2P_PROC_P2PMAINWIRELESS_H
#define MOMIJIS_GFLNET2_P2P_PROC_P2PMAINWIRELESS_H

#include <nn/types.h>

// gflnet2::p2p::proc::P2pMainWireless (typeinfo 0x00627538, vtable 0x0064bf38).
//
// +0x08 bool  m_abort8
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
            class P2pMainWireless
            {
            public:
                virtual ~P2pMainWireless();  // 0x00416f24 complete, 0x00416eec deleting
                virtual bool Initialize();  // 0x00416ee4
                virtual bool Update();  // 0x00416e30
                virtual bool Finalize();  // 0x00416edc
            };
        }
    }
}

#endif // MOMIJIS_GFLNET2_P2P_PROC_P2PMAINWIRELESS_H
