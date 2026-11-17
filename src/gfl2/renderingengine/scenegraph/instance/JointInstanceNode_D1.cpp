// gfl2::renderingengine::scenegraph::instance::JointInstanceNode complete-object
// destructor @ 0x00331bb8 (24-byte retail span, 0x00331bb8..0x00331bd0).
//
// Slot 0 (+0x0) of the primary vtable at 0x00647684. It stores both vptrs
// (0x0064768c at +0 and 0x0064768c + 0x20 at +8) and tail-calls TransformNode's
// complete-object destructor.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17JointInstanceNodeD1Ev
//
// Lane: asm. The body stores two fixed vptr literals (the second computed from
// the first, +0x20) and is only the D1 member of the destructor group; a C++
// `~JointInstanceNode()` definition emits D0/D1/D2 together in one section.
//
// C++ equivalent:
//   JointInstanceNode::~JointInstanceNode()
//   {
//       TransformNode::CompleteDestructor(this);
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17JointInstanceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    ldr r1, =0x0064768c
    add r2, r1, #0x20
    str r1, [r0]
    str r2, [r0, #8]
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
