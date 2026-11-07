// gflnet2::p2p::proc::P2pDisconnectionWifi vtable slot 0x20: flag the
// disconnection-complete event for the state machine.
//
// Retail span 0x00417dc4..0x00417dcf (12 bytes).
#include <gflnet2/p2p/proc/P2pDisconnectionWifi.h>

void gflnet2::p2p::proc::P2pDisconnectionWifi::vfunc_8()
{
    *(u8*)((u8*)this + 0x38) = 1;  // m_done38
}
