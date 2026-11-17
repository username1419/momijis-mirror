// GameSys::AlolaTime complete destructor (vtable slot 0x00): restores the vptr
// (0x0064bbb4) only; the embedded date has no destructor.
// C++ equivalent: AlolaTime::~AlolaTime() { m_vptr = (void*)0x0064bbb4; }
//
// Retail span 0x00406f4c..0x00406f68 (28 bytes).
#include <GameSys/AlolaTime.h>

extern "C"
{
__asm void _ZN7GameSys9AlolaTimeD1Ev()
{
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0], #8
    mov r0, r0
    sub r0, r0, #8
    pop {r4, pc}
    DCD 0x0064bbb4
}
}
