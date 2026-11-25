// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlDataPackFactory deleting
// destructor (vtable slot 1) @ 0x0033a33c
// (retail span 0x0033a33c..0x0033a350, 20 bytes).
// Factory vtable slot 1: forwards to slot 4 of the vtable of the resource node held at +0x4, with
// the factory itself passed as the second argument.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource26GfBinaryMdlDataPackFactoryD0Ev
//
// Embedded asm: the tail branch goes through a vtable slot with no declaration in any header, and
// the factory has to be moved into the argument register first.
//
// C++ shape: this->pNode->vfunc_4(this), as a tail call.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource26GfBinaryMdlDataPackFactoryD0Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    bx r2
}
}
