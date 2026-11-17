// gfl2::fs::FsCtrBackupFile complete-object destructor @ 0x00346df4 (retail span
// 0x00346df4..0x00346e64, 112 bytes: 108 of code plus a 4-byte literal pool word; vtable slot 0).
// Stores the vptr 0x006485f0, closes the CTR backup file handle at +0xc and then closes the same
// slot again through the pre-indexed reload, each time panicking on a tagged handle and masking the
// low tag bit off, and clears +0x20. It returns `this` and calls no base destructor.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFileD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and each close is a
// `bics`/`tst`/`blne nndbgPanic` tag check in front of the close call.

extern "C"
{
// C++ shape: publish the vptr, close the handle at +0xc twice and clear +0x20.
__asm void _ZN4gfl22fs15FsCtrBackupFileD1Ev()
{
    IMPORT nndbgPanic
    IMPORT func_0016a9d4
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #92]
    mov r6, #0
    str r0, [r4]
    ldr r0, [r4, #12]
    bics r1, r0, #1
    beq L_00346e2c
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r4, #12]
    bic r0, r0, #1
    bl func_0016a9d4
    str r6, [r4, #12]
L_00346e2c
    add r5, r4, #4
    str r6, [r4, #32]
    ldr r0, [r4, #12]!
    bics r1, r0, #1
    beq L_00346e58
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r4]
    bic r0, r0, #1
    bl func_0016a9d4
    str r6, [r4]
L_00346e58
    sub r0, r5, #4
    pop {r4, r5, r6, pc}
    DCD 0x006485f0
}
}
