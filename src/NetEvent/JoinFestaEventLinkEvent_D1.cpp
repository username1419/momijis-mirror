// NetEvent::JoinFestaEventLinkEvent::~JoinFestaEventLinkEvent @ 0x0043942c
// (28-byte retail span, 0x0043942c..0x00439448).
// Deleting destructor: republishes the class vptr 0x0064caa4 and tail-calls
// operator delete.
//
// Image symbol: _ZN8NetEvent23JoinFestaEventLinkEventD0Ev
//
// Lane: asm. Fixed vptr literal, D0/D1 group pin, and armcc's `mov r0, r0`
// interworking barrier between the register restore and the tail call.
//
// C++ equivalent:
//   JoinFestaEventLinkEvent::~JoinFestaEventLinkEvent() {}   // deleting form

extern "C"
{
__asm void _ZN8NetEvent23JoinFestaEventLinkEventD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0]
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064caa4
}
}
