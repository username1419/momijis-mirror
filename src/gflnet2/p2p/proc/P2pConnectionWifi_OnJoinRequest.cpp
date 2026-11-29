// gflnet2::p2p::proc::P2pConnectionWifi::OnJoinRequest @ 0x00417914 (12-byte retail
// span, 0x00417914..0x00417920).
// Vtable slot 0x2c: raises the join-request flag at +0x19b so the 15-step
// connection state machine picks a join up on its next frame.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi8OnJoinRequestEv
//
// Pin record respelled: was _ZN7gflnet23p2p4proc17P2pConnectionWifi7vfunc_11Ev.
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

namespace gflnet2
{
namespace p2p
{
    namespace proc
    {
        void P2pConnectionWifi::OnJoinRequest()
        {
            m_bJoinRequest19b = 1;
        }
    } // namespace proc
} // namespace p2p
} // namespace gflnet2
