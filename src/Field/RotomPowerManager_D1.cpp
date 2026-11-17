// Field::RotomPower::RotomPowerManager::~RotomPowerManager @ 0x0037e074 (retail span
// 0x0037e074..0x0037e0b0, 60 bytes, ends in the vptr literal 0x00649bbc).
// Complete-object destructor: publishes the class vptr, then deletes the owned object at
// +0x24 through its slot 1 and clears the pointer.
//
// Image symbol: _ZN5Field10RotomPower17RotomPowerManagerD1Ev
//
// Embedded asm: the vptr store is a fixed literal, which no C++ spelling produces without a
// _ZTV reference the linker can place here.

#include <Field/RotomPower.h>

extern "C"
{
// C++: RotomPowerManager::~RotomPowerManager() { delete m_pObject24; }  // +0x24 is owned
__asm void _ZN5Field10RotomPower17RotomPowerManagerD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r1, [pc, #36]
    cmp r0, #0
    str r1, [r4]
    beq L_0037e0a4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #36]
L_0037e0a4
    mov r0, r4
    pop {r4, pc}
    DCD 0x00649bbc
}
}
