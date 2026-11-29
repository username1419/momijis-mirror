// gflnet2::p2p::proc::P2pConnectionWifi secondary vtable slot 4: same as
// vfunc_11 through the NexMatchmakeListener subobject (this is +0x2c, so its
// +0x16f is the primary object's m_bJoinRequest19b).
//
// Retail span 0x004ce74c..0x004ce757 (12 bytes).
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

void gflnet2::p2p::proc::P2pConnectionWifi::NotifyJoinRequest()
{
    *(u8*)((u8*)this + 0x16f) = 1;
}
