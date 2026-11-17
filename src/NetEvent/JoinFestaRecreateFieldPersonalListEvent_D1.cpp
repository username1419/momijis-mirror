// NetEvent::JoinFestaRecreateFieldPersonalListEvent::~JoinFestaRecreateFieldPersonalListEvent
// (deleting) @ 0x0043abd0 (retail span 0x0043abd0..0x0043abe0, 16 bytes).
// The deleting destructor (vtable slot +0x4): the event owns nothing, so the slot is
// only operator delete.
//
// Image symbol: _ZN8NetEvent39JoinFestaRecreateFieldPersonalListEventD0Ev
//
// Lane: assembly. The body is the deleting half of a destructor, which C++ emits
// together with D1 and D2 from one `~JoinFestaRecreateFieldPersonalListEvent()`; the
// destructor is also the class's first declared virtual, so this TU would be its key
// function and emit _ZTVN8NetEvent39JoinFestaRecreateFieldPersonalListEventE, whose
// bytes retail keeps in the raw data tail. The `mov r0, r0` between the frame push and
// pop is interworking padding that no source form emits either.

extern "C"
{
__asm void _ZN8NetEvent39JoinFestaRecreateFieldPersonalListEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
