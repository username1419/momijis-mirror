// gfl2::renderingengine::scenegraph::instance::TransformNode::~TransformNode
// (this+8 adjustor) @ 0x004cfe7c (retail span 0x004cfe7c..0x004cfe94, 24 bytes).
//
// Non-virtual thunk to the complete-object destructor for the vtable at +8: it
// stores the two vptr words, rewinds `this` with the pre-indexed store
// `str r2, [r0], #-8` and tail-branches to InstanceNode's destructor.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
//
// Lane: asm. Pointer-adjustor thunk whose rewind is fused into the second-vtable
// store, and the vptr word is retail's fixed literal 0x00647610 rather than a
// relocatable `_ZTV`.
//
// C++ equivalent: TransformNode::~TransformNode() on the sub-object at +8.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    ldr r1, =0x00647610
    add r2, r1, #0x20
    str r2, [r0], #-8
    str r1, [r0]
    b _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
}
}
