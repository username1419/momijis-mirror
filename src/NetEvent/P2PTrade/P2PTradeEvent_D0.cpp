// NetEvent::P2PTrade::P2PTradeEvent deleting destructor @ 0x0043d1f0 (retail span
// 0x0043d1f0..0x0043d200, 16 bytes), vtable slot 0x4.
// Runs the NetEventBase destructor and frees the object with operator delete; no state of its
// own is released.
//
// Image symbol: _ZN8NetEvent8P2PTrade13P2PTradeEventD0Ev
//
// Embedded asm: the deleting form is a fixed `b` to the shared operator-delete leaf after the
// base destructor, which armcc does not lay out from a C++ destructor body.

extern "C"
{
// C++ shape: run NetEventBase::~NetEventBase, then operator delete(this).
__asm void _ZN8NetEvent8P2PTrade13P2PTradeEventD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
