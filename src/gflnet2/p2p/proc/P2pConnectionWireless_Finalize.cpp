// gflnet2::p2p::proc::P2pConnectionWireless vtable slot 0x18: cancel and
// release the two transport objects at +0x40 and +0x34.
// C++ equivalent:
//   bool P2pConnectionWireless::Finalize()
//   {
//       if (m_p40 != 0) {
//           m_p40->m_b4 = 1;
//           if (FUN_00367b24(m_p40->m_p8) != 0) return false;
//           if (m_p40 != 0) { m_p40->vfunc_1(); m_p40 = 0; }
//       }
//       if (m_p34 != 0) {
//           m_p34->m_b4 = 1;
//           if (FUN_00367b24(m_p34->m_p8) != 0) return false;
//           if (m_p34 != 0) { m_p34->vfunc_1(); m_p34 = 0; }
//       }
//       return 1;
//   }
//
// Retail span 0x0041853c..0x00418633 (248 bytes).
#include <gflnet2/p2p/proc/P2pConnectionWireless.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pConnectionWireless8FinalizeEPN4gfl24proc7ManagerE()
{
    IMPORT func_00367b24
    IMPORT func_0017dd40
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #64]
    mov	r6, #1
    mov	r5, #0
    cmp	r0, #0
    beq     L_0041858c
    strb	r6, [r0, #4]
    ldr	r0, [r4, #64]
    ldr	r0, [r0, #8]
    bl      func_00367b24
    cmp	r0, #0
    bne     L_004185b4
    ldr	r0, [r4, #64]
    cmp	r0, #0
    beq     L_0041858c
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx	r1
    str	r5, [r4, #64]
L_0041858c
    ldr	r0, [r4, #52]
    cmp	r0, #0
    beq     L_004185d8
    strb	r6, [r0, #4]
    ldr	r0, [r4, #52]
    ldr	r0, [r0, #8]
    bl      func_00367b24
    cmp	r0, #0
    nop
    beq     L_004185bc
L_004185b4
    mov	r0, #0
    pop	{r4, r5, r6, pc}
L_004185bc
    ldr	r0, [r4, #52]
    cmp	r0, #0
    beq     L_004185d8
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx	r1
    str	r5, [r4, #52]
L_004185d8
    ldr	r0, [r4, #44]
    cmp	r0, #0
    beq     L_004185f4
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx	r1
    str	r5, [r4, #44]
L_004185f4
    ldr	r0, [r4, #56]
    cmp	r0, #0
    beq     L_0041861c
    ldrb	r1, [r0, #16]
    cmp	r1, #1
    beq     L_00418624
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx	r1
    str	r5, [r4, #56]
L_0041861c
    mov	r0, #1
    pop	{r4, r5, r6, pc}
L_00418624
    mov	r1, #4
    bl      func_0017dd40
    mov	r0, #0
    pop	{r4, r5, r6, pc}
}
}
