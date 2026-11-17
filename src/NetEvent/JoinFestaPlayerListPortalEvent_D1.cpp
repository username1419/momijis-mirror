// NetEvent::JoinFestaPlayerListPortalEvent::~JoinFestaPlayerListPortalEvent @
// 0x0043a498 (68-byte retail span, 0x0043a498..0x0043a4dc).
// Deleting destructor: republishes the class vptr 0x0064cbe0 and the second table
// at +0x18, destroys the three 0x248-byte elements at +0x58 through
// __aeabi_vec_dtor, chains NetEventBase::~NetEventBase and tail-calls operator
// delete.
//
// Image symbol: _ZN8NetEvent30JoinFestaPlayerListPortalEventD0Ev
//
// Lane: asm. Fixed vptr literal, D0/D1 group pin, and the inlined array
// destructor call takes the element destructor 0x00484f30 as a literal word; both
// the second table store and the element count are raw offsets.
//
// C++ equivalent:
//   JoinFestaPlayerListPortalEvent::~JoinFestaPlayerListPortalEvent()
//   {
//       // m_aElements58[3] (0x248 bytes each) destroyed here, then
//       // NetEventBase::~NetEventBase(), then operator delete
//   }

extern "C"
{
__asm void _ZN8NetEvent30JoinFestaPlayerListPortalEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    IMPORT __aeabi_vec_dtor
    ldr r1, [pc, #52]
    push {r4, lr}
    mov r4, r0
    add r2, r1, #40
    str r2, [r0, #24]
    str r1, [r0]
    ldr r1, [pc, #32]
    mov r3, #3
    mov r2, #584
    add r0, r0, #88
    blx __aeabi_vec_dtor
    mov r0, r4
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064cbe0
    DCD 0x00484f30
}
}
