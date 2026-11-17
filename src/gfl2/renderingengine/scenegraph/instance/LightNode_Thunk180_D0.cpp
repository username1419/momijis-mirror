// gfl2::renderingengine::scenegraph::instance::LightNode::~LightNode
// @ 0x004cb770 (retail span 0x004cb770..0x004cb798, 40 bytes).
//
// Slot 1 of the object's +0xb4 virtual-base vtable, the deleting variant: it
// resets the NodeName member through that class's slot 0, steps back to the
// complete object, chains to CullingObjectNode::~CullingObjectNode and finally
// returns the object to the allocator at +0x4.
//
// Image symbol: _ZThn180_N4gfl215renderingengine10scenegraph8instance9LightNodeD0Ev
//
// Lane: asm. The `_ZThn180_` spelling is the compiler's thunk name, emitted only
// from a virtual-base vtable entry, and the body is a destructor, which C++
// emits as a group of three variants.

extern "C"
{
__asm void _ZThn180_N4gfl215renderingengine10scenegraph8instance9LightNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #180
    bl _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
