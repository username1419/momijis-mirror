// NetEvent::P2PTrade::P2PTradeEvent::~P2PTradeEvent @ 0x0043d200 (retail span
// 0x0043d200..0x0043d204, 4 bytes).
//
// Complete-object destructor at vtable slot +0x0. Nothing is owned at this level,
// so the body is a bare tail branch into NetEventBase::~NetEventBase, the chain
// that reaches GameSys::GameEvent.
//
// Image symbol: _ZN8NetEvent8P2PTrade13P2PTradeEventD1Ev
//
// Lane: asm. Complete-object destructor: a single `b _ZN8NetEvent12NetEventBaseD1Ev`
// with no frame, no vptr store and no adjust, and a destructor cannot be written
// as an ordinary C++ function at all.
//
// C++ equivalent:
//   P2PTradeEvent::~P2PTradeEvent() {}   // +0x00 complete; base destructor only
extern "C"
{
__asm void _ZN8NetEvent8P2PTrade13P2PTradeEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
