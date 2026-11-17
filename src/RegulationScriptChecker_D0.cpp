// RegulationScriptChecker::~RegulationScriptChecker (deleting) @ 0x0016259c
// (retail span 0x0016259c..0x00162608, 108 bytes, plus the 8-byte literal pool
// at 0x00162600 holding 0x0063d8e8 and 0x0066f3b8).
//
// Vtable slot 1. Tears the checker down in retail's order: overwrite the vptr,
// destroy the object at +0x8 through its own deleting destructor, release the
// array at +0xc with operator delete[], clear the published singleton pointer,
// destroy the embedded PokeParty at +0x20, then hand the object to operator
// delete. Both pointer slots are nulled as they are released.
//
// Image symbol: _ZN23RegulationScriptCheckerD0Ev
//
// Lane: asm. The body opens by storing the fixed vptr literal 0x0063d8e8
// (`ldr r2, =0x0063d8e8` / `str r2, [r0]`), which the compiler owns and no C++
// statement reproduces, and it ends in the deleting-destructor epilogue
// `pop {r4, r5, r6, lr}` / `sub r0, r0, #0x20` / `b func_00301810` that only a
// destructor definition emits.
//
// C++ equivalent:
//   RegulationScriptChecker::~RegulationScriptChecker()
//   {
//       delete m_pUnk8;
//       delete[] m_pUnkC;
//       var_0066f3b8 = 0;
//       m_party.~PokeParty();
//       operator delete(this);
//   }
#include <RegulationScriptChecker.h>

extern "C"
{
__asm void _ZN23RegulationScriptCheckerD0Ev()
{
    IMPORT _ZdaPv
    IMPORT func_00327534 // ~PokeParty
    IMPORT func_00301810 // operator delete
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, =0x0063d8e8
    ldr r1, [r0, #0x8]
    mov r5, #0x0
    str r2, [r0, #0x0]
    cmp r1, #0x0
    beq unkC
    ldr r0, [r1, #0x0]
    ldr r2, [r0, #0x4]
    mov r0, r1
    blx r2
    str r5, [r4, #0x8]
unkC
    ldr r0, [r4, #0xc]
    cmp r0, #0x0
    beq singleton
    bl _ZdaPv
    str r5, [r4, #0xc]
singleton
    ldr r0, =0x0066f3b8
    str r5, [r0, #0x0]
    add r0, r4, #0x20
    bl func_00327534
    pop {r4, r5, r6, lr}
    sub r0, r0, #0x20
    b func_00301810
}
}
