// App::Event::FieldDemoEvent::~FieldDemoEvent @ 0x002db8c4 (28-byte retail span,
// 0x002db8c4..0x002db8e0).
//
// Deleting destructor, vtable slot 0x4. It republishes the vptr, tears down its
// frame and tail-branches to operator delete with `this` in r0; no member needs
// destroying.
//
// Image symbol: _ZN3App5Event14FieldDemoEventD0Ev
//
// Lane: asm. The body is a destructor that stores a fixed vptr literal
// (0x00645d24, vtable 0x00645d1c + 8), and it is the deleting variant besides:
// `~FieldDemoEvent()` emits the D0/D1/D2 trio and _ZTV for the class's key
// function, while retail pins each variant separately. The `mov r0, r0` pad
// before the tail branch has no source form (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   App::Event::FieldDemoEvent::~FieldDemoEvent()   // deleting variant, slot 0x4
//   {
//       operator delete(this);
//   }
#include <App/Event/FieldDemoEvent.h>

extern "C"
{
__asm void _ZN3App5Event14FieldDemoEventD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0]
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645d24
}
}
