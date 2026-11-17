// gfl2::renderingengine::scenegraph::instance::DrawableNode::~DrawableNode
// (this+8 adjustor) @ 0x004cfda4 (retail span 0x004cfda4..0x004cfdc8, 36 bytes).
//
// Deleting-destructor thunk for the secondary vtable at +8: it rewinds `this`,
// runs CullingObjectNode's complete-object destructor and tail-dispatches the
// deallocation through slot 4 of the owner returned in r0.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance12DrawableNodeD0Ev
//
// Lane: asm. Pointer-adjustor thunk: the `sub r0, r0, #8` makes `this` an address
// inside the primary object, which no C++ member definition can name, and the
// delete is a vtable dispatch on the node's +4 field rather than `delete this`.
//
// C++ equivalent: ~DrawableNode() on the sub-object at +8, then delete this
// through the owner's slot 4.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance12DrawableNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    sub r0, r0, #8
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
