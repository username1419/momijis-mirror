// gfl2::fs::ExtSaveFile complete-object destructor @ 0x00343c08 (retail span
// 0x00343c08..0x00343ca0, 152 bytes: 148 of code plus a 4-byte literal pool word; vtable slot 0).
// Stores the vptr 0x00648518, runs the writeback when the dirty byte at +0x2d is set (0x0016cf78
// then the status helper at 0x003434f8, recording +0x28 and the outcome byte at +0x2c), closes the
// file handle at +0xc twice through 0x0016a9d4 with the low tag bit masked off, and clears +0x20.
//
// Image symbol: _ZN4gfl22fs11ExtSaveFileD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and each close is a
// `bics`/`tst`/`blne nndbgPanic` tag check in front of the close call.

extern "C"
{
// C++ shape: publish the vptr, write the pending data back when dirty, close the handle at +0xc
// twice and clear +0x20.
__asm void _ZN4gfl22fs11ExtSaveFileD1Ev()
{
    IMPORT nndbgPanic
    IMPORT func_0016a9d4
    IMPORT func_0016cf78
    IMPORT func_003434f8
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #132]
    mov r6, #0
    str r0, [r4]
    ldrb r0, [r4, #45]
    cmp r0, #0
    beq L_00343c44
    add r0, r4, #12
    bl func_0016cf78
    str r0, [r4, #40]
    add r0, r4, #40
    bl func_003434f8
    strb r0, [r4, #44]
    strb r6, [r4, #45]
L_00343c44
    ldr r0, [r4, #12]
    bics r1, r0, #1
    beq L_00343c68
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r4, #12]
    bic r0, r0, #1
    bl func_0016a9d4
    str r6, [r4, #12]
L_00343c68
    add r5, r4, #4
    str r6, [r4, #32]
    ldr r0, [r4, #12]!
    bics r1, r0, #1
    beq L_00343c94
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r4]
    bic r0, r0, #1
    bl func_0016a9d4
    str r6, [r4]
L_00343c94
    sub r0, r5, #4
    pop {r4, r5, r6, pc}
    DCD 0x00648518
}
}
