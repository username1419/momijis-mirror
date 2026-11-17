// App::Event::CongratsEvent::~CongratsEvent @ 0x002db298 (16-byte retail span,
// 0x002db298..0x002db2a8).
//
// Deleting destructor, vtable slot 0x4. The class owns nothing, so the body
// tears down its own frame and tail-branches to operator delete with `this`
// still in r0.
//
// Image symbol: _ZN3App5Event13CongratsEventD0Ev
//
// Lane: asm. C++ emits the D0/D1/D2 trio from one `~CongratsEvent()` definition
// while retail pins each variant in its own TU, and the `mov r0, r0` pad armcc
// leaves between the frame teardown and the tail branch to _ZdlPv has no source
// form (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   App::Event::CongratsEvent::~CongratsEvent()   // deleting variant, slot 0x4
//   {
//       operator delete(this);
//   }
#include <App/Event/CongratsEvent.h>

extern "C"
{
__asm void _ZN3App5Event13CongratsEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
