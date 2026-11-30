// gflnet2::p2p::proc::P2pConnectionWifi secondary vtable slot 9: same as
// vfunc_13 through the NexMatchmakeListener subobject (this is +0x2c, so its
// +0x170 is the primary object's m_bStationFound19c).
//
// Retail span 0x004ce758..0x004ce763 (12 bytes).
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi8vfunc2_9Ev
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

void gflnet2::p2p::proc::P2pConnectionWifi::NotifyStationFound()
{
    *(u8*)((u8*)this + 0x170) = 1;
}
