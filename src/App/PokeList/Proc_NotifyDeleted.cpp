// App::PokeList::Proc::NotifyDeleted @ 0x002ec3a8 (68-byte retail span,
// 0x002ec3a8..0x002ec3ec).
//
// AppFrameListener slot 0: forgets one of the four helper pointers the procedure
// owns (+0x50, +0x54, +0x58, +0x5c) when it matches the argument, and leaves
// the rest untouched.
//
// Image symbol: _ZN3App8PokeList4Proc13NotifyDeletedEPv
//
// Lane: asm. The pin declares no parameter while the body compares r1 against
// each of the four members, so a C++ definition would mangle as
// ...7NotifyDeletedEPv.
//
// C++ equivalent:
//   void Proc::NotifyDeleted(void* pObject)
//   {
//       if (m_pUnk50 == pObject) m_pUnk50 = NULL;
//       else if (m_pUnk54 == pObject) m_pUnk54 = NULL;
//       else if (m_pUnk58 == pObject) m_pUnk58 = NULL;
//       else if (m_pUnk5c == pObject) m_pUnk5c = NULL;
//   }

extern "C"
{
__asm void _ZN3App8PokeList4Proc13NotifyDeletedEPv()
{
    ldr r3, [r0, #0x50]
    mov r2, #0
    cmp r3, r1
    streq r2, [r0, #0x50]
    beq L_2ec3e8
    ldr r3, [r0, #0x54]
    cmp r3, r1
    streq r2, [r0, #0x54]
    beq L_2ec3e8
    ldr r3, [r0, #0x58]
    cmp r3, r1
    streq r2, [r0, #0x58]
    beq L_2ec3e8
    ldr r3, [r0, #0x5c]
    cmp r3, r1
    streq r2, [r0, #0x5c]
L_2ec3e8
    bx lr
}
}
