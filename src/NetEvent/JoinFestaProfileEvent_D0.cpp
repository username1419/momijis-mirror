// NetEvent::JoinFestaProfile::JoinFestaProfileEvent::~JoinFestaProfileEvent @
// 0x004370ec (retail span 0x004370ec..0x004370fc, 16 bytes).
//
// Deleting destructor at vtable slot +0x4. No base destructor is called, so
// nothing is destroyed at this level and the body only hands the storage to
// operator delete.
//
// Image symbol: _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEventD0Ev
//
// Lane: asm. Deleting destructor, and the frame is armcc's shape for one:
// `push {r4, lr}`, the `mov r0, r0` interworking pad of an empty body,
// `pop {r4, lr}` and a tail `b _ZdlPv`. C++ writes neither the frame nor the pad
// around the delete the compiler appends, and the class has no header for the
// destructor to be declared in.
//
// C++ equivalent:
//   JoinFestaProfileEvent::~JoinFestaProfileEvent() {}   // +0x04 deleting
extern "C"
{
__asm void _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
