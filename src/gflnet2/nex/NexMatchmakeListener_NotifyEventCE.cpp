// gflnet2::nex::NexMatchmakeListener::NotifyEventCE @ 0x00412058 (4-byte retail span, 0x00412058..0x0041205c)
//
// Slot 0x30 of the matchmaking listener interface. It is an empty default that
// the P2p process classes never override, so the slot only has to return.
//
// Image symbol: _ZN7gflnet23nex20NexMatchmakeListener7NotifyEventCEEv
//
// Lane: asm. The pinned symbol spells the slot with a length prefix of 7
// (`7vfunc_12`) while `vfunc_12` as declared in
// include/gflnet2/nex/NexMatchmakeListener.h mangles as `8vfunc_12`; a C++
// definition therefore lands under a different symbol and cannot bind to retail's
// spelling. The __asm definition takes the raw image symbol, which is the only way
// to reach the 4-byte `bx lr` at this address.
//
// C++ equivalent:
//   void NexMatchmakeListener::NotifyEventCE()
//   {
//   }
#include <gflnet2/nex/NexMatchmakeListener.h>

extern "C"
{
__asm void _ZN7gflnet23nex20NexMatchmakeListener7NotifyEventCEEv()
{
    bx      lr
}
}
