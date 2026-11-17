// App::Event::SuperTrainingEvent::~SuperTrainingEvent (deleting) @ 0x002ddce4
// (16-byte retail span, 0x002ddce4..0x002ddcf4).
// Vtable slot 0x4, the deleting destructor. No member needs tearing down, so it
// frees the object through _ZdlPv in the tail position; the empty frame with the
// `mov r0, r0` barrier is all that is left around the branch.
//
// Image symbol: _ZN3App5Event18SuperTrainingEventD0Ev
//
// Lane: asm, destructor. One C++ destructor definition emits the D1 and D0 pair
// plus a `_ZTV` reference, and it never emits the `mov r0, r0` interworking
// barrier retail keeps inside the otherwise empty frame.
//
// C++ equivalent: delete this;   // D0 only
#include <App/Event/SuperTrainingEvent.h>

extern "C"
{
__asm void _ZN3App5Event18SuperTrainingEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
