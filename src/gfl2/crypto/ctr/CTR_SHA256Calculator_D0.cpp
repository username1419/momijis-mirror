// gfl2::crypto::ctr::CTR_SHA256Calculator deleting destructor @ 0x00366f6c (retail span
// 0x00366f6c..0x00366fe8, 124 bytes: 120 of code plus a 4-byte literal pool word; vtable slot 1).
// Stores the vptr 0x00649558, releases the three members at +0xc, +0x8 and +0x4 through their
// virtual slot 1, clearing each pointer after the call, and finally frees the object with operator
// delete.
//
// Image symbol: _ZN4gfl26crypto3ctr20CTR_SHA256CalculatorD0Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and each member is
// released through a raw vtable slot followed by a store of 0.

extern "C"
{
// C++ shape: publish the vptr, release the three members at +0xc, +0x8 and +0x4 through their own
// destructors, then operator delete(this).
__asm void _ZN4gfl26crypto3ctr20CTR_SHA256CalculatorD0Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, [pc, #104]
    ldr r1, [r0, #12]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq L_00366fa0
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #12]
L_00366fa0
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00366fbc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
L_00366fbc
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00366fd8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
L_00366fd8
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00649558
}
}
