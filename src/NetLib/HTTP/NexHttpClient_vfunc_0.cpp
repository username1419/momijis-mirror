// NetLib::HTTP::NexHttpClient::vfunc_0 @ 0x003ebbdc (108-byte retail span,
// 0x003ebbdc..0x003ebc48; the last word is the 0x0064b4c8 vptr).
// Primary vtable slot 0x00: restores the class vptr and, when the client is
// initialised (byte at +0x04), releases the two owned sub-objects at +0x0c and
// +0x20 through their vtable slot 0x04, clears the initialised and +0x05 flags
// and returns the object.
//
// Image symbol: _ZN6NetLib4HTTP13NexHttpClient7vfunc_0Ev
//
// Lane: asm. The first store is the fixed vptr literal 0x0064b4c8, which C++ can
// only spell as `_ZTV<Class> + 8`; the string `DirectStream` that names this type
// lives in the raw rodata tail, so no header exists for the class and the vtable
// has no scatter region (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   NexHttpClient* NexHttpClient::vfunc_0()
//   {
//       m_vptr = (void*)0x0064b4c8;
//       if (m_bInitialised04)
//       {
//           if (m_p0c) { m_p0c->vfunc_1(); m_p0c = NULL; }
//           if (m_p20) { m_p20->vfunc_1(); m_p20 = NULL; }
//           m_bInitialised04 = 0;
//           m_bUnk05 = 0;
//       }
//       return this;
//   }

extern "C"
{
__asm void _ZN6NetLib4HTTP13NexHttpClient7vfunc_0Ev()
{
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, [pc, #88]
    str     r0, [r4]
    ldrb    r0, [r4, #4]
    cmp     r0, #0
    beq     L_done
    ldr     r0, [r4, #12]
    mov     r5, #0
    cmp     r0, #0
    beq     L_next20
    ldr     r1, [r0]
    ldr     r1, [r1, #4]
    blx     r1
    str     r5, [r4, #12]
L_next20
    ldr     r0, [r4, #32]
    cmp     r0, #0
    beq     L_clear
    ldr     r1, [r0]
    ldr     r1, [r1, #4]
    blx     r1
    str     r5, [r4, #32]
L_clear
    strb    r5, [r4, #4]
    strb    r5, [r4, #5]
L_done
    mov     r0, r4
    pop     {r4, r5, r6, pc}
    DCD 0x0064b4c8
}
}
