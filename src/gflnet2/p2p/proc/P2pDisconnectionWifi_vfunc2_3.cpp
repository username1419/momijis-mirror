// gflnet2::p2p::proc::P2pDisconnectionWifi secondary vtable (offset-to-top
// -0x2c) slot 3: flag the disconnection-complete event.
//
// Retail span 0x004ce770..0x004ce77b (12 bytes).
#include <gflnet2/p2p/proc/P2pDisconnectionWifi.h>

void gflnet2::p2p::proc::P2pDisconnectionWifi::vfunc2_3()
{
    *(u8*)((u8*)this + 0xc) = 1;
}
