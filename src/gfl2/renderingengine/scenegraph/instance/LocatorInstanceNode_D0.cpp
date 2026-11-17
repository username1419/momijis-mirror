// gfl2::renderingengine::scenegraph::instance::LocatorInstanceNode::~LocatorInstanceNode
// @ 0x00333c10 (retail span 0x00333c10..0x00333c3c, 44 bytes).
//
// Primary vtable slot 1, the deleting variant: it resets the NodeName member at
// +0x7c through that class's slot 0, chains to TransformNode::~TransformNode and
// finally returns the object to the allocator at +0x4.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD0Ev
//
// Lane: asm. A destructor is not expressible from C++ here:
// ~LocatorInstanceNode() makes armcc emit the complete, deleting and base
// variants as a group, while retail pins D0 at 0x00333c10 and D1 at 0x00333c40.

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    add r0, r0, #0x7c
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #0x7c
    bl _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
