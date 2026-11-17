// gfl2::fs::ExtSaveThread complete-object destructor @ 0x0034648c (60-byte
// retail span, 0x0034648c..0x003464c8).
//
// Publishes the class vptr and releases the Thread the object owns at +0x8
// through that object's vtable word at +0x4, then clears the member. Nothing
// else is owned, so this is the whole of ~ExtSaveThread.
//
// Image symbol: _ZN4gfl22fs13ExtSaveThreadD1Ev
//
// C++ equivalent: if (thread != NULL) { delete thread; thread = NULL; }
//
// Lane: retail stores the vptr literal 0x006485b0 (the table 0x006485a8 that
// include/gfl2/fs/ExtSaveThread.h records, plus 8) instead of a _ZTV reference,
// whose bytes sit in the raw data tail with no scatter region, and
// ~ExtSaveThread is that header's first virtual, so any definition we write is
// the class's key function.
extern "C"
{
__asm void _ZN4gfl22fs13ExtSaveThreadD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, [pc, #36]
    cmp r0, #0
    str r1, [r4]
    beq L_003464bc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #8]
L_003464bc
    mov r0, r4
    pop {r4, pc}
    DCD 0x006485b0
}
}
