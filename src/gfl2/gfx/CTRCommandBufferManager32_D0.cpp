// gfl2::gfx::ctr::CTRCommandBufferManager<32u>::~CTRCommandBufferManager @
// 0x005a250c (68-byte retail span, 0x005a250c..0x005a2550; the last two words
// are literals).
// Deleting destructor of the 32-entry command buffer manager: publishes the
// vptr, runs the element teardown at 0x005a23e4 over the 0x30-byte element
// array at +0x10, then forwards `this` to the gfx core object at +0x04, which
// frees the object.
//
// Image symbol: _ZN4gfl23gfx3ctr23CTRCommandBufferManagerILj32EED0Ev
//
// Lane: asm. Retail stores the vptr literal 0x00648ef0 and passes the element
// destructor 0x005a23e4 to __aeabi_vec_dtor directly, where a C++ destructor
// would reference `_ZTV<Class>` (raw data tail, no scatter region), emit the
// `D1` companion, and reach the element destructor through `delete[]`.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr23CTRCommandBufferManagerILj32EED0Ev()
{
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #44]
    ldr r1, [pc, #44]
    mov r3, #2
    str r0, [r4]
    mov r2, #0x30
    add r0, r4, #16
    blx __aeabi_vec_dtor
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648ef0
    DCD 0x005a23e4
}
}
