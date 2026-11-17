// ExtSavedata::ExtSaveLoadControlThread deleting destructor @ 0x0015e968
// (retail span 0x0015e968..0x0015e9ac, 68 bytes, ending in a literal pool), vtable slot 0x4.
// Stores the class vptr literal, releases the thread object at +0x10 through its own second virtual
// slot when it is non-null and clears the field, then frees the object through `_ZdlPv` (0x00301810).
// A separate TU because the build emits one .emb_text per TU under a :gdef: pin.
//
// Image symbol: _ZN11ExtSavedata24ExtSaveLoadControlThreadD0Ev
//
// Embedded asm: the vptr is a fixed literal-pool word (0x0063da54), and the thread release loads the
// callee out of the object's own vtable before the `blx`.

#include <ExtSavedata/ExtSaveLoadControlThread.h>

extern "C"
{
// C++ shape: ExtSavedata::ExtSaveLoadControlThread::~ExtSaveLoadControlThread()
// { releases m_pThread through its vtable slot 1, then operator delete(this); }
__asm void _ZN11ExtSavedata24ExtSaveLoadControlThreadD0Ev()
{
    IMPORT func_00301810
    push {r4, lr}
    ldr r2, [pc, #52]
    ldr r1, [r0, #16]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_0015e99c
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #16]
L_0015e99c
    mov r0, r4
    pop {r4, lr}
    b func_00301810
    DCD 0x0063da54
}
}
