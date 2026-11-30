// gflnet2::p2p::proc::P2pConnectionWifi vtable slot 0x28: matchmaking failed.
// C++ equivalent:
//   void P2pConnectionWifi::NotifyEventCC()
//   {
//       m_b19a = true;
//       *(u8 *)0x0066ecf6 = FUN_004bf868(m_pMatchmaking34);
//       FUN_004bf868(m_pMatchmaking34);
//   }
//
// Retail span 0x00417878..0x004178a7 (48 bytes, literal pool at +0x2c).
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi8vfunc_10Ev
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi8vfunc_10Ev()
{
    IMPORT func_004bf868
    push	{r4, lr}
    mov	r4, r0
    mov	r0, #1
    strb	r0, [r4, #410]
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
