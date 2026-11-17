// gfl2::fs::CtrRomFileCore deleting destructor @ 0x00346834 (retail span
// 0x00346834..0x0034688c, 88 bytes: 84 of code plus a 4-byte literal pool word; vtable slot 1).
// Stores the vptr 0x006485c4, releases the tagged handle at +0x18 (closing it through 0x0016a9d4
// with the low tag bit masked off), runs gfl2::fs::FileCoreBase::~FileCoreBase and frees the object
// with operator delete.
//
// Image symbol: _ZN4gfl22fs14CtrRomFileCoreD0Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, the tag check is a
// `bics`/`tst`/`blne nndbgPanic` sequence, and the free is a `b _ZdlPv` tail call after the base
// destructor.

extern "C"
{
// C++ shape: publish the vptr, close the tagged handle at +0x18, run the FileCoreBase destructor,
// then operator delete(this).
__asm void _ZN4gfl22fs14CtrRomFileCoreD0Ev()
{
    IMPORT _ZdlPv
    IMPORT nndbgPanic
    IMPORT func_0016a9d4
    IMPORT _ZN4gfl22fs12FileCoreBaseD1Ev
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r1, [pc, #68]
    add r4, r0, #20
    add r4, r4, #4
    str r1, [r0]
    ldr r0, [r0, #24]
    bics r1, r0, #1
    beq L_00346874
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r4]
    bic r0, r0, #1
    bl func_0016a9d4
    mov r0, #0
    str r0, [r4]
L_00346874
    mov r0, r5
    bl _ZN4gfl22fs12FileCoreBaseD1Ev
    pop {r4, r5, r6, lr}
    nop
    b _ZdlPv
    DCD 0x006485c4
}
}
