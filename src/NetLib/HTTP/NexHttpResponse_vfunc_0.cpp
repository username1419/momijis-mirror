// NetLib::HTTP::NexHttpResponse vtable slot 0x0: store this vtable group's vptr
// and release the nex object at +4 (reset its internal range first).
// Returns this.
// C++ equivalent:
//   NexHttpResponse *NexHttpResponse::vfunc_0()
//   {
//       m_vptr = (void *)0x0064b4d8;
//       if (m_p04) {
//           if (m_p04->begin != m_p04->end) m_p04->end = m_p04->begin;
//           nn::nex::MemoryManager::Free(*(void **)m_p04);
//           nn::nex::RootObject::operator delete(m_p04);
//           m_p04 = 0;
//       }
//       return this;
//   }
extern "C"
{
__asm void _ZN6NetLib4HTTP15NexHttpResponse7vfunc_0Ev()
{
    IMPORT func_0019220c
    IMPORT func_0017b9ec
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, [pc, #92]
    str     r0, [r4]
    ldr     r1, [r4, #4]
    cmp     r1, #0
    beq     L_done
    ldr     r0, [r1, #4]
    ldr     r2, [r1]
    mov     r6, #0
    cmp     r2, r0
    beq     L_free
    sub     r2, r0, r2
    sub     r0, r0, r2
    str     r0, [r1, #4]
    ldr     r0, [r4, #4]
    cmp     r0, #0
    beq     L_clear
L_free
    ldr     r5, [r4, #4]
    ldr     r0, [r5]
    bl      func_0019220c
    mov     r0, r5
    nop
    bl      func_0017b9ec
L_clear
    str     r6, [r4, #4]
L_done
    mov     r0, r4
    pop     {r4, r5, r6, pc}
    DCD 0x0064b4d8
}
}
