// gfl2::renderingengine::scenegraph::instance::TransformNode::~TransformNode @ 0x0032fe84
// (24-byte retail span, 0x0032fe84..0x0032fe9c; the last word is the vptr literal).
// Slot 0 of the TransformNode table. The class adds no members to InstanceNode, so
// the body only republishes the primary vptr and the secondary one at +0x8 (the
// primary + 0x20) before branching to InstanceNode::~InstanceNode, which owns the
// rest of the teardown.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
//
// C++ equivalent:
//   TransformNode::~TransformNode()
//   {
//       pVtbl = (void*)0x00647610;          // the primary table + 8
//       pSecondaryVptr = (void*)0x00647630; // the +0x8 table
//   }
//
// Lane: embedded asm. Both stores are fixed vptr literals, and C++ would
// reference _ZTV<TransformNode> and the secondary table instead, neither of
// which has a scatter region (both live in the raw data tail). The entry itself
// is the complete-object variant, which a C++ definition cannot emit alone: it
// comes as the D1/D0/base group.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    ldr r1, =0x00647610
    add r2, r1, #0x20
    str r1, [r0]
    str r2, [r0, #8]
    b _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
}
}
