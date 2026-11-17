// gfl2::gfx::ctr::CTRCommandBufferManager<32u> complete-object destructor @
// 0x005a2550 (52-byte retail span, 0x005a2550..0x005a2584).
//
// Publishes the class vptr and destroys the two CTRCommandBuffer<32u> members at
// +0x10 (element size 0x30, count 2, element destructor 0x005a23e4) through
// __aeabi_vec_dtor.
//
// Image symbol: _ZN4gfl23gfx3ctr23CTRCommandBufferManagerILj32EED1Ev
//
// Lane: retail stores the vptr literal 0x00648ef0 (the class table, +8, as
// src/gfl2/gfx/ctr/CTRDepthStencilStateObject_ctor.cpp:160 notes for this
// instantiation) where C++ stores a _ZTV reference, and that table sits in the
// raw data tail with no scatter region; the two members are released by a direct
// __aeabi_vec_dtor call rather than a loop, and the deleting variant is its own
// span at 0x005a250c.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr23CTRCommandBufferManagerILj32EED1Ev()
{
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #28]
    ldr r1, [pc, #28]
    mov r3, #2
    str r0, [r4]
    mov r2, #0x30
    add r0, r4, #16
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648ef0
    DCD 0x005a23e4
}
}
