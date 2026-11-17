// NetLib::P2P::P2pConnectionManager slot 0x0 of the third vtable (offset-to-top -8)
// @ 0x004d0cd0 (retail span 0x004d0cd0..0x004d0d18, 72 bytes).
// Recovers the primary object with `sub r4, r0, #8` and forwards to slot 0x14 of the object
// held at primary +0x84, or returns without a call while that pointer is null.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager8vfunc3_0Ev
//
// Embedded asm: the pointer is tested twice around the compiled-out assert's zeroed argument
// setup and `mov r0, r0` barrier, and the forward is a `bx` through slot 0x14.

extern "C"
{
// C++ shape: if (m_p84 != NULL) m_p84->vfunc_5();   // this is the -8 sub-object
__asm void _ZN6NetLib3P2P20P2pConnectionManager8vfunc3_0Ev()
{
    push    {r4, lr}
    sub     r4, r0, #8
    ldr     r0, [r0, #0x7c]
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
    ldr     r1, [r0]
    ldr     r1, [r1, #0x14]
    pop     {r4, lr}
    bx      r1
L_ret
    pop     {r4, pc}
}
}
