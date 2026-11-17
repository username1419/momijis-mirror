// app::tool::TimerIconUIView::~TimerIconUIView, deleting variant @ 0x002f8ee4
// (52-byte retail span, 0x002f8ee4..0x002f8f18).
// Releases the view's input plumbing and 2D resources before the object goes
// away: ReleaseButtonManager (func_002edd88) and Delete2D (func_002eec24) run
// first, then app::ui::UIView's complete-object destructor, then operator delete.
//
// Image symbol: _ZN3app4tool15TimerIconUIViewD0Ev
//
// Lane: asm. The span ends in `b _ZdlPv`, which no C++ destructor body contains.
// Retail also stores the vptr literal 0x00646b7c (the class table at 0x00646b74
// plus 8) where C++ stores a _ZTVN3app4tool15TimerIconUIViewE reference, and
// ~TimerIconUIView is the first virtual declared in
// include/app/tool/TimerIconUIView.h, so a C++ definition is the key function: it
// would place _ZTV in this TU, which has no scatter region, besides emitting the
// complete-object variant retail keeps at 0x002f8f18.
#include <app/tool/TimerIconUIView.h>

extern "C"
{
__asm void _ZN3app4tool15TimerIconUIViewD0Ev()
{
    IMPORT func_002edd88
    IMPORT func_002eec24
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00646b7c
    str r0, [r4]
    mov r0, r4
    bl func_002edd88
    mov r0, r4
    bl func_002eec24
    mov r0, r4
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
