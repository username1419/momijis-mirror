// NetLib::P2P::P2pConnectionManager::vfunc_4 @ 0x003e8cc0
// (retail span 0x003e8cc0..0x003e8d0c, 76 bytes).
// P2pManagerEventListener slot: it forwards to slot 2 of the listener installed
// at +0x84 and returns immediately when no listener is registered.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager7vfunc_4Ev
//
// Lane: asm. Same shape as vfunc_3: the null test is armcc's four-zero-argument
// assert stub (`mov r3,#0; mov r2,r3; mov r1,r3; mov r0,r3`) with the `mov r0,r0`
// barrier behind it, which is a GFL_ASSERT with no call in the compiled body and
// has no C++ spelling (notes/source_style.md §9).
extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager7vfunc_4Ev()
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
    ldr     r1, [r1, #8]
    pop     {r4, lr}
    bx      r1
L_ret
    pop     {r4, pc}
}
}
