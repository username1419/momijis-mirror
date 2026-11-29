// gflnet2::p2p::proc::P2pSimpleConnectionWifi::OnEventF9 @ 0x004190bc (retail
// span 0x004190bc..0x004190c8, 12 bytes).
//
// Slot 0x28 of the connection listener vtable: sets the listener flag byte at
// +0xf9, one of the +0xf8.. flags the header records for the vfunc_9..vfunc_11
// callbacks.
//
// Image symbol: _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi7OnEventF9Ev
//
// Lane: asm. The class body declares the virtuals and no data members, so the
// byte at +0xf9 has no member to write and reaching it would need a pointer cast
// the header cannot justify. The slot is not the key function, but the missing
// member alone rules the C++ lane out.
//
// C++ equivalent:
//   void P2pSimpleConnectionWifi::OnEventF9()
//   {
//       m_bUnkF9 = true;    // +0xf9 listener flag byte
//   }
#include <gflnet2/p2p/proc/P2pSimpleConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi7OnEventF9Ev()
{
    mov	r1, #1
    strb	r1, [r0, #249]
    bx	lr
}
}
