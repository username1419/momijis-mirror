// gfl2::renderingengine::scenegraph::instance::InstanceNode::~InstanceNode
// @ 0x0032f888 (retail span 0x0032f888..0x0032f8a8, 32 bytes).
//
// Deleting destructor (primary vtable slot 1): it runs DagNode's complete-object
// destructor and then tail-dispatches the block through slot 4 of the owner
// object returned in r0 (the node's +4 field).
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD0Ev
//
// Lane: asm. The body is the second half of one destructor definition: C++ emits
// D0 together with a D1 body that the neighbouring span already owns, and the
// deallocation here is a vtable dispatch on the node's own +4 field rather than
// `delete this`.
//
// C++ equivalent: (*(pOwner->vptr + 0x10))(pOwner, this) after ~DagNode().
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
