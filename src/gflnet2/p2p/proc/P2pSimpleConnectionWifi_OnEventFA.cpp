// gflnet2::p2p::proc::P2pSimpleConnectionWifi::OnEventFA @ 0x004190c8 (12-byte retail span, 0x004190c8..0x004190d4)
// Slot 0x2c flags the join-request event that the connection state machine
// polls: the flag byte at +0xfa is set and nothing else happens.
//
// Image symbol: _ZN7gflnet23p2p4proc23P2pSimpleConnectionWifi8OnEventFAEv (repinned; the table
// entry shortens both the class name and the method name)
#include <gflnet2/p2p/proc/P2pSimpleConnectionWifi.h>

void gflnet2::p2p::proc::P2pSimpleConnectionWifi::OnEventFA()
{
    *(u8*)((u8*)this + 0xfa) = 1;
}
