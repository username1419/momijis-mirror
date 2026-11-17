// gfl2::gfx::ctr::CTRCommandBufferManager<544u>::~CTRCommandBufferManager (deleting)
// @ 0x005a2584 (retail span 0x005a2584..0x005a25c8, 68 bytes).
// Deleting destructor: publishes the manager vptr, destroys the 0x230-byte element
// array at +0x10 through `__aeabi_vec_dtor`, then tail-calls the gfx core's slot 4
// with itself so the core frees the storage.
//
// Image symbol: _ZN4gfl23gfx3ctr23CTRCommandBufferManagerILj544EED0Ev
//
// Lane: asm, destructor. Two fixed-literal pool words (vptr 0x00648f00, element
// destructor table 0x005a2490) and the five-argument `__aeabi_vec_dtor` call; one
// C++ destructor emits the D0/D1 pair plus `_ZTV23CTRCommandBufferManagerILj544EE`.
//
// C++ equivalent:
//   ~CTRCommandBufferManager() { /* destroy elements [0x230 bytes] at +0x10 */ ; core->Release(this); }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr23CTRCommandBufferManagerILj544EED0Ev()
{
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #44]
    ldr r1, [pc, #44]
    mov r3, #2
    str r0, [r4]
    mov r2, #0x230
    add r0, r4, #16
    blx __aeabi_vec_dtor
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648f00
    DCD 0x005a2490
}
}
