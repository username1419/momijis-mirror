// gfl2::gfx::GLFixedSizeContainer<gfl2::renderingengine::scenegraph::instance::DrawableNode*>: deleting destructor: the same body, then forwards to the owning gfx
// core object (+0x4)
//
// Retail span 0x005a21d8..0x005a21f8 (32 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED0Ev()
{
    IMPORT _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev
    push {r4, lr}
    bl _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
