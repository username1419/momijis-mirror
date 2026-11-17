// System::SystemEventManager::~SystemEventManager @ 0x003f8164 (retail span
// 0x003f8164..0x003f81b8, 84 bytes, the last 8 the two pool literals), deleting destructor,
// vtable slot 0x1. Resets the vptr, drops the owner index at +0x90 to -1 and frees the static
// registration slot at 0x006a397c, which it asserts is still set before clearing it; the
// object then goes through _ZdlPv.
//
// Image symbol: _ZN6System18SystemEventManagerD0Ev
//
// Embedded asm: the vptr (0x0064b980) and the registration slot (0x006a397c) are fixed pool
// literals with no relocatable `_ZTV`, and the assert-then-clear order of the teardown is
// retail's.

#include <System/SystemEventManager.h>

extern "C"
{
// C++ shape: store the vptr, nOwnerIndex (+0x90) = -1, GFLassertStop(pSlot, 0, NULL),
//            pSlot = NULL, then operator delete(this).
__asm void _ZN6System18SystemEventManagerD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    mvn r1, #0
    ldr r2, [pc, #60]
    ldr r5, [pc, #60]
    str r1, [r0, #144]
    mov r4, r0
    str r2, [r0]
    ldr r0, [r5]
    cmp r0, #0
    bne L_003f819c
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_003f819c
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064b980
    DCD 0x006a397c
}
}
