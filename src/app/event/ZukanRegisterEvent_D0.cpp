// app::event::ZukanRegisterEvent::~ZukanRegisterEvent @ 0x0031ad8c (retail span
// 0x0031ad8c..0x0031add0, 68 bytes; the last word is the vptr literal).
// Deleting destructor: it stores the vptr literal 0x0064722c, destroys the five
// App::PokeList::IntermediateData members from the highest offset down (+0x134,
// +0xb8, +0x90, +0x68, +0x40) and frees the event storage. The event system
// reaches it when the registration event object is deleted.
//
// Image symbol: _ZN3app5event18ZukanRegisterEventD0Ev
//
// C++ equivalent: vptr = (void*)0x0064722c;
//                 IntermediateData::~IntermediateData() on +0x134, +0xb8, +0x90,
//                 +0x68 and +0x40, then operator delete(this);
//
// Lane: asm. Deleting-destructor pin (the D1 twin sits at 0x0031add0) that also
// stores a fixed vptr literal: C++ emits D0/D1/D2 as one group, reaches the vptr
// through `_ZTVN3app5event18ZukanRegisterEventE + 8` instead of the literal, and
// leaves a `mov r0, r0` interworking barrier out altogether. The three shapes are
// the blockers notes/asm_to_cpp.md lists.
#include <app/event/ZukanRegisterEvent.h>

extern "C"
{
__asm void _ZN3app5event18ZukanRegisterEventD0Ev()
{
    IMPORT func_002e7c40
    IMPORT _ZdlPv
    ldr r1, [pc, #56]
    push {r4, lr}
    str r1, [r0], #308
    bl func_002e7c40
    sub r0, r0, #124
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #64
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064722c
}
}
