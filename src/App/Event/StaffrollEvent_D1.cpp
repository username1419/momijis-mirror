// App::Event::StaffrollEvent complete-object destructor, vtable slot 0x0 @
// 0x002dbf0c (16-byte retail span, 0x002dbf0c..0x002dbf1c; the trailing word is
// the vptr literal in the function's pool).
// Restores the StaffrollEvent vtable and tail-calls the GameSys::GameEvent base
// destructor, which owns the rest of the teardown.
//
// Image symbol: _ZN3App5Event14StaffrollEventD1Ev
//
// Embedded asm: the vptr store is a fixed literal (0x00645d6c, vtable + 8) and a
// C++ destructor definition would emit the D0/D2 variants and reference
// _ZTVN3App5Event14StaffrollEventE, which has no scatter region.
//
// C++ shape: vptr = 0x00645d6c; GameEvent::~GameEvent();
#include <App/Event/StaffrollEvent.h>

extern "C"
{
__asm void _ZN3App5Event14StaffrollEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00645d6c
}
}
