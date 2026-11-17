// gfl2::gfx::ctr::CTRCommandBufferManager<16>::~CTRCommandBufferManager
// (deleting) @ 0x005a2494 (68-byte retail span, 0x005a2494..0x005a24d8).
// Republishes both vtable words, destroys the 32-element element array at +0x10
// through __aeabi_vec_dtor with element destructor 0x005a23a8, then hands the
// manager back to the gfx core at +0x04 through vtable slot +0x10.
//
// Image symbol: _ZN4gfl23gfx3ctr23CTRCommandBufferManagerILj16EED0Ev
//
// Lane: asm. Deleting destructor: C++ emits the D1/D0 group plus the armcc vptr
// store, while retail loads the two fixed words 0x00648ee0 (primary vtable) and
// 0x005a23a8 (the element destructor) as literals. CTRDepthStencilStateObject.h
// forward-declares the template but no element type or layout exists to write
// the array destruction.
//
// C++ equivalent:
//   CTRCommandBufferManager<16>::~CTRCommandBufferManager()
//   {
//       DestroyElements(aItems, 32); // element destructor 0x005a23a8
//       pCore->Release(this);        // core +0x00 vtable, slot +0x10
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr23CTRCommandBufferManagerILj16EED0Ev()
{
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #44]
    ldr r1, [pc, #44]
    mov r3, #2
    str r0, [r4]
    mov r2, #32
    add r0, r4, #16
    blx __aeabi_vec_dtor
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648ee0
    DCD 0x005a23a8
}
}
