// NetLib::HTTP::NexHttpConnection vtable slot 0x14: append [data,data+len) to
// the byte vector held at +8, growing (1.625x, min +0x20) through the nex
// memory manager when the capacity is short; returns 1.
// C++ equivalent (approximately):
//   u32 NexHttpConnection::AppendData(const u8 *data, s32 len)
//   {
//       Vector *v = m_pVector08;
//       if (v && len) {
//           if ((u32)(v->end - v->begin) + len > v->cap - v->begin) grow(v, data, len);
//           else { ... memmove-style insert ... }
//       }
//       return 1;
//   }
extern "C"
{
__asm void _ZN6NetLib4HTTP17NexHttpConnection10AppendDataEPvi()
{
    IMPORT func_00192234
    IMPORT func_0019220c
    push    {r4, r5, r6, r7, r8, r9, sl, lr}
    ldr     r4, [r0, #8]
    cmp     r4, #0
    beq     L_end
    ldr     r5, [r4, #4]
    add     r8, r1, r2
    cmp     r1, r8
    mov     r0, r5
    mov     r7, r1
    beq     L_end
    ldr     r1, [r4]
    ldr     r2, [r4, #8]
    sub     r6, r8, r7
    sub     r3, r0, r1
    sub     r1, r2, r1
    add     r2, r3, r6
    cmp     r2, r1
    bhi     L_grow
    add     r1, r0, r6
    add     r2, r5, r6
    cmp     r0, r2
    str     r1, [r4, #4]
    bls     L_backward_tail
    sub     r2, r0, r6
    cmp     r2, r0
    mov     r1, r0
    beq     L_shift_done
L_shift
    cmp     r1, #0
    ldrbne  ip, [r2]
    add     r2, r2, #1
    strbne  ip, [r1]
    cmp     r2, r0
    add     r1, r1, #1
    bne     L_shift
L_shift_done
    sub     r1, r0, r6
    sub     r2, r1, r5
    cmp     r2, #0
    ble     L_copy_tail
    tst     r2, #1
    beq     L_odd1
    ldrb    r3, [r1, #-1]!
    strb    r3, [r0, #-1]!
L_odd1
    asrs    r2, r2, #1
    beq     L_copy_tail
L_pair1
    ldrb    r3, [r1, #-1]
    subs    r2, r2, #1
    strb    r3, [r0, #-1]
    ldrb    r3, [r1, #-2]!
    strb    r3, [r0, #-2]!
    bne     L_pair1
L_copy_tail
    sub     r1, r8, r7
    cmp     r1, #0
    ble     L_end
    tst     r1, #1
    sub     r2, r7, #1
    sub     r0, r5, #1
    beq     L_odd2
    ldrb    r3, [r2, #1]!
    strb    r3, [r0, #1]!
L_odd2
    asrs    r1, r1, #1
    beq     L_end
L_pair2
    ldrb    r3, [r2, #1]
    subs    r1, r1, #1
    strb    r3, [r0, #1]
    ldrb    r3, [r2, #2]!
    strb    r3, [r0, #2]!
    bne     L_pair2
    b       L_end
L_backward_tail
    sub     r1, r0, r5
    add     r1, r1, r7
    cmp     r1, r8
    mov     ip, r1
    mov     r2, r0
    beq     L_hash1
L_cpy1
    cmp     r2, #0
    ldrbne  lr, [r1]
    add     r1, r1, #1
    strbne  lr, [r2]
    cmp     r1, r8
    add     r2, r2, #1
    bne     L_cpy1
L_hash1
    cmp     r5, r0
    mov     r2, r5
    add     r3, r5, r6
    beq     L_odd3
L_cpy2
    cmp     r3, #0
    ldrbne  lr, [r2]
    add     r2, r2, #1
    strbne  lr, [r3]
    cmp     r2, r0
    add     r3, r3, #1
    bne     L_cpy2
L_odd3
    sub     r0, ip, r7
    cmp     r0, #0
    ble     L_end
    tst     r0, #1
    sub     r1, r7, #1
    sub     r2, r5, #1
    beq     L_odd4
    ldrb    r3, [r1, #1]!
    strb    r3, [r2, #1]!
L_odd4
    asrs    r0, r0, #1
    beq     L_end
L_pair3
    ldrb    r3, [r1, #1]
    subs    r0, r0, #1
    strb    r3, [r2, #1]
    ldrb    r3, [r1, #2]!
    strb    r3, [r2, #2]!
    bne     L_pair3
    b       L_end
L_grow
    ldr     r1, [r4]
    ldr     r2, [r4]
    sub     r0, r5, r1
    add     r1, r0, r6
    sub     r0, r5, r2
    add     r2, r0, r0, lsr #1
    add     r2, r2, r0, lsr #3
    add     r0, r0, #32
    cmp     r0, r2
    movls   r0, r2
    cmp     r1, r0
    movcs   r0, r1
    mov     sl, r0
    bl      func_00192234
    ldr     r1, [r4]
    mov     r9, r0
    cmp     r1, r5
    beq     L_hash2
L_cpy3
    cmp     r0, #0
    ldrbne  r3, [r1]
    add     r1, r1, #1
    strbne  r3, [r0]
    cmp     r1, r5
    add     r0, r0, #1
    bne     L_cpy3
L_hash2
    ldr     r0, [r4]
    cmp     r7, r8
    sub     r0, r5, r0
    add     r0, r0, r9
    beq     L_hash3
L_cpy4
    cmp     r0, #0
    ldrbne  r2, [r7]
    add     r7, r7, #1
    strbne  r2, [r0]
    cmp     r7, r8
    add     r0, r0, #1
    bne     L_cpy4
L_hash3
    ldm     r4, {r0, r2}
    sub     r0, r5, r0
    add     r0, r0, r6
    cmp     r5, r2
    add     r0, r0, r9
    beq     L_free
L_cpy5
    cmp     r0, #0
    ldrbne  r3, [r5]
    add     r5, r5, #1
    strbne  r3, [r0]
    cmp     r5, r2
    add     r0, r0, #1
    bne     L_cpy5
L_free
    ldrd    r0, [r4]
    sub     r5, r1, r0
    bl      func_0019220c
    add     r0, r9, r5
    add     r1, r9, sl
    add     r0, r0, r6
    str     r9, [r4]
    strd    r0, [r4, #4]
L_end
    mov     r0, #1
    pop     {r4, r5, r6, r7, r8, r9, sl, pc}
}
}
