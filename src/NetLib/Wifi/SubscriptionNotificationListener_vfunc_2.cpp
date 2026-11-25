// NetLib::Wifi::SubscriptionNotificationListener slot 0x8 (OnNotificationEvent) @ 0x003f0058
// (retail span 0x003f0058..0x003f017c, 292 bytes: 284 of code plus two vptr pool words).
// Appends one event to the intrusive list at +4, growing the pool by a 0xc-byte block plus a
// 0x2c-byte node array through the nex allocator at 0x00192234 when the free list runs dry,
// copies the event's flag, four words, string and trailing word into the node and links it in
// at the head. The count at +0x18 then goes up by one.
//
// Image symbol: _ZN6NetLib4Wifi32SubscriptionNotificationListener19OnNotificationEventEPN2nn3nex17NotificationEventE
//
// Embedded asm: both node vptrs are fixed pool literals with no relocatable _ZTV, and the
// pool growth sizes its block with the 1.625x-or-plus-32 comparison retail keeps.

extern "C"
{
// C++ shape: take a node from the free list (growing the pool when it is empty), copy the
// event into it, link it at the head and bump the count.
__asm void _ZN6NetLib4Wifi32SubscriptionNotificationListener19OnNotificationEventEPN2nn3nex17NotificationEventE()
{
    IMPORT func_00192234
    IMPORT func_002384ec
    push    {r4, r5, r6, r7, r8, lr}
    mov     r4, r0
    mov     r5, r1
    ldr     r6, [r0, #8]!
    ldr     r8, [r0, #12]
    cmp     r6, #0
    ldrne   r0, [r6]
    strne   r0, [r4, #8]
    bne     L_init
    ldrd    r0, [r4, #12]
    cmp     r0, r1
    bne     L_take
    ldr     r0, [r4, #4]
    cmp     r0, #0
    moveq   r6, #32
    beq     L_alloc_block
    ldr     r0, [r0, #4]
    add     r1, r0, r0, lsr #1
    add     r6, r1, r0, lsr #3
    add     r0, r0, #32
    cmp     r0, r6
    movhi   r6, r0
L_alloc_block
    mov     r0, #12
    bl      func_00192234
    mov     r7, r0
    mov     r0, #0x2c
    mul     r0, r6, r0
    bl      func_00192234
    str     r0, [r7, #8]
    ldr     r1, [r4, #4]
    add     r0, r6, r6, lsl #1
    stm     r7, {r1, r6}
    add     r1, r0, r6, lsl #3
    str     r7, [r4, #4]
    ldr     r0, [r7, #8]
    add     r1, r0, r1, lsl #2
    strd    r0, [r4, #12]
L_take
    ldr     r6, [r4, #12]
    add     r0, r6, #0x2c
    str     r0, [r4, #12]
L_init
    adds    r0, r6, #8
    beq     L_link
    ldr     r1, [pc, #108]
    str     r1, [r0]
    ldrb    r1, [r5, #4]
    strb    r1, [r0, #4]
    ldr     r1, [r5, #8]
    str     r1, [r0, #8]
    ldr     r1, [r5, #12]
    str     r1, [r0, #12]
    ldr     r1, [r5, #16]
    str     r1, [r0, #16]
    ldr     r1, [r5, #20]
    str     r1, [r0, #20]
    add     r1, r5, #24
    add     r0, r0, #24
    bl      func_002384ec
    ldr     r1, [r5, #32]
    str     r1, [r0, #8]
    ldr     r1, [pc, #44]
    str     r1, [r0, #-24]
L_link
    str     r8, [r6]
    ldr     r0, [r8, #4]
    str     r0, [r6, #4]
    ldr     r0, [r8, #4]
    str     r6, [r0]
    str     r6, [r8, #4]
    ldr     r0, [r4, #24]
    add     r0, r0, #1
    str     r0, [r4, #24]
    pop     {r4, r5, r6, r7, r8, pc}
    DCD 0x00642038
    DCD 0x00640334
}
}
