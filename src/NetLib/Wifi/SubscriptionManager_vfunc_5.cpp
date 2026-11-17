// NetLib::Wifi::SubscriptionManager::vfunc_5 @ 0x003efd58 (84-byte retail span,
// 0x003efd58..0x003efdac; the two pool words end the span).
// Slot +0x14, the deleting-destructor entry: it republishes both vtable words at
// +0x0/+0x4 (0x0064b5a0 and the +0x24 follow-on table 0x0064b5c4), runs the
// teardown at func_003ef724, asserts that the singleton at 0x006a3970 is still
// set, clears it and frees the object.
//
// Image symbol: _ZN6NetLib4Wifi19SubscriptionManager7vfunc_5Ev
//
// Embedded asm: the two vptr stores are fixed literals of the raw data tail, and
// C++ would reference _ZTV<SubscriptionManager>, which has no scatter region; a
// destructor definition would also emit the complete destructor this slot does
// not contain. The C++ shape is above the signature.
extern "C"
{
// C++ shape: destructor body, then `operator delete(this)`.
__asm void _ZN6NetLib4Wifi19SubscriptionManager7vfunc_5Ev()
{
    IMPORT func_003ef724
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    ldr     r1, [pc, #68]
    push    {r4, r5, r6, lr}
    mov     r4, r0
    add     r2, r1, #0x24
    stm     r0, {r1, r2}
    bl      func_003ef724
    ldr     r5, [pc, #48]
    ldr     r0, [r5]
    cmp     r0, #0
    bne     L_done
    mov     r2, #0
    mov     r1, r2
    mov     r0, r2
    bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_done
    mov     r0, #0
    str     r0, [r5]
    mov     r0, r4
    pop     {r4, r5, r6, lr}
    b       _ZdlPv
    DCD 0x0064b5a0
    DCD 0x006a3970
}
}
