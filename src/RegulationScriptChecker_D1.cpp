// RegulationScriptChecker::~RegulationScriptChecker @ 0x00162608 (retail span
// 0x00162608..0x0016266c, 100 bytes).
// Complete-object destructor: it stores the class vptr, releases the owned object
// at +0x8 through its own virtual destructor, frees the script buffer at +0xc with
// operator delete[], clears the global script-checker pointer at 0x0066f3b8 and
// finally destroys the embedded PokeParty at +0x20.
//
// Image symbol: _ZN23RegulationScriptCheckerD1Ev
//
// Lane: asm. Two reasons. A C++ definition of the destructor also emits the
// base-object and deleting variants, and only D1 is pinned. And the vptr store is
// the literal 0x0063d8e8 (= the class's _ZTV + 8), which C++ cannot place because
// retail keeps the vtable in the raw data tail (notes/asm_to_cpp.md, "Vtable-
// carrying constructors in C++"). The C++ equivalent is `delete m_pUnk8;
// delete[] m_pUnkC; g_pScriptChecker = NULL; m_party.~PokeParty();`.
#include <RegulationScriptChecker.h>

extern "C"
{
__asm void _ZN23RegulationScriptCheckerD1Ev()
{
    IMPORT _ZdaPv
    IMPORT func_00327534
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #0x8]
    ldr r1, =0x0063d8e8
    mov r5, #0x0
    cmp r0, #0x0
    str r1, [r4, #0x0]
    beq unkC
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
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
    sub r0, r0, #0x20
    pop {r4, r5, r6, pc}
}
}
