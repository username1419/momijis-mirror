// NetLib::Pgl::PGLConnector vtable slot 0x4: forward to virtual slot 0x34 of the
// connector, passing the flag byte at this+0x207c.
// C++ equivalent:
//   void PGLConnector::OnHttpError(u32 a, u32 b)
//   {
//       if (m_pConnector) m_pConnector->vfunc_13(m_b207c, a, b);
//   }
extern "C"
{
__asm void _ZN6NetLib3Pgl12PGLConnector11OnHttpErrorEjj()
{
    mov     ip, r0
    push    {r4, r5}
    ldr     r0, [r0, #0xb54]
    mov     r4, r1
    mov     r3, r2
    cmp     r0, #0
    beq     L_ret
    ldr     r1, [pc, #28]
    ldr     r2, [r0]
    ldrb    r1, [r1, ip]
    ldr     ip, [r2, #0x34]
    mov     r2, r4
    pop     {r4, r5}
    bx      ip
L_ret
    pop     {r4, r5}
    bx      lr
    DCD 0x0000207c
}
}
