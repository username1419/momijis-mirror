// Field::RotomPower::RotomPowerManager::~RotomPowerManager @ 0x0037e030
// (68-byte retail span, 0x0037e030..0x0037e074; the vptr word ends the span).
// Deleting destructor, primary vtable slot 0x04: rewrites the vptr to the
// RotomPowerManager table, releases the owned heap object at +0x24 through its
// virtual slot 0x04 (so its deleting destructor runs), clears the member and
// tail-branches into operator delete. The complete destructor at 0x0037e074 does
// the same without the delete.
//
// Image symbol: _ZN5Field10RotomPower17RotomPowerManagerD0Ev
//
// Embedded asm: the body stores the fixed vptr 0x00649bbc (vtable 0x00649bb4 plus
// 8) before it deletes the owned object, and ends in the operator delete tail
// branch. A C++ destructor definition would reference `_ZTVRotomPowerManager`,
// which lives in the raw data tail with no scatter region, and would still emit
// the complete form into the same TU.
#include <Field/RotomPower.h>

extern "C"
{
// C++ shape: `~RotomPowerManager() { delete m_pObject24; }` as armcc generates it,
// with the deleting form adding operator delete(this).
__asm void _ZN5Field10RotomPower17RotomPowerManagerD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #52]
    ldr r1, [r0, #36]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_0037e064
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #36]
L_0037e064
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00649bbc
}
}
