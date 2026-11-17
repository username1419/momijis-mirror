// NetEvent::JoinFestaPlayerListSelectMulti::JoinFestaPlayerListSelectMultiEvent
// ~JoinFestaPlayerListSelectMultiEvent (complete object) @ 0x0043a610 (4-byte
// retail span, 0x0043a610..0x0043a614).
// Vtable slot 0x0: the multi-selection event owns nothing past the NetEvent
// event base, so the destructor is a tail branch to the base destructor.
//
// Image symbol: _ZN8NetEvent30JoinFestaPlayerListSelectMulti35JoinFestaPlayerListSelectMultiEventD1Ev
//
// Lane: asm. A C++ `~JoinFestaPlayerListSelectMultiEvent() {}` also emits the
// deleting destructor D0, while retail keeps the two slots in separate 4- and
// 16-byte regions, so only the bare tail branch fills this span.
//
// C++ equivalent:
//   NetEvent::JoinFestaPlayerListSelectMulti
//   ::JoinFestaPlayerListSelectMultiEvent::~JoinFestaPlayerListSelectMultiEvent()   // +0x00
//   {
//   }
extern "C"
{
__asm void _ZN8NetEvent30JoinFestaPlayerListSelectMulti35JoinFestaPlayerListSelectMultiEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
