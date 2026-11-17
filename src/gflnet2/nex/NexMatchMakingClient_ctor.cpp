// gflnet2::nex::NexMatchMakingClient::NexMatchMakingClient @ 0x00411f04 (retail span
// 0x00411f04..0x00411fb0, 172 bytes, the two pool words being the singleton slot
// 0x006a399c and the vtable 0x0064bde0).
//
// Complete-object constructor. It asserts that the singleton slot at 0x006a399c is
// still empty, publishes `this` there, installs the vtable at +0x0 and then clears
// every field after it, in declaration order, up to +0x5b.
//
// Image symbol: _ZN7gflnet23nex20NexMatchMakingClientC1Ev
//
// Lane: asm. The vptr is a fixed literal (0x0064bde0, vtable 0x0064bdd8 + 8), and the
// assertion is the inlined GFLassertStop guard with its three zero arguments; a C++
// constructor definition would emit both the vtable reference and `_ZTV`.
//
// C++ equivalent:
//   NexMatchMakingClient::NexMatchMakingClient()
//   {
//       if (var_006a399c != NULL)
//       {
//           gfl2::debug::GFLassertStop(NULL, 0, NULL);
//       }
//       var_006a399c = this;
//       m_vptr = 0x0064bde0;
//       // every field after the vptr is cleared in declaration order:
//       m_unk4 = 0;                                  // bytes +0x4..+0x6
//       m_unkc = 0;                                  // words +0x8..+0x48
//       m_unk4c = {};                                // byte +0x4c
//       m_unk50 = 0;                                 // word +0x50
//       m_unk54 = {};                                // bytes +0x54, +0x55
//       m_unk58 = 0;                                 // word +0x58
//   }
#include <gflnet2/nex/NexMatchMakingClient.h>

namespace gflnet2
{
namespace nex
{
__asm NexMatchMakingClient::NexMatchMakingClient()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_

    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r5, =0x006a399c
    ldr     r0, [r5]
    cmp     r0, #0
    beq     Lmatchmakingclient_singleton_free
    mov     r2, #0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
Lmatchmakingclient_singleton_free
    ldr     r1, =0x0064bde0
    str     r4, [r5]
    mov     r0, #0
    str     r1, [r4]
    strb    r0, [r4, #4]
    strb    r0, [r4, #5]
    strb    r0, [r4, #6]
    str     r0, [r4, #8]
    str     r0, [r4, #0xc]
    str     r0, [r4, #0x10]
    str     r0, [r4, #0x14]
    str     r0, [r4, #0x18]
    str     r0, [r4, #0x1c]
    str     r0, [r4, #0x20]
    str     r0, [r4, #0x24]
    str     r0, [r4, #0x28]
    str     r0, [r4, #0x2c]
    str     r0, [r4, #0x30]
    str     r0, [r4, #0x34]
    str     r0, [r4, #0x38]
    str     r0, [r4, #0x3c]
    str     r0, [r4, #0x40]
    str     r0, [r4, #0x44]
    str     r0, [r4, #0x48]
    strb    r0, [r4, #0x4c]
    str     r0, [r4, #0x50]
    strb    r0, [r4, #0x54]
    strb    r0, [r4, #0x55]
    str     r0, [r4, #0x58]
    mov     r0, r4
    pop     {r4, r5, r6, pc}
}
} // namespace nex
} // namespace gflnet2
