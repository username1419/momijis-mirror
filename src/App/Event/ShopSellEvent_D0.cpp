// App::Event::ShopSellEvent::~ShopSellEvent @ 0x002db4b8 (16-byte retail span,
// 0x002db4b8..0x002db4c8).
//
// Deleting destructor, vtable slot 0x4. The class owns nothing, so the body tears
// down its own frame and tail-branches to operator delete with `this` in r0.
//
// Image symbol: _ZN3App5Event13ShopSellEventD0Ev
//
// Lane: asm. C++ emits the D0/D1/D2 trio from one `~ShopSellEvent()` definition
// while retail pins each variant in its own TU, and the `mov r0, r0` pad armcc
// leaves between the frame teardown and the tail branch to _ZdlPv has no source
// form (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   App::Event::ShopSellEvent::~ShopSellEvent()   // deleting variant, slot 0x4
//   {
//       operator delete(this);
//   }
#include <App/Event/ShopSellEvent.h>

extern "C"
{
__asm void _ZN3App5Event13ShopSellEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
