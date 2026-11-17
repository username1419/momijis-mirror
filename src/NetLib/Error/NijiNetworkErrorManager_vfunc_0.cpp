// NetLib::Error::NijiNetworkErrorManager vtable slot 0x0: store this vtable
// group's vptr, release the owned objects at +0x18/+0x14 (twice, through
// `this+0x14` on the second pass) and clear the managed singleton pointer at
// 0x006a3974 (asserting it was set).
// C++ equivalent:
//   NijiNetworkErrorManager *NijiNetworkErrorManager::vfunc_0()
//   {
//       m_vptr = (void *)0x0064b604;
//       if (m_p18) { func_00360380(m_p18); m_p18 = 0; }
//       if (m_p14) { operator delete(m_p14); m_p14 = 0; }
//       m_1c = m_20 = m_24 = 0;
//       this += 0x14;
//       if (m_p18) {
//           func_00360380(m_p18); m_p18 = 0;
//           if (m_p14) { operator delete(m_p14); m_p14 = 0; }
//       }
//       m_1c = m_20 = m_24 = 0;
//       this -= 0x14;
//       if (*p_006a3974 == 0) gfl2::debug::GFLassertStop(0, 0, 0);
//       *p_006a3974 = 0;
//       return this;
//   }
//
// The csv span also covers the un-split neighbour at 0x003f17e0, reproduced
// below so the retail bytes of the span stay contiguous.
extern "C"
{
__asm void _ZN6NetLib5Error23NijiNetworkErrorManager7vfunc_0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT func_003f9bb4
    IMPORT func_003f9c20
    IMPORT func_003f9bcc
    IMPORT func_00107e84
    IMPORT func_00107c28
    IMPORT func_002880a0
    IMPORT func_003f9b8c
    IMPORT func_003f9be4
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, [pc, #160]
    mov     r5, #0
    str     r0, [r4]
    ldr     r0, [r4, #24]
    cmp     r0, #0
    beq     L_next14
    bl      _ZdaPv
    str     r5, [r4, #24]
L_next14
    ldr     r0, [r4, #20]
    cmp     r0, #0
    beq     L_clear
    bl      _ZdlPv
    str     r5, [r4, #20]
L_clear
    str     r5, [r4, #28]
    str     r5, [r4, #32]
    str     r5, [r4, #36]
    add     r4, r4, #20
    ldr     r0, [r4, #4]
    cmp     r0, #0
    beq     L_singleton
    bl      _ZdaPv
    str     r5, [r4, #4]
    ldr     r0, [r4]
    cmp     r0, #0
    beq     L_singleton
    bl      _ZdlPv
    str     r5, [r4]
L_singleton
    ldr     r6, [pc, #56]
    str     r5, [r4, #8]
    str     r5, [r4, #12]
    str     r5, [r4, #16]
    ldr     r0, [r6]
    sub     r4, r4, #20
    cmp     r0, #0
    bne     L_done
    mov     r2, #0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_done
    mov     r0, r4
    str     r5, [r6]
    pop     {r4, r5, r6, pc}
    DCD 0x0064b604
    DCD 0x006a3974
    // Un-split neighbour FUN_003f17e0 (inside this slot's span): initialise the
    // WiFi P2P/NEX adapter state and return the field at +0xf70.
    push    {r4, lr}
    sub     sp, sp, #8
    mov     r4, r0
    bl      func_003f9bb4
    mov     r0, sp
    bl      func_003f9c20
    mov     r0, sp
    bl      func_003f9bcc
    mov     r0, #0
    strh    r0, [r4, #8]
    strb    r0, [r4, #0xee4]
    strb    r0, [r4, #0xee5]
    strb    r0, [r4, #0xee6]
    bl      func_00107e84
    cmp     r0, #0
    bne     L_nb2
    bl      func_00107c28
    cmp     r0, #0
    bne     L_nb2
    mov     r1, r4
    add     r0, sp, #4
    bl      func_002880a0
L_nb2
    nop
    bl      func_00107e84
    cmp     r0, #0
    nop
    bne     L_nb3
    bl      func_00107c28
    cmp     r0, #0
    nop
    bne     L_nb3
    bl      func_003f9b8c
    mov     r0, sp
    nop
    bl      func_003f9be4
L_nb3
    ldr     r4, [r4, #0xf70]
    mov     r0, sp
    mov     r0, r0
    add     sp, sp, #8
    mov     r0, r4
    pop     {r4, pc}
}
}
