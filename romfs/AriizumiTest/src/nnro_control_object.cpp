// nnroControlObject_ @ code offset 0x2d8 (retail file 0x458, span
// 0x458..0x508, 176 bytes).  The first 172 bytes are the standard skeleton
// dispatcher (identical to the AnaiTest module); the trailing word is a
// relocation site the loader patches to the module initializer at code 0x18.
//
// Image symbol: nnroControlObject_
//
// Lane: asm.  Hand-written jump-table dispatcher, see the AnaiTest port for the
// command mapping.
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
    DCD 0x00000000
}
}
