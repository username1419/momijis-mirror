// NetEvent::Connection::ConnectionEvent::~ConnectionEvent (complete object) @
// 0x004328ac (4-byte retail span, 0x004328ac..0x004328b0).
// Vtable slot 0x0 of the online connection event. It holds no state of its own,
// so the complete-object destructor is a tail branch to the NetEvent event base
// destructor.
//
// Image symbol: _ZN8NetEvent10Connection15ConnectionEventD1Ev
//
// Lane: asm. A C++ `~ConnectionEvent() {}` also emits the deleting destructor
// D0 (and a `_ZTV` reference would come with the vptr store), while retail keeps
// the two slots in separate 4- and 16-byte regions, so only the bare tail branch
// fills this span.
//
// C++ equivalent:
//   NetEvent::Connection::ConnectionEvent::~ConnectionEvent()   // +0x00
//   {
//   }
extern "C"
{
__asm void _ZN8NetEvent10Connection15ConnectionEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
