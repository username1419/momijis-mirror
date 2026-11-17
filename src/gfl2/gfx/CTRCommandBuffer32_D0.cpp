// gfl2::gfx::ctr::CTRCommandBuffer<32u>::~CTRCommandBuffer @ 0x005a23cc (retail
// span 0x005a23cc..0x005a23e4, 24 bytes).
// Deleting destructor of the 32-bit command buffer: the template owns no storage
// of its own, so it loads the gfx core it belongs to from +0x4 and jumps to that
// core's slot +0x10, which unbinds and frees the buffer. There is no vptr store
// and no operator delete in the body itself.
//
// Image symbol: _ZN4gfl23gfx3ctr16CTRCommandBufferILj32EED0Ev
//
// Lane: asm. One C++ `~CTRCommandBuffer<32u>()` emits the D0/D1/D2 group and
// only the deleting variant is pinned, and the body ends in a `bx` through a
// vtable slot with `this` re-passed in r1, a tail call C++ writes as an
// ordinary virtual call (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN4gfl23gfx3ctr16CTRCommandBufferILj32EED0Ev()
{
    ldr r2, [r0, #4]
    ldr r1, [r2]
    ldr r3, [r1, #16]
    mov r1, r0
    mov r0, r2
    bx r3
}
}
