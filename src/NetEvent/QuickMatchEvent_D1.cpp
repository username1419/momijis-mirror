// NetEvent::QuickMatch::QuickMatchEvent::~QuickMatchEvent @ 0x00432d34 (4-byte
// retail span, 0x00432d34..0x00432d38).
// Vtable slot 0x00, complete object. The event holds no state of its own, so the
// destructor is a tail branch to the NetEvent event base destructor.
//
// Image symbol: _ZN8NetEvent10QuickMatch15QuickMatchEventD1Ev
//
// Lane: asm. A C++ `~QuickMatchEvent() {}` also emits the deleting destructor D0
// in the same section and stores the class vptr (`_ZTV`, which has no scatter
// region), while retail keeps the two slots in separate 4- and 16-byte regions, so
// only the bare tail branch fills this span.
//
// C++ equivalent: NetEvent::QuickMatch::QuickMatchEvent::~QuickMatchEvent() { }   // +0x00
extern "C"
{
__asm void _ZN8NetEvent10QuickMatch15QuickMatchEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
