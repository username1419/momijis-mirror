// NetLib::P2P::P2pConnectionManager secondary vtable (offset-to-top -4) slot 3:
// forward parameter 2 to virtual slot 1 of the object at +0x84.
// C++ equivalent:
//   void P2pConnectionManager::vfunc2_3(u32 a)
//   {
//       if (!m_p84) { /* zeroed-argument null check */ }
//       if (!m_p84) return;
//       m_p84->vfunc_1(a);
//   }
extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager8vfunc2_3Ev()
{
    push    {r4, r5, r6, lr}
    sub     r4, r0, #4
    ldr     r0, [r0, #0x80]
    mov     r5, r2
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
    ldr     r1, [r0]
    ldr     r2, [r1, #4]
    mov     r1, r5
    pop     {r4, r5, r6, lr}
    bx      r2
L_ret
    pop     {r4, r5, r6, pc}
}
}
