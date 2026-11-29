// gflnet2::p2p::proc::P2pDisconnectionIr::Finalize @ 0x00417af4 (8-byte retail span, 0x00417af4..0x00417afc)
//
// Slot 0x18 reports success unconditionally; the IR disconnection process has no
// teardown step of its own, so the state machine advances.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pDisconnectionIr7FinalizeEv
//
// Lane: asm. The pinned symbol spells the class name with a length prefix of 17
// (`17P2pDisconnectionIr`) while the class is 18 characters, so `vfunc_6` as
// declared in include/gflnet2/p2p/proc/P2pDisconnectionIr.h mangles under the
// 18-character spelling and cannot bind to the pin. The __asm definition takes the
// raw image symbol.
//
// C++ equivalent:
//   bool P2pDisconnectionIr::Finalize()
//   {
//       return true;
//   }
#include <gflnet2/p2p/proc/P2pDisconnectionIr.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pDisconnectionIr7FinalizeEv()
{
    mov	r0, #1
    bx	lr
}
}
