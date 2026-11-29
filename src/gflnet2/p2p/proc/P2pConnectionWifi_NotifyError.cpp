// gflnet2::p2p::proc::P2pConnectionWifi::vfunc2_8 @ 0x004ce5ec (retail span
// 0x004ce5ec..0x004ce6a8, 188 bytes, plus the 12-byte literal pool at 0x004ce69c).
//
// Entry vfunc2_8 of the secondary vtable 0x0064bfa8, the NexMatchmakeListener subobject
// at +0x2c. It classifies the notification by the first word of its argument against
// three NEX results (0x80030073, 0x800300c8, 0x800300db): a match raises the byte at
// +0x19d and reports through func_00412d1c, anything else is forwarded unchanged to
// func_004125cc with the notification's two arguments.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi11NotifyErrorEPvPN2nn3nex7qResultEi
//
// Lane: asm. The prologue recovers the process object with `sub r4, r0, #44` because
// this slot receives the listener subobject at +0x2c, each of the three result literals
// is materialised into its own stack slot and passed by address to func_0024227c, and the
// word under test is re-read from memory for every comparison; the 52-byte frame with
// those three temporaries is retail's.
//
// C++ equivalent:
//   void P2pConnectionWifi::NotifyError(void* pArg, void* pArg2)
//   {
//       u32 code = word at [pArg];                    // the notification's first word
//       if (code == 0x80030073 || code == 0x800300c8 || code == 0x800300db)
//       {
//           m_bUnk19d = true;                         // +0x19d
//           func_00412d1c(m_p20);                     // +0x20
//       }
//       else
//       {
//           func_004125cc(m_p20, pArg, pArg2);
//       }
//   }
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi11NotifyErrorEPvPN2nn3nex7qResultEi()
{
    IMPORT func_0024227c
    IMPORT func_00412d1c
    IMPORT func_004125cc
    push	{r4, r5, r6, r7, lr}
    sub	r4, r0, #44
    sub	sp, sp, #52
    ldr	r0, [pc, #156]
    mov	r5, r1
    mov	r6, r2
    str	r0, [sp, #12]
    add	r1, sp, #12
    mov	r0, sp
    bl      func_0024227c
    ldr	r1, [r5]
    ldr	r0, [r0]
    mov	r7, #1
    cmp	r1, r0
    beq     L_004ce670
    ldr	r0, [pc, #112]
    add	r1, sp, #28
    str	r0, [sp, #28]
    add	r0, sp, #16
    bl      func_0024227c
    ldr	r0, [r0]
    ldr	r1, [r5]
    cmp	r1, r0
    beq     L_004ce670
    ldr	r0, [pc, #80]
    add	r1, sp, #44
    str	r0, [sp, #44]
    add	r0, sp, #32
    bl      func_0024227c
    ldr	r0, [r0]
    ldr	r1, [r5]
    cmp	r1, r0
    bne     L_004ce684
L_004ce670
    strb	r7, [r4, #413]
    ldr	r0, [r4, #32]
    bl      func_00412d1c
    add	sp, sp, #52
    pop	{r4, r5, r6, r7, pc}
L_004ce684
    ldr	r0, [r4, #32]
    mov	r2, r6
    mov	r1, r5
    bl      func_004125cc
    add	sp, sp, #52
    pop	{r4, r5, r6, r7, pc}
    dcd     0x80030073
    dcd     0x800300c8
    dcd     0x800300db
}
}
