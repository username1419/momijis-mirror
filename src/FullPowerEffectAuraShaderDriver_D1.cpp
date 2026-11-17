// FullPowerEffectAuraShaderDriver::~FullPowerEffectAuraShaderDriver @ 0x002c9168
// (116-byte retail span, 0x002c9168..0x002c91dc).
//
// Non-deleting destructor (vtable slot 0x00). Writes the primary vptr 0x0063d98c
// and the interface vptr 0x0063d9a8 at +0x08, frees the memory block at +0x0c
// with gfl2::heap::GflHeapFreeMemoryBlock and releases the two owned objects at
// +0x14 and +0x10 through their virtual destructors, clearing each slot.
//
// Image symbol: _ZN31FullPowerEffectAuraShaderDriverD1Ev
//
// Lane: asm. The two vptr stores are fixed data-tail literals (a C++ definition
// spells relocatable `_ZTV` references and also emits the D0 variant), and the
// releases are calls through slot 0x04 of objects typed `void*` in the header.
//
// C++ equivalent:
//   FullPowerEffectAuraShaderDriver::~FullPowerEffectAuraShaderDriver()
//   {
//       if (m_pBlock != NULL)
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_pBlock);
//           m_pBlock = NULL;
//       }
//       delete m_pUnk14;
//       delete m_pUnk10;
//   }

#include <FullPowerEffectAuraShaderDriver.h>

extern "C"
{
__asm void _ZN31FullPowerEffectAuraShaderDriverD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [pc, #96]
    ldr r0, [r0, #12]
    mov r5, #0
    add r2, r1, #28
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_002c9198
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #12]
L_002c9198
    ldr r0, [r4, #20]
    cmp r0, #0
    beq L_002c91b4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #20]
L_002c91b4
    ldr r0, [r4, #16]
    cmp r0, #0
    beq L_002c91d0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]
L_002c91d0
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0063d98c
}
}
