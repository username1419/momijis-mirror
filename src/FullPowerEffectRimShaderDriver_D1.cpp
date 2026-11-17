// FullPowerEffectRimShaderDriver::~FullPowerEffectRimShaderDriver @ 0x002c8b78
// (124-byte retail span, 0x002c8b78..0x002c8bf4).
//
// Non-deleting destructor (vtable slot 0x00). Writes the primary vptr 0x0063d958
// and the interface vptr 0x0063d970 at +0x08, releases the object at +0x18
// through its slot 0x10 with the interface value at +0x0c, then releases the two
// objects at +0x14 and +0x10 through slot 0x04, clearing each slot.
//
// Image symbol: _ZN30FullPowerEffectRimShaderDriverD1Ev
//
// Lane: asm. The two vptr stores are fixed data-tail literals, which a C++
// definition spells as relocatable `_ZTV` references and which also bring the D0
// variant; the three releases are calls through slot 0x04/0x10 of objects the
// header types `void*`.
//
// C++ equivalent:
//   FullPowerEffectRimShaderDriver::~FullPowerEffectRimShaderDriver()
//   {
//       if (m_pUnk18 != NULL)
//           m_pUnk18->vfunc_4(m_unkC);
//       delete m_pUnk14;
//       delete m_pUnk10;
//   }

#include <FullPowerEffectRimShaderDriver.h>

extern "C"
{
__asm void _ZN30FullPowerEffectRimShaderDriverD1Ev()
{
    ldr r1, [pc, #112]
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    add r2, r1, #24
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_002c8bac
    ldr r1, [r0]
    ldr r2, [r1, #16]
    ldr r1, [r4, #12]
    blx r2
L_002c8bac
    ldr r0, [r4, #20]
    mov r5, #0
    cmp r0, #0
    beq L_002c8bcc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #20]
L_002c8bcc
    ldr r0, [r4, #16]
    cmp r0, #0
    beq L_002c8be8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]
L_002c8be8
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0063d958
}
}
