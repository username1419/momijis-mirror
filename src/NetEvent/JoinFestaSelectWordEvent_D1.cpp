// NetEvent::JoinFestaSelectWord::JoinFestaSelectWordEvent::~JoinFestaSelectWordEvent
// @ 0x00438978 (16-byte retail span, 0x00438978..0x00438988).
// Deleting destructor. No members need releasing, so the body only tail-calls
// operator delete.
//
// Image symbol: _ZN8NetEvent19JoinFestaSelectWord24JoinFestaSelectWordEventD0Ev
//
// Lane: asm. D0/D1 group pin plus armcc's `mov r0, r0` interworking barrier
// between the register restore and the tail call.
//
// C++ equivalent:
//   JoinFestaSelectWordEvent::~JoinFestaSelectWordEvent() {}   // deleting form

extern "C"
{
__asm void _ZN8NetEvent19JoinFestaSelectWord24JoinFestaSelectWordEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
