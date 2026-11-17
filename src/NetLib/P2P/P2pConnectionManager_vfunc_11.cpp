// NetLib::P2P::P2pConnectionManager::vfunc_11 @ 0x003e8e0c
// (retail span 0x003e8e0c..0x003e8ec4, 184 bytes).
// Stores the connection name: it clears the 32-byte inline buffer at +0x2e, takes
// the byte length of the [begin,end) range, records it at +0x2c and copies at most
// 32 bytes, each copy guarded by the range's own bounds check, then raises the
// "name is set" flag at +0x54.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager8vfunc_11Ev
//
// Lane: asm. Two shapes here have no source form: the oversized-range arm is
// armcc's four-zero-argument assert stub followed by the `mov r0,r0` barrier
// (`mov r3,#0; mov r2,r3; mov r1,r3; mov r0,r3; mov r0,r0`), and the per-byte
// bounds check calls the C++ library's out-of-range handler through a literal
// pool word (0x005cca70) that ends the section. `__aeabi_memclr` itself is the
// lowered form of the buffer clear and could be written as such
// (notes/source_style.md §6); the barriers are what keep the span asm.
extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager8vfunc_11Ev()
{
    IMPORT __aeabi_memclr
    IMPORT func_0030181c
    push    {r3, r4, r5, r6, r7, lr}
    mov     r5, r1
    mov     r7, r0
    mov     r1, #0x20
    add     r0, r0, #0x2e
    bl      __aeabi_memclr
    ldr     r0, [r5, #4]
    ldr     r1, [r5]
    sub     r0, r0, r1
    uxth    r0, r0
    cmp     r0, #0x20
    strh    r0, [r7, #0x2c]
    bhi     L_big
    cmp     r0, #0
    mov     r4, #0
    ble     L_done
L_loop
    ldr     r0, [r5, #4]
    ldr     r1, [r5]
    mov     r6, r4
    sub     r0, r0, r1
    cmp     r0, r6
    bhi     L_copy
    ldr     r2, [pc, #84]
    str     r0, [sp]
    mov     r3, r4
    add     r1, r2, #0
    mov     r0, #9
    blx     func_0030181c
L_copy
    ldr     r0, [r5]
    add     r1, r7, r4
    add     r4, r4, #1
    ldrb    r0, [r0, r6]
    strb    r0, [r1, #0x2e]
    ldrh    r0, [r7, #0x2c]
    cmp     r0, r4
    bgt     L_loop
    b       L_done
L_big
    mov     r3, #0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_done
    mov     r0, #1
    strb    r0, [r7, #0x54]
    pop     {r3, r4, r5, r6, r7, pc}
    DCD 0x005cca70
}
}
