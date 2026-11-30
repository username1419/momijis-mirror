// gflnet2::p2p::proc::P2pDisconnectionWifi secondary vtable slot 8: same flag
// through the NexMatchmakeListener subobject (this is +0x2c, so its +0xc is the
// primary object's m_done38).
//
// Retail span 0x004ce764..0x004ce76f (12 bytes).
// Image symbol: _ZN7gflnet23p2p4proc20P2pDisconnectionWifi8vfunc2_8Ev
#include <gflnet2/p2p/proc/P2pDisconnectionWifi.h>

void gflnet2::p2p::proc::P2pDisconnectionWifi::NotifyDisconnectComplete()
{
    *(u8*)((u8*)this + 0xc) = 1;
}
