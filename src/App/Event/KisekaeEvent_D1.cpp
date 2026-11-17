// App::Event::KisekaeEvent::~KisekaeEvent @ 0x00407058 (4-byte retail span,
// 0x00407058..0x0040705c; vtable slot 0).
// Nothing to destroy: the whole body is the `mov r0, r0` interworking pad that
// returns `this`, and no member or base destructor is reached from here.
//
// Image symbol: _ZN3App5Event12KisekaeEventD1Ev
//
// C++ equivalent: `~KisekaeEvent() {}`.
//
// Lane: asm. The span is exactly the `mov r0, r0` pad, which no source form
// emits, and the class header declares this destructor as the first virtual, so
// a C++ definition makes the TU the key function: armcc would place the
// deleting sibling 0x002d9cb4 and a _ZTVN3App5Event12KisekaeEventE reference,
// neither of which has a scatter region.
#include <App/Event/KisekaeEvent.h>

extern "C"
{
__asm void _ZN3App5Event12KisekaeEventD1Ev()
{
    mov r0, r0
}
}
