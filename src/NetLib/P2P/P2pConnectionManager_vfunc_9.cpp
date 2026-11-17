// NetLib::P2P::P2pConnectionManager vtable slot 0x24: reset the three vptrs of
// the multiple-inheritance group, re-acquire the member at +0x60 and release
// every owned member, then clear the managed singleton pointer at 0x006a396c
// (asserting it was set).
// C++ equivalent:
//   void P2pConnectionManager::vfunc_9()
//   {
//       m_vptr   = (void *)0x0064b410;   // this vtable group
//       m_vptr04 = (void *)0x0064b458;
//       m_vptr08 = (void *)0x0064b474;
//       func_003e48ec(&m_obj60);
//       if (m_p50) { func_0019220c(*m_p50); func_0017b9ec(m_p50); }
//       if (m_p28) { m_p28->vfunc_1(); m_p28 = 0; }
//       if (m_p80) { m_p80->vfunc_1(); m_p80 = 0; }
//       if (m_p20) { m_p20->vfunc_1(); m_p20 = 0; }
//       if (m_p18) { m_p18->vfunc_2(); m_p18 = 0; }
//       if (m_p1c) { operator delete(m_p1c); m_p1c = 0; }
//       func_004769a0(&m_timeout90);
//       if (*p_006a396c == 0) gfl2::debug::GFLassertStop(0, 0, 0);
//       *p_006a396c = 0;
//   }
extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager7vfunc_9Ev()
{
    IMPORT func_003e48ec
    IMPORT func_0019220c
    IMPORT func_0017b9ec
    IMPORT _ZN9NetAppLib4Util13NetAppTimeoutD1Ev
    IMPORT _ZdlPv
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    ldr     r1, [pc, #268]
    push    {r4, r5, r6, lr}
    mov     r4, r0
    add     r3, r4, #4
    add     r0, r1, #0x48
    add     r2, r1, #0x64
    str     r1, [r4]
    stm     r3, {r0, r2}
    add     r0, r4, #0x60
    bl      func_003e48ec
    ldr     r0, [r4, #0x50]
    cmp     r0, #0
    beq     L_next28
    mov     r5, r0
    ldr     r0, [r0]
    bl      func_0019220c
    mov     r0, r5
    bl      func_0017b9ec
L_next28
    ldr     r0, [r4, #0x28]
    mov     r5, #0
    cmp     r0, #0
    beq     L_next80
    ldr     r1, [r0]
    ldr     r1, [r1, #4]
    blx     r1
    str     r5, [r4, #0x28]
L_next80
    ldr     r0, [r4, #0x80]
    cmp     r0, #0
    beq     L_next20
    ldr     r1, [r0]
    ldr     r1, [r1, #4]
    blx     r1
    str     r5, [r4, #0x80]
L_next20
    ldr     r0, [r4, #0x20]
    cmp     r0, #0
    beq     L_next18
    ldr     r1, [r0]
    ldr     r1, [r1, #4]
    blx     r1
    str     r5, [r4, #0x20]
L_next18
    ldr     r0, [r4, #0x18]
    cmp     r0, #0
    beq     L_next1c
    ldr     r1, [r0]
    ldr     r1, [r1, #8]
    blx     r1
    str     r5, [r4, #0x18]
L_next1c
    ldr     r0, [r4, #0x1c]
    cmp     r0, #0
    beq     L_timeout
    mov     r0, r0
    nop
    nop
    bl      _ZdlPv
    str     r5, [r4, #0x1c]
L_timeout
    add     r0, r4, #0x90
    bl      _ZN9NetAppLib4Util13NetAppTimeoutD1Ev
    ldr     r6, [pc, #44]
    sub     r4, r0, #0x90
    ldr     r0, [r6]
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
    DCD 0x0064b410
    DCD 0x006a396c
}
}
