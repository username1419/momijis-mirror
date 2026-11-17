// gfl2::gfx::ctr::CTRCommandBufferManager<16u>: complete-object destructor; destroys the two
// CTRCommandBuffer<16u> members at +0x10
//
// Retail span 0x005a24d8..0x005a250c (52 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr23CTRCommandBufferManagerILj16EED1Ev()
{
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #28]
    ldr r1, [pc, #28]
    mov r3, #2
    str r0, [r4]
    mov r2, #32
    add r0, r4, #16
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648ee0
    DCD 0x005a23a8
}
}
