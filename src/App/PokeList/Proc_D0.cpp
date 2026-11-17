// App::PokeList::Proc::~Proc (deleting variant) @ 0x002ec70c (retail span
// 0x002ec70c..0x002ec748, 60 bytes), vtable slot 0x8.
// Releases the listener sub-object at +0x4: stores its vtable literal, frees the
// block at +0x18, clears the pointer and passes the object to operator delete.
//
// Image symbol: _ZN3App8PokeList4ProcD0Ev
//
// Lane: asm-dtor. The body stores the fixed literal 0x00649304 as the
// sub-object's vptr; a C++ destructor can only reference `_ZTV<Class> + 8`, and
// the class's own D0/D1 pair plus that _ZTV cannot come out of the same
// definition.
//
// C++ shape:
//   Proc::~Proc()
//   {
//       m_listener.m_pVtbl = (void**)0x00649304;   // fixed literal, no relocation
//       if (m_listener.m_pUnk18 != NULL) GflHeapFreeMemoryBlock(m_listener.m_pUnk18, NULL);
//       m_listener.m_pUnk18 = NULL;
//   }
extern "C"
{
__asm void _ZN3App8PokeList4ProcD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r1, =0x00649304
    ldr r0, [r0, #0x18]
    str r1, [r4]
    cmp r0, #0
    beq L_2ec738
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #0x14]
L_2ec738
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZdlPv
}
}
