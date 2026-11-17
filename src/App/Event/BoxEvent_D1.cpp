// App::Event::BoxEvent::~BoxEvent @ 0x002debc8 (4-byte retail span,
// 0x002debc8..0x002debcc).
// Complete-object destructor. The class adds no members, so the only work is the
// NetEvent base teardown, which occupies the next function and is entered with a
// tail branch instead of a call.
//
// Image symbol: _ZN3App5Event8BoxEventD1Ev
//
// Lane: asm, destructor. One C++ `~BoxEvent()` definition emits the D1 and D0
// pair plus a `_ZTV` reference, while retail pins D1 here alone and keeps D0 in
// its own TU (`notes/asm_to_cpp.md`).
//
// C++ equivalent: App::Event::BoxEvent::~BoxEvent() {}   // base teardown only
#include <App/Event/BoxEvent.h>

extern "C"
{
__asm void _ZN3App5Event8BoxEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
