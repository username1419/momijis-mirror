// gflnet2::p2p::proc::P2pConnectionWifi::vfunc_12 @ 0x004177bc (retail span 0x004177bc..0x00417878, 188 bytes)
// Slot 0x30 is the Nex matchmaking error callback. The three result codes that
// only mean "the other side went away" are swallowed: they latch the error byte
// at +0x19d and hand the connection object at +0x20 to the shared recovery
// routine at 0x00412d1c. Anything else is forwarded unchanged to the generic
// error path at 0x004125cc.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi7vfunc_12Ev
//
// Lane: asm. The three codes are compared as `nn::nex::qResult` values: each one
// is materialised with the constructor at 0x0024227c into a 16-byte stack
// temporary whose argument word sits at temporary+0xc, and the comparison reads
// the first word of both sides. No `qResult` declaration exists in the tree
// (include/ and src/ only use the type through pointer arguments), so the three
// temporaries and their exact stack layout cannot be written; the pin also
// records no parameters while retail really reads r1 and r2.
//
// The C++ it implements:
//
//   void P2pConnectionWifi::vfunc_12(qResult *pResult, u32 a3)
//   {
//       if (*pResult == qResult(0x80030073) ||
//           *pResult == qResult(0x800300c8) ||
//           *pResult == qResult(0x800300db)) {
//           m_b19d = true;
//           func_00412d1c(m_p20);
//           return;
//       }
//       func_004125cc(m_p20, pResult, a3);
//   }
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi7vfunc_12Ev()
{
    IMPORT func_0024227c
    IMPORT func_00412d1c
    IMPORT func_004125cc
    push	{r4, r5, r6, r7, lr}
    mov	r4, r0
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
    beq     L_00417840
    ldr	r0, [pc, #112]
    add	r1, sp, #28
    str	r0, [sp, #28]
    add	r0, sp, #16
    bl      func_0024227c
    ldr	r0, [r0]
    ldr	r1, [r5]
    cmp	r1, r0
    beq     L_00417840
    ldr	r0, [pc, #80]
    add	r1, sp, #44
    str	r0, [sp, #44]
    add	r0, sp, #32
    bl      func_0024227c
    ldr	r0, [r0]
    ldr	r1, [r5]
    cmp	r1, r0
    bne     L_00417854
L_00417840
    strb	r7, [r4, #413]
    ldr	r0, [r4, #32]
    bl      func_00412d1c
    add	sp, sp, #52
    pop	{r4, r5, r6, r7, pc}
L_00417854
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
