// gfl2::fs::FsCtrBackupFile deleting destructor @ 0x00346d80 (retail span
// 0x00346d80..0x00346df4, 116 bytes: 112 of code plus a 4-byte literal pool word; vtable slot 1).
// The complete-object destructor's body (vptr 0x006485f0, the tagged handle at +0xc closed twice
// through 0x0016a9d4, +0x20 cleared) followed by operator delete instead of a return.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFileD0Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the free is a
// `b _ZdlPv` tail call after the class teardown.

extern "C"
{
// C++ shape: publish the vptr, close the handle at +0xc twice and clear +0x20, then operator
// delete(this).
__asm void _ZN4gfl22fs15FsCtrBackupFileD0Ev()
{
    IMPORT _ZdlPv
    IMPORT nndbgPanic
    IMPORT func_0016a9d4
    ldr r1, [pc, #104]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #12]
    mov r6, #0
    bics r1, r0, #1
    beq L_00346db8
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r4, #12]
    bic r0, r0, #1
    bl func_0016a9d4
    str r6, [r4, #12]
L_00346db8
    str r6, [r4, #32]
    ldr r0, [r4, #12]
    add r5, r4, #12
    bics r1, r0, #1
    beq L_00346de4
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r5]
    bic r0, r0, #1
    bl func_0016a9d4
    str r6, [r5]
L_00346de4
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x006485f0
}
}
