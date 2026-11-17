// NetEvent::MiracleTrade::MiracleTradeEvent::~MiracleTradeEvent (deleting) @ 0x0043466c
// (retail span 0x0043466c..0x0043467c, 16 bytes), vtable slot 0x4.
// The event adds no members and stores no vptr of its own, so the body runs the
// NetEventBase destructor and frees the event.
//
// Image symbol: _ZN8NetEvent12MiracleTrade17MiracleTradeEventD0Ev
//
// Lane: assembly. A C++ destructor definition emits the D0/D1 pair, and the D1 half is
// a different pinned function; the retail shape also keeps the empty `push {r4,lr}`
// frame around the base call and the bare `b _ZdlPv` tail that C++ replaces with a call.
//
// C++ shape: ~MiracleTradeEvent() { }   // deleting form: base destructor, then free

extern "C"
{
__asm void _ZN8NetEvent12MiracleTrade17MiracleTradeEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
