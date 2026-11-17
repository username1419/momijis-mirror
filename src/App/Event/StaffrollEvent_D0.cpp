// App::Event::StaffrollEvent deleting destructor, vtable slot 0x4 @ 0x002dbef0
// (28-byte retail span, 0x002dbef0..0x002dbf0c; the trailing word is the vptr
// literal in the function's pool).
// Restores the StaffrollEvent vtable and tail-calls operator delete; the event
// holds only its location record, so nothing else is torn down.
//
// Image symbol: _ZN3App5Event14StaffrollEventD0Ev
//
// Embedded asm: the vptr store is a fixed literal (0x00645d6c, vtable + 8) and a
// C++ destructor definition would also emit the D1/D2 variants and reference
// _ZTVN3App5Event14StaffrollEventE, which has no scatter region.
//
// C++ shape: vptr = 0x00645d6c; operator delete(this);
#include <App/Event/StaffrollEvent.h>

extern "C"
{
__asm void _ZN3App5Event14StaffrollEventD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0]
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645d6c
}
}
