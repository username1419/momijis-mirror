// gfl2::gfx::ctr::CTRCommandBufferManager<544u>::~CTRCommandBufferManager
// @ 0x005a25c8 (retail span 0x005a25c8..0x005a25fc, 52 bytes).
// Complete-object destructor: publishes the literal vptr 0x00648f00 and destroys
// the two CTRCommandBuffer<544u> elements at +0x10 through __aeabi_vec_dtor, with
// element size 0x230 and the element destructor at 0x005a2490.
//
// Image symbol: _ZN4gfl23gfx3ctr23CTRCommandBufferManagerILj544EED1Ev
//
// Embedded asm: fixed-literal vptr store plus a direct __aeabi_vec_dtor call whose
// size (0x230) and count (2) sit in retail's r2 and r3, the reverse of the C
// helper's own parameter order.
//
// C++ shape: vptr = 0x00648f00, then the two-element array at +0x10 is destroyed.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr23CTRCommandBufferManagerILj544EED1Ev()
{
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #28]
    ldr r1, [pc, #28]
    mov r3, #2
    str r0, [r4]
    mov r2, #0x230
    add r0, r4, #16
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648f00
    DCD 0x005a2490
}
}
