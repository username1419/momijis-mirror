// NetLib::HTTP::NexHttpConnection slot 0x8 (ApplyToRequest) @ 0x003ebd9c (retail span
// 0x003ebd9c..0x003ebf78, 476 bytes: 396 of code plus the "multipart/form-data",
// "application/x-www-form-urlencoded" and "Content-Type" fragments in the tail).
// Copies the connection's request settings into the caller's builder object: the body-copy
// flag pair at +0x1524/+0x1528, the extra field list at +0x1320 and the 0x4c-byte
// header/footer entries counted at +0x18.
//
// Image symbol: _ZN6NetLib4HTTP17NexHttpConnection14ApplyToRequestEPv
//
// Embedded asm: the string literals sit inside this function's own span and are reached
// pc-relative with `add r3, pc, #...`, so the DCD block has to stay at the tail.

extern "C"
{
// C++ shape: write the body-copy flag, then push each extra field and each header/footer entry
// through the builder's slots 3, 4 and 5. The Content-Type choice from the form kind at +0x1520
// sits behind an `adds` whose result cannot be zero, so retail never reaches it.
__asm void _ZN6NetLib4HTTP17NexHttpConnection14ApplyToRequestEPv()
{
    IMPORT strlen
    push    {r4, r5, r6, r7, lr}
    mov     r5, r0
    add     r0, r0, #5120
    add     r0, r0, #292
    mov     r7, r1
    ldr     r1, [r0]
    sub     sp, sp, #12
    cmp     r1, #0
    beq     L_noflag
    ldr     r0, [pc, #352]
    ldr     r2, [r0, r5]
    cmp     r2, #0
    beq     L_noflag
    ldr     r0, [r7]
    ldr     r3, [r0, #0x58]
    mov     r0, r7
    blx     r3
L_noflag
    add     r0, r5, #4096
    adds    r0, r0, #800
    bne     L_extras
    ldr     r0, [pc, #312]
    ldrb    r0, [r0, r5]
    cmp     r0, #2
    beq     L_multi
    cmp     r0, #1
    beq     L_form
    b       L_extras
L_multi
    ldr     r0, [r7]
    add     r3, pc, #284
    add     r2, pc, #300
    mov     r1, r7
    ldr     ip, [r0, #12]
    mov     r0, sp
    blx     ip
    b       L_extras
L_form
    ldr     r0, [r7]
    add     r3, pc, #288
    add     r2, pc, #268
    mov     r1, r7
    ldr     ip, [r0, #12]
    mov     r0, sp
    blx     ip
L_extras
    add     r6, r5, #4096
    mov     r4, #0
    ldr     r0, [r6, #796]
    cmp     r0, #0
    bls     L_entries
L_extra
    ldr     r1, [r7]
    add     r0, r5, r4, lsl #3
    add     r0, r0, #4096
    add     r0, r0, #800
    ldr     ip, [r1, #12]
    ldm     r0, {r2, r3}
    mov     r1, r7
    mov     r0, sp
    blx     ip
    ldr     r0, [r6, #796]
    add     r4, r4, #1
    cmp     r0, r4
    bhi     L_extra
L_entries
    ldr     r0, [r5, #24]
    mov     r4, #0
    cmp     r0, #0
    bls     L_end
L_entry
    add     r0, r4, r4, lsl #1
    add     r0, r0, r4, lsl #4
    add     r0, r5, r0, lsl #2
    add     r6, r0, #28
    ldr     r0, [r0, #100]
    cmp     r0, #0
    beq     L_kind0
    cmp     r0, #2
    beq     L_kind2
    b       L_next
L_kind0
    ldr     r0, [r7]
    ldr     r3, [r6, #68]
    mov     r2, r6
    mov     r1, r7
    ldr     ip, [r0, #16]
    mov     r0, sp
    blx     ip
    ldr     r0, [r6, #68]
    bl      strlen
    nop
    nop
    b       L_next
L_kind2
    ldr     r0, [r7]
    ldr     r3, [r6, #64]!
    mov     r1, r7
    ldr     r2, [r6, #4]
    ldr     ip, [r0, #20]
    mov     r0, sp
    blx     ip
L_next
    ldr     r0, [r5, #24]
    add     r4, r4, #1
    cmp     r0, r4
    bhi     L_entry
L_end
    add     sp, sp, #12
    pop     {r4, r5, r6, r7, pc}
    DCD 0x00001528
    DCD 0x00001520
    DCD 0x746c756d
    DCD 0x72617069
    DCD 0x6f662f74
    DCD 0x642d6d72
    DCD 0x00617461
    DCD 0x746e6f43
    DCD 0x2d746e65
    DCD 0x65707954
    DCD 0x00000000
    DCD 0x6c707061
    DCD 0x74616369
    DCD 0x2f6e6f69
    DCD 0x77772d78
    DCD 0x6f662d77
    DCD 0x752d6d72
    DCD 0x6e656c72
    DCD 0x65646f63
    DCD 0x00000064
}
}
