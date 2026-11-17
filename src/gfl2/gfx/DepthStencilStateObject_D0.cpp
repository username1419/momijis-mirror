// gfl2::gfx::DepthStencilStateObject::~DepthStencilStateObject @ 0x0034fdd4
// (24-byte retail span, 0x0034fdd4..0x0034fdec).
// Deleting destructor: the depth-stencil state is owned by the GL allocator
// recorded at +0x4, so the deleting variant simply hands the object back through
// that allocator's fifth vtable slot (byte +0x10) instead of freeing it here.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObjectD0Ev
//
// Lane: asm. The destructor is the class's key function, so a C++ definition
// emits _ZTV23DepthStencilStateObject (the table lives in the raw data tail) and
// merges the D0/D1/D2 variants into one section, which cannot fill this 24-byte
// span; the body is also a `bx r3` tail dispatch into the allocator
// (notes/asm_to_cpp.md, "The key-function rule").
extern "C"
{
// C++ shape: allocator->vtable[4](this), where allocator is the GLMemory
// allocator at +0x4.
__asm void _ZN4gfl23gfx23DepthStencilStateObjectD0Ev()
{
    ldr r2, [r0, #4]
    ldr r1, [r2]
    ldr r3, [r1, #16]
    mov r1, r0
    mov r0, r2
    bx r3
}
}
