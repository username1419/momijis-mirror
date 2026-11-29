// gflnet2::p2p::proc::P2pSimpleConnectionWifi::OnEventF8 @ 0x004190b0 (12-byte retail span, 0x004190b0..0x004190bc)
//
// Slot 0x24 flags the link-established event for the step machine: it sets the
// listener byte at +0xf8 and returns.
//
// Image symbol: _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi7OnEventF8Ev
//
// Lane: asm. include/gflnet2/p2p/proc/P2pSimpleConnectionWifi.h declares no data
// members (the layout is a comment block), so the listener byte at +0xf8 cannot be
// named from C++ without a cast.
//
// C++ equivalent:
//   void P2pSimpleConnectionWifi::OnEventF8()
//   {
//       m_bLinkEstablishedF8 = true;
//   }
#include <gflnet2/p2p/proc/P2pSimpleConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi7OnEventF8Ev()
{
    mov	r1, #1
    strb	r1, [r0, #248]
    bx	lr
}
}
