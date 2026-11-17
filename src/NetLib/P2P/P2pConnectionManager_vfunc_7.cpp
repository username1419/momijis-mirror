// NetLib::P2P::P2pConnectionManager::vfunc_7 @ 0x003e8f10 (104-byte retail span,
// 0x003e8f10..0x003e8f78).
//
// Prefers the helper at +0x88 (its virtual slot 0) and otherwise forwards to virtual slot 2 of
// the helper at +0x84. Both paths start behind retail's inlined compiled-out assert on
// +0x84.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager7vfunc_7Ev
//
// Lane: asm. The inlined assert block and its `mov r0, r0` barrier sit between the null test
// and the reload; no C++ statement sequence emits those seven instructions.
//
// C++ equivalent:
//   void NetLib::P2P::P2pConnectionManager::vfunc_7()
//   {
//       if (m_pHelper84 == NULL)
//       {
//           return;
//       }
//       if (m_pHelper88 != NULL)
//       {
//           m_pHelper88->vfunc_0();
//           return;
//       }
//       m_pHelper84->vfunc_2();
//   }
extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager7vfunc_7Ev()
{
    push    {r4, lr}
    mov     r4, r0
    ldr     r0, [r0, #0x84]
    cmp     r0, #0
    bne     L_chk88
    mov     r3, #0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    ldr     r0, [r4, #0x84]
    cmp     r0, #0
    beq     L_ret
L_chk88
    ldr     r0, [r4, #0x88]
    cmp     r0, #0
    beq     L_p84
    ldr     r1, [r0]
    ldr     r1, [r1]
    pop     {r4, lr}
    bx      r1
L_p84
    ldr     r0, [r4, #0x84]
    ldr     r1, [r0]
    ldr     r1, [r1, #8]
    pop     {r4, lr}
    bx      r1
L_ret
    pop     {r4, pc}
}
}
