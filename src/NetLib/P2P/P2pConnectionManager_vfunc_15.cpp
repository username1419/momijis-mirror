// NetLib::P2P::P2pConnectionManager slot 0x3c @ 0x003e87c8 (retail span
// 0x003e87c8..0x003e8814, 76 bytes).
// Forwards to slot 0x14 of the object held at +0x84, and returns without a call while that
// pointer is null.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager8vfunc_15Ev
//
// Embedded asm: the null test appears twice around the compiled-out assert's zeroed argument
// setup and `mov r0, r0` barrier, and the forward is a `bx` through slot 0x14 after the frame
// is popped.

extern "C"
{
// C++ shape: if (m_p84 != NULL) m_p84->vfunc_5();
__asm void _ZN6NetLib3P2P20P2pConnectionManager8vfunc_15Ev()
{
    push    {r4, lr}
    mov     r4, r0
    ldr     r0, [r0, #0x84]
    cmp     r0, #0
    bne     L_call
    mov     r3, #0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    ldr     r0, [r4, #0x84]
    cmp     r0, #0
    beq     L_ret
L_call
    ldr     r0, [r4, #0x84]
    ldr     r1, [r0]
    ldr     r1, [r1, #0x14]
    pop     {r4, lr}
    bx      r1
L_ret
    pop     {r4, pc}
}
}
