// gfl2::gfx::ctr::CTRCommandBuffer<544>::~CTRCommandBuffer (deleting) @
// 0x005a2478 (24-byte retail span, 0x005a2478..0x005a2490). Hands the buffer
// back to the gfx core it was created from: the core at +0x04 releases `this`
// through vtable slot +0x10.
//
// Image symbol: _ZN4gfl23gfx3ctr16CTRCommandBufferILj544EED0Ev
//
// Lane: asm. The D0 half of a destructor pair cannot be a C++ definition (C++
// emits the D1/D0 group together and pins the armcc vptr store), and the
// templated class has no header: CTRGL.h's CTRCommandBuffer is the unrelated
// 0xa8-byte nngx record, not this template. Retail also tail-calls the core's
// slot rather than operator delete.
//
// C++ equivalent:
//   CTRCommandBuffer<544>::~CTRCommandBuffer()
//   {
//       pCore->Release(this); // core +0x00 vtable, slot +0x10
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr16CTRCommandBufferILj544EED0Ev()
{
    ldr r2, [r0, #4]
    ldr r1, [r2]
    ldr r3, [r1, #16]
    mov r1, r0
    mov r0, r2
    bx r3
}
}
