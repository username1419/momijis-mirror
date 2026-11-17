// NetEvent::Connection::ConnectionEvent::~ConnectionEvent (deleting) @
// 0x0043289c (16-byte retail span, 0x0043289c..0x004328ac).
// Vtable slot 0x4 of the online connection event: run the base destructor, then
// release the event through operator delete.
//
// Image symbol: _ZN8NetEvent10Connection15ConnectionEventD0Ev
//
// Lane: asm. Same split as the complete-object slot: `delete this` in a C++
// destructor would emit both D0 and D1 in one section and reference `_ZTV`,
// whose bytes live in the raw data tail.
//
// C++ equivalent:
//   NetEvent::Connection::ConnectionEvent::~ConnectionEvent()   // +0x04
//   {
//       delete this;
//   }
extern "C"
{
__asm void _ZN8NetEvent10Connection15ConnectionEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
