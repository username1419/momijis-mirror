#ifndef MOMIJIS_GFLNET2_P2P_PROC_P2PDISCONNECTIONWIRELESS_H
#define MOMIJIS_GFLNET2_P2P_PROC_P2PDISCONNECTIONWIRELESS_H

#include <nn/types.h>

// gflnet2::p2p::proc::P2pDisconnectionWireless (typeinfo 0x006275bc, vtable 0x0064c110).
//
// Base class: gfl2::proc::BaseProcess.
//
// +0x4  int  m_state            step counter read by Update / Finalize
// +0x14 void *m_p14             buffer released by the destructor
// +0x30 nn::nex::CallContext    member destroyed by the destructor (~CallContext @ 0x0017df78)
// +0x40 bool m_bConnected
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace p2p
{
namespace proc
{
    class P2pDisconnectionWireless
    {
    public:
        virtual ~P2pDisconnectionWireless();                 // 0x004193ec complete, 0x004193a4 deleting
        virtual bool Initialize();                              // 0x0041939c, always true
        virtual bool Update();                              // 0x00419294
        virtual bool Finalize();                              // 0x00419304
    };
}
}
}

#endif // MOMIJIS_GFLNET2_P2P_PROC_P2PDISCONNECTIONWIRELESS_H
