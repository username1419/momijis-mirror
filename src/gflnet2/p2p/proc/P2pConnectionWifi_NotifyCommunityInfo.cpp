// gflnet2::p2p::proc::P2pConnectionWifi::vfunc2_1 @ 0x004ce718 (retail span
// 0x004ce718..0x004ce74c, 52 bytes, plus the 4-byte literal pool at 0x004ce748).
//
// Entry vfunc2_1 of the secondary vtable 0x0064bfa8, the NexMatchmakeListener subobject
// at +0x2c. It copies two words of the notification argument into +0x164 and +0x168 of
// the receiver, raises the byte at +0x16d and clears the shared byte at 0x0066ecf6.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi19NotifyCommunityInfoEPvS3_
//
// Lane: asm. The receiver is addressed through r0 as it arrives, with no adjustor, so the
// offsets below are those of the listener subobject the slot is published for; the class
// header models the object only as one padding array up to +0x19b, so none of +0x164,
// +0x168 or +0x16d has a declared member, and the last store clears a byte of the global
// block at 0x0066ecf4 by absolute address.
//
// C++ equivalent:
//   void P2pConnectionWifi::NotifyCommunityInfo(void* pArg)
//   {
//       m_unk164 = word at [[pArg + 0x10] + 0x8];     // +0x164
//       m_unk168 = word at [pArg + 0x14];             // +0x168
//       m_bUnk16d = true;                             // +0x16d
//       var_0066ecf4.bUnk2 = false;                   // the byte at 0x0066ecf6
//   }
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi19NotifyCommunityInfoEPvS3_()
{
    ldr	r2, [r1, #16]
    mov	r3, #1
    ldr	r2, [r2]
    add	r2, r2, #8
    str	r2, [r0, #356]
    ldr	r1, [r1, #20]
    mov	r2, #0
    str	r1, [r0, #360]
    strb	r3, [r0, #365]
    ldr	r0, [pc, #4]
    strb	r2, [r0]
    bx	lr
    dcd     0x0066ecf6
}
}
