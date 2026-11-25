// NetLib::P2P::P2pConnectionManager::vfunc_3 @ 0x003e8728
// (retail span 0x003e8728..0x003e877c, 84 bytes).
// P2pManagerEventListener slot: it forwards the event argument to slot 1 of the
// listener installed at +0x84, and does nothing at all when no listener is
// registered (the null test is made twice around a compiled-out assertion).
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager7vfunc_3EPvS2_
//
// Lane: asm. retail reads r2 as the event argument although the pin spells the
// slot as taking none, and its null test is armcc's four-zero-argument assert
// stub - `mov r3,#0; mov r2,r3; mov r1,r3; mov r0,r3; mov r0,r0` - which is a
// GFL_ASSERT compiled to a bare argument setup with no call, followed by the
// `mov r0,r0` barrier. No source form emits that sequence
// (notes/source_style.md §9, the compiled-out assert pairs).
extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager7vfunc_3EPvS2_()
{
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, [r0, #0x84]
    mov     r5, r2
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
    ldr     r2, [r1, #4]
    mov     r1, r5
    pop     {r4, r5, r6, lr}
    bx      r2
L_ret
    pop     {r4, r5, r6, pc}
}
}
