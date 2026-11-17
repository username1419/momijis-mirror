// NetLib::Error::NijiNetworkErrorDialog vtable slot 0x0: store this vtable
// group's vptr and release the dialog's owned objects (twice, as retail does:
// the second pass walks the same pointers through `this+4`).
// C++ equivalent:
//   NijiNetworkErrorDialog *NijiNetworkErrorDialog::vfunc_0()
//   {
//       m_vptr = (void *)0x0064b5f4;
//       if (m_p08) { func_00360380(m_p08); m_p08 = 0; }
//       if (m_p04) { operator delete(m_p04); m_p04 = 0; }
//       m_0c = m_10 = m_14 = 0;
//       if (m_p18) { m_p18->vfunc_1(); m_p18 = 0; }
//       if (m_p08) { func_00360380(m_p08); m_p08 = 0; }
//       if (m_p04) { operator delete(m_p04); m_p04 = 0; }
//       m_0c = m_10 = m_14 = 0;
//       return this;
//   }
extern "C"
{
__asm void _ZN6NetLib5Error22NijiNetworkErrorDialog7vfunc_0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, [pc, #148]
    mov     r5, #0
    str     r0, [r4]
    ldr     r0, [r4, #8]
    cmp     r0, #0
    beq     L_next04
    bl      _ZdaPv
    str     r5, [r4, #8]
L_next04
    ldr     r0, [r4, #4]
    cmp     r0, #0
    beq     L_clear
    bl      _ZdlPv
    str     r5, [r4, #4]
L_clear
    str     r5, [r4, #12]
    str     r5, [r4, #16]
    str     r5, [r4, #20]
    ldr     r0, [r4, #24]
    cmp     r0, #0
    beq     L_second
    ldr     r1, [r0]
    ldr     r1, [r1, #4]
    blx     r1
    str     r5, [r4, #24]
L_second
    add     r4, r4, #4
    ldr     r0, [r4, #4]
    cmp     r0, #0
    beq     L_next04b
    bl      _ZdaPv
    str     r5, [r4, #4]
L_next04b
    ldr     r0, [r4]
    cmp     r0, #0
    beq     L_clear2
    bl      _ZdlPv
    str     r5, [r4]
L_clear2
    str     r5, [r4, #8]
    str     r5, [r4, #12]
    sub     r0, r4, #4
    str     r5, [r4, #16]
    pop     {r4, r5, r6, pc}
    DCD 0x0064b5f4
}
}
