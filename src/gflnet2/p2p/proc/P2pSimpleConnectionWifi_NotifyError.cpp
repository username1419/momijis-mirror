// gflnet2::p2p::proc::P2pSimpleConnectionWifi vtable slot 0x20: interception of
// the Nex matchmaking result; the three known result codes are swallowed.
// C++ equivalent:
//   void P2pSimpleConnectionWifi::NotifyError(qResult *pResult, u32 a3)
//   {
//       if (*pResult == qResult(0x80030073) ||
//           *pResult == qResult(0x800300c8) ||
//           *pResult == qResult(0x800300db)) {
//           m_bFD = true;
//           FUN_00412d1c(m_p20);
//           return;
//       }
//       FUN_004125cc(m_p20, pResult, a3);
//   }
//
// Retail span 0x00418fec..0x004190af (196 bytes, literal pool at +0xb8).
// Image symbol: _ZN7gflnet23p2p4proc23P2pSimpleConnectionWifi7vfunc_8Ev
#include <gflnet2/p2p/proc/P2pSimpleConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi8vfunc_8Ev()
{
    IMPORT func_0024227c
    IMPORT func_00412d1c
    IMPORT func_004125cc
    push	{r4, r5, r6, r7, lr}
    mov	r4, r0
    sub	sp, sp, #52
    ldr	r0, [pc, #164]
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
    beq     L_00419070
    ldr	r0, [pc, #120]
    add	r1, sp, #28
    str	r0, [sp, #28]
    add	r0, sp, #16
    bl      func_0024227c
    ldr	r0, [r0]
    ldr	r1, [r5]
    cmp	r1, r0
    beq     L_00419070
    ldr	r0, [pc, #88]
    add	r1, sp, #44
    str	r0, [sp, #44]
    add	r0, sp, #32
    bl      func_0024227c
    ldr	r0, [r0]
    ldr	r1, [r5]
    cmp	r1, r0
    bne     L_00419088
L_00419070
    strb	r7, [r4, #251]
    ldr	r0, [r4, #32]
    bl      func_00412d1c
    nop
    nop
    b       L_00419098
L_00419088
    ldr	r0, [r4, #32]
    mov	r2, r6
    mov	r1, r5
    bl      func_004125cc
L_00419098
    strb	r7, [r4, #253]
    add	sp, sp, #52
    pop	{r4, r5, r6, r7, pc}
    dcd     0x80030073
    dcd     0x800300c8
    dcd     0x800300db
}
}
