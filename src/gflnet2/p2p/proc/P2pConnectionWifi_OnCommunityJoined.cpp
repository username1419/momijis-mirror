// gflnet2::p2p::proc::P2pConnectionWifi::OnCommunityJoined @ 0x004178a8 (56-byte retail
// span, 0x004178a8..0x004178df).
// Wi-Fi link-established callback: raises the +0x198 flag, flags the connection
// object, then stores the matchmaking client's status byte into the shared BOSS
// word at 0x0066ecf6 and queries the client a second time.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi17OnCommunityJoinedEv
//
// Lane: asm. Retail keeps the flag value in r0 and addresses the object through
// r4 (`mov r4,r0` / `mov r0,#1` / `strb r0,[r4,#408]`, the first field load is
// `ldr r0,[r4,#32]`), while the C++ spelling makes armcc hoist the constant into
// r1 before the `this` copy and address the store off r0
// (`mov r1,#1` / `mov r4,r0` / `strb r1,[r0,#408]` / `ldr r0,[r0,#32]`), i.e. a
// register-allocation difference from +0x4 on. u8, bool and raw-offset
// spellings of the flag all produce that schedule.
//
// C++ equivalent:
//   void P2pConnectionWifi::OnCommunityJoined()
//   {
//       m_b198 = true;
//       func_00412fc0(m_p20);
//       *(u8*)0x0066ecf6 = func_004bf868(m_pMatchmaking34);
//       func_004bf868(m_pMatchmaking34);
//   }
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi17OnCommunityJoinedEv()
{
    IMPORT func_00412fc0
    IMPORT func_004bf868
    push	{r4, lr}
    mov	r4, r0
    mov	r0, #1
    strb	r0, [r4, #408]
    ldr	r0, [r4, #32]
    bl      func_00412fc0
    ldr	r0, [r4, #52]
    bl      func_004bf868
    ldr	r1, [pc, #12]
    strb	r0, [r1]
    ldr	r0, [r4, #52]
    pop	{r4, lr}
    b       func_004bf868
    dcd     0x0066ecf6
}
}
