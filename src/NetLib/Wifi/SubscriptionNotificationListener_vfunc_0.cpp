// NetLib::Wifi::SubscriptionNotificationListener::vfunc_0 @ 0x003f029c (148-byte
// retail span, 0x003f029c..0x003f0330; the vptr pool word ends the span).
// Slot +0x0, which retail uses as the complete destructor even though the pin
// spells it vfunc_0: it stores the class vptr 0x0064b5d0, resets the intrusive
// list at +0x4, returns its free nodes to the nex allocator through
// func_0019220c (a `nop` keeps the second call's site distinct) and clears the
// list's pointers and count. Returns this.
//
// Image symbol: _ZN6NetLib4Wifi32SubscriptionNotificationListener7vfunc_0Ev
//
// Embedded asm: the vptr store is a fixed literal of the raw data tail and C++
// would reference _ZTV<SubscriptionNotificationListener>, which has no scatter
// region. The C++ shape is above the signature.
extern "C"
{
// C++ shape: store the class vptr, release the node pool at +0x4, then walk the
// head list freeing each node and its payload and zero the pool pointers.
__asm void _ZN6NetLib4Wifi32SubscriptionNotificationListener7vfunc_0Ev()
{
    IMPORT func_005af31c
    IMPORT func_0019220c
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, [pc, #128]
    str     r0, [r4]
    add     r0, r4, #4
    bl      func_005af31c
    add     r4, r4, #4
    ldr     r0, [r4, #16]
    cmp     r0, #0
    beq     L_done
    mov     r0, r4
    bl      func_005af31c
    ldr     r0, [r4, #16]
    ldr     r1, [r4, #4]
    str     r1, [r0]
    str     r0, [r4, #4]
    ldr     r0, [r4]
    cmp     r0, #0
    beq     L_clear
L_free
    mov     r5, r0
    ldr     r0, [r0]
    str     r0, [r4]
    ldr     r0, [r5, #8]
    bl      func_0019220c
    mov     r0, r5
    nop
    bl      func_0019220c
    ldr     r0, [r4]
    cmp     r0, #0
    bne     L_free
L_clear
    mov     r0, #0
    str     r0, [r4, #4]
    str     r0, [r4, #8]
    str     r0, [r4, #12]
L_done
    sub     r0, r4, #4
    pop     {r4, r5, r6, pc}
    DCD 0x0064b5d0
}
}
