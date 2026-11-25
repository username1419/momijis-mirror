// NetLib::Pgl::PGLConnector slot 0x0 (OnHttpResponse) @ 0x003eace8 (retail span
// 0x003eace8..0x003eae5c, 372 bytes: 344 of code plus the division-magic and 0x68ba8 pool words).
// Dispatches an incoming PGL message on its type, message[8] / 100: 2 reports the request
// result through slot 0x30 of the connector at +0xb54 (the boolean qResult of a short
// message, or the 16-bit status word of a message of at least 0x80 bytes once func_003ea41c
// has walked its payload), 5 advances the PGL job through the GameManager singleton, and
// anything else reports the raw type as a failure.
//
// Image symbol: _ZN6NetLib3Pgl12PGLConnector14OnHttpResponseEPv
//
// Embedded asm: the type division uses the pool constant 0x51eb851f as magic, and the short
// message path stages a zero byte in the 0x94-byte frame before the qResult call.

extern "C"
{
// C++ shape: switch on nType08 / 100: case 2 reports the result through slot 0x30 of
// m_pConnector, case 5 advances the PGL job, default reports the type through slot 0x2c.
__asm void _ZN6NetLib3Pgl12PGLConnector14OnHttpResponseEPv()
{
    IMPORT func_00242248
    IMPORT func_0049fd24
    IMPORT __aeabi_memcpy
    IMPORT func_003ea41c
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0044e338
    push    {r4, r5, r6, r7, lr}
    mov     r5, r0
    sub     sp, sp, #0x94
    mov     r7, r1
    mov     r0, r1
    ldr     r0, [r0, #8]
    mov     r6, r0
    ldr     r0, [r5, #0xb54]
    cmp     r0, #0
    beq     L_ret
    ldr     r0, [pc, #316]
    add     r4, r5, #0x2000
    smull   r1, r0, r0, r6
    asr     r1, r0, #5
    sub     r0, r1, r0, asr #31
    cmp     r0, #2
    beq     L_case2
    cmp     r0, #5
    beq     L_case5
    b       L_default
L_case2
    mov     r0, r7
    ldr     r0, [r0, #4]
    ldr     r6, [r0]
    ldr     r0, [r0, #4]
    sub     r7, r0, r6
    cmp     r7, #0x80
    bcs     L_long
    ldr     r5, [r5, #0xb54]
    mov     r0, #0
    strb    r0, [sp, #0x8c]
    add     r1, sp, #0x8c
    add     r0, sp, #0x80
    bl      func_00242248
    nop
    nop
    bl      func_0049fd24
    mov     r2, r0
    ldr     r0, [r5]
    ldrb    r1, [r4, #0x7c]
    ldr     r3, [r0, #0x2c]
    mov     r0, r5
    blx     r3
L_ret
    add     sp, sp, #0x94
    pop     {r4, r5, r6, r7, pc}
L_long
    mov     r0, sp
    mov     r1, r6
    mov     r2, #0x80
    bl      __aeabi_memcpy
    ldr     r0, [r5, #0xb54]
    cmp     r0, #0
    beq     L_ret
    ldr     r1, [sp]
    cmp     r1, #0
    beq     L_payload
    ldr     r1, [r0]
    ldr     r2, [sp]
    ldr     r3, [r1, #0x30]
    ldrb    r1, [r4, #0x7c]
    uxth    r2, r2
    b       L_call12
L_payload
    sub     r3, r7, #0x80
    add     r2, r6, #0x80
    mov     r1, sp
    mov     r0, r5
    bl      func_003ea41c
    cmp     r0, #0
    nop
    bne     L_ret
    ldr     r0, [r5, #0xb54]
    ldrb    r1, [r4, #0x7c]
    ldr     r2, [r0]
    ldr     r3, [r2, #0x30]
    mov     r2, #1000
L_call12
    blx     r3
    add     sp, sp, #0x94
    pop     {r4, r5, r6, r7, pc}
L_case5
    nop
    bl      _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr     r0, [r0, #0x24]
    ldr     r1, [pc, #44]
    ldr     r0, [r0, #4]
    add     r0, r0, r1
    bl      func_0044e338
L_default
    ldr     r0, [r5, #0xb54]
    ldrb    r1, [r4, #0x7c]
    ldr     r2, [r0]
    ldr     r3, [r2, #0x2c]
    add     sp, sp, #0x94
    mov     r2, r6
    pop     {r4, r5, r6, r7, lr}
    bx      r3
    DCD 0x51eb851f
    DCD 0x00068ba8
}
}
