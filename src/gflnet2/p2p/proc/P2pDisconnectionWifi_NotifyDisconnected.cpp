// gflnet2::p2p::proc::P2pDisconnectionWifi secondary vtable (offset-to-top
// -0x2c) slot 3: flag the disconnection-complete event (this is +0x2c, so its
// +0xc is the primary object's m_done38).
//
// Retail span 0x004ce770..0x004ce77b (12 bytes).
// Image symbol: _ZN7gflnet23p2p4proc20P2pDisconnectionWifi8vfunc2_3Ev
#include <gflnet2/p2p/proc/P2pDisconnectionWifi.h>

void gflnet2::p2p::proc::P2pDisconnectionWifi::NotifyDisconnected()
{
    *(u8*)((u8*)this + 0xc) = 1;
}
