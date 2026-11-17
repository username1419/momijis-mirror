// NetEvent::JoinFestaOpenList::JoinFestaOpenListEvent deleting destructor
// @ 0x00437d94 (retail span 0x00437d94..0x00437da4, 16 bytes).
// Runs NetEvent::NetEventBase's complete-object destructor and then frees the
// event. It is vtable slot +0x04 of the open-list event.
//
// Image symbol: _ZN8NetEvent17JoinFestaOpenList22JoinFestaOpenListEventD0Ev
//
// Lane: asm, destructor pair. One C++ definition of
// `~JoinFestaOpenListEvent()` emits both D0 and D1 plus a relocatable _ZTV
// reference, while retail pins D0 alone and reaches the base D1 directly before
// the operator delete tail call.
//
// C++ equivalent:
//   ~JoinFestaOpenListEvent() { delete this; }
extern "C"
{
__asm void _ZN8NetEvent17JoinFestaOpenList22JoinFestaOpenListEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
