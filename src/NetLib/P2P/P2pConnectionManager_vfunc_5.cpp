// NetLib::P2P::P2pConnectionManager::vfunc_5 @ 0x003e8dc0 (76-byte retail span,
// 0x003e8dc0..0x003e8e0c).
//
// Forwards to virtual slot 3 of the helper object at +0x84, after the null test retail keeps
// as a compiled-out assert (four zeroed argument registers and a `mov r0, r0` barrier) followed
// by a second load of the same pointer.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager7vfunc_5Ev
//
// Lane: asm. The inlined assert block and its `mov r0, r0` barrier sit between the null test
// and the reload; no C++ statement sequence emits those seven instructions.
//
// C++ equivalent:
//   void NetLib::P2P::P2pConnectionManager::vfunc_5()
//   {
//       if (m_pHelper84 == NULL)
//       {
//           return;
//       }
//       m_pHelper84->vfunc_3();
//   }
extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager7vfunc_5Ev()
{
    push    {r4, lr}
    mov     r4, r0
    ldr     r0, [r0, #0x84]
    cmp     r0, #0
    bne     L_call
    mov     r3, #0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    ldr     r0, [r4, #0x84]
    cmp     r0, #0
    beq     L_ret
L_call
    ldr     r0, [r4, #0x84]
    ldr     r1, [r0]
    ldr     r1, [r1, #0xc]
    pop     {r4, lr}
    bx      r1
L_ret
    pop     {r4, pc}
}
}
