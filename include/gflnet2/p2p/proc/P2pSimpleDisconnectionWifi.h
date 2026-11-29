#ifndef MOMIJIS_GFLNET2_P2P_PROC_P2PSIMPLEDISCONNECTIONWIFI_H
#define MOMIJIS_GFLNET2_P2P_PROC_P2PSIMPLEDISCONNECTIONWIFI_H

#include <nn/types.h>

// gflnet2::p2p::proc::P2pSimpleDisconnectionWifi (typeinfo 0x006275c8, vtable 0x0064c138).
//
// Base class: gfl2::proc::BaseProcess.
//
// +0x4  int  m_state            step counter
// +0x14 void *m_p14             buffer released by the destructor
// +0x20 void *m_p20             connection object (flag byte at +0x49)
// +0x2c void *m_p2c / +0x30 void *m_p30   managers cached by Initialize
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace p2p
{
namespace proc
{
    class P2pSimpleDisconnectionWifi
    {
    public:
        virtual ~P2pSimpleDisconnectionWifi();               // 0x00419640 complete, 0x00419608 deleting
        virtual bool Initialize();                              // 0x004195e8
        virtual bool Update();                              // 0x00419430, jump table at 0x0041944c
        virtual bool Finalize();                              // 0x004195e0, always true
    };
}
}
}

#endif // MOMIJIS_GFLNET2_P2P_PROC_P2PSIMPLEDISCONNECTIONWIFI_H
