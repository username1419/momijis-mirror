// gflnet2::p2p::proc::P2pDisconnectionWifi vtable slot 0x24: same flag as
// vfunc_8 (both Nex listener callbacks mean "done").
//
// Retail span 0x00417db8..0x00417dc3 (12 bytes).
#include <gflnet2/p2p/proc/P2pDisconnectionWifi.h>

void gflnet2::p2p::proc::P2pDisconnectionWifi::OnDisconnectComplete()
{
    m_done38 = 1;
}
