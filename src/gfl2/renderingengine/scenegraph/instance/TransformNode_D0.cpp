// gfl2::renderingengine::scenegraph::instance::TransformNode::~TransformNode
// @ 0x0032fe38 (retail span 0x0032fe38..0x0032fe6c, 52 bytes).
//
// Deleting destructor (primary vtable slot 1): it stores the primary and the +8
// second-vtable words, runs InstanceNode's complete-object destructor and
// tail-dispatches the block through slot 4 of the owner returned in r0.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD0Ev
//
// Lane: asm. The two vptr stores are fixed literals (0x00647610 and its +0x20
// second-vtable word) with no relocatable `_ZTV`, and C++ emits this body only as
// the second half of one destructor definition; the delete is a vtable dispatch
// on the node's +4 field rather than `delete this`.
//
// C++ equivalent: (*(pOwner->vptr + 0x10))(pOwner, this) after ~InstanceNode().
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    ldr r1, =0x00647610
    push {r4, lr}
    add r2, r1, #0x20
    str r1, [r0]
    str r2, [r0, #8]
    bl _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
