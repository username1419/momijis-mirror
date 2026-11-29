// gflnet2::p2p::proc::P2pConnectionWifi::OnStationFound @ 0x00417920 (12-byte retail
// span, 0x00417920..0x0041792b).
// Raises the station-found flag the connection state machine reads on its next
// step; the matchmaking callbacks (vfunc_12/vfunc_13) both end here.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi7OnStationFoundEv
//
// Lane: asm. The pin spells the member as `7vfunc_1` + `3Ev`, but Itanium names
// the 8-character `vfunc_13`, so the C++ definition mangles to
// `...8vfunc_13Ev` and does not bind to the `:gdef:` pin. The one-line body is
// otherwise plain C++ (`m_bStationFound19c = 1;`); renaming the pin in
// data/decompiled_functions.txt is out of scope for this batch.
//
// C++ equivalent: void P2pConnectionWifi::OnStationFound() { m_bStationFound19c = 1; }
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi7OnStationFoundEv()
{
    mov	r1, #1
    strb	r1, [r0, #412]
    bx	lr
}
}
