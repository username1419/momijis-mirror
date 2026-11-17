// NetEvent::JoinFestaOpenList::JoinFestaOpenListEvent
// ~JoinFestaOpenListEvent (complete object) @ 0x00437da4 (4-byte retail span,
// 0x00437da4..0x00437da8).
// Vtable slot 0x0: the list event owns nothing past the NetEvent event base, so
// the destructor is a tail branch to the base destructor.
//
// Image symbol: _ZN8NetEvent17JoinFestaOpenList22JoinFestaOpenListEventD1Ev
//
// Lane: asm. A C++ `~JoinFestaOpenListEvent() {}` also emits the deleting
// destructor D0, while retail keeps the two slots in separate 4- and 16-byte
// regions, so only the bare tail branch fills this span.
//
// C++ equivalent:
//   NetEvent::JoinFestaOpenList::JoinFestaOpenListEvent
//   ::~JoinFestaOpenListEvent()   // +0x00
//   {
//   }
extern "C"
{
__asm void _ZN8NetEvent17JoinFestaOpenList22JoinFestaOpenListEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
