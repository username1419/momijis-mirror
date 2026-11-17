// NetLib::Wifi::SubscriptionNotificationListener::vfunc_1 @ 0x003f0204 (152-byte
// retail span, 0x003f0204..0x003f029c; the vptr pool word ends the span).
// Slot +0x4, the deleting destructor: the complete-destructor teardown of slot
// +0x0 (vptr 0x0064b5d0, the node pool at +0x4 and its head list returned to the
// nex allocator), then a tail branch to nn::nex::RootObject's operator delete at
// func_0017b9ec.
//
// Image symbol: _ZN6NetLib4Wifi32SubscriptionNotificationListener7vfunc_1Ev
//
// Embedded asm: the vptr store is a fixed literal of the raw data tail and C++
// would reference _ZTV<SubscriptionNotificationListener>, which has no scatter
// region. The C++ shape is above the signature.
extern "C"
{
// C++ shape: the slot +0x0 body, then `nn::nex::RootObject::operator delete(this)`.
__asm void _ZN6NetLib4Wifi32SubscriptionNotificationListener7vfunc_1Ev()
{
    IMPORT func_005af31c
    IMPORT func_0019220c
    IMPORT func_0017b9ec
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, [pc, #132]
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
    pop     {r4, r5, r6, lr}
    b       func_0017b9ec
    DCD 0x0064b5d0
}
}
