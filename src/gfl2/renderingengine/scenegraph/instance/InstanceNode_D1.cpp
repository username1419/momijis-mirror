// gfl2::renderingengine::scenegraph::instance::InstanceNode::~InstanceNode @
// 0x0032d420 (retail span 0x0032d420..0x0032d424, 4 bytes).
//
// Complete-object destructor, slot 0 of the primary vtable. InstanceNode adds
// nothing to its DagNode base, so the destructor has no state to release and
// retail emits no call at all: the region is one self-move and
// DagNode::~DagNode() at 0x0032d424 follows it directly, so a caller stepping
// into this destructor simply continues into the base one.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
//
// Lane: asm. The body is armcc's `mov r0,r0` placeholder (0xe1a00000) for an
// empty destructor that hands off by fall-through; no C++ statement produces
// that word, and a plain `{}` body would leave the four-byte region at
// 0x0032d420 empty and move DagNode::~DagNode off 0x0032d424.
//
// C++ equivalent:
//   InstanceNode::~InstanceNode() {}
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev()
{
    mov r0, r0
}
}
