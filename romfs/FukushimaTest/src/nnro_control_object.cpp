// nnroControlObject_ @ code offset 0x0 (retail file 0x180, span 0x180..0x22c,
// 172 bytes: 0x88 bytes of code, a 5-entry jump table and a 0x24-byte literal
// pool).
//
// The exported entry point of a CRO module.  r0 is the caller's object, r1 a
// command index; commands 0..4 are dispatched through the jump table at 0x14,
// anything else takes the trailing path and returns 0xd8e12c21.  The container's
// internal relocation table fills the five table slots and the six pointer
// words; the loader patches them on rebase, so the file keeps zeros there and
// this TU emits the same zeros.
//
// Image symbol: nnroControlObject_
//
// Lane: asm.  A hand-written dispatcher with an in-line jump table and mixed
// literal pools; armcc cannot be steered into this layout from C++.
extern "C"
{
__asm void nnroControlObject_()
{
    ldr     r2, [pc, #0x80]
    cmp     r1, #5
    push    {r4, lr}
    ldrlo   pc, [pc, r1, lsl #2]
    b       L_tail

    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000

L_case0
    ldr     r1, [pc, #0x5c]
    b       L_store
L_case1
    str     r0, [r2]
    b       L_return
L_case2
    ldr     r1, [r2]
L_store
    str     r1, [r0]
    b       L_return
L_case3
    ldr     r1, [pc, #0x44]
    str     r1, [r0]
    ldr     r1, [pc, #0x40]
    b       L_store4
L_case4
    ldr     r1, [pc, #0x3c]
    str     r1, [r0]
    ldr     r1, [pc, #0x38]
L_store4
    str     r1, [r0, #4]
L_return
    mov     r0, #0
    pop     {r4, pc}
L_tail
    ldr     r0, [pc, #0x2c]
    mov     r0, r0
    ldr     r0, [pc, #0x28]
    nop
    mov     r0, r0
    ldr     r0, [pc, #0x20]
    pop     {r4, pc}

    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x00000000
    DCD 0x30000000
    DCD 0x30000027
    DCD 0xd8e12c21
}
}
