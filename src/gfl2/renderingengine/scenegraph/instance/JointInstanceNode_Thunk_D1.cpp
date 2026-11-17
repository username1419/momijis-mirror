// gfl2::renderingengine::scenegraph::instance::JointInstanceNode::~JointInstanceNode
// @ 0x004cff64 (24-byte retail span, 0x004cff64..0x004cff7c; the pool word is the
// 0x0064768c vptr literal).
//
// The complete-object destructor copy that JointInstanceNode's +8 secondary
// vtable holds. It reinstates the primary vptr 0x0064768c on the complete object
// and the +0x20 secondary vptr on the +8 base view, then tail-branches to
// TransformNode's complete-object destructor. The class owns no object that needs
// a release of its own.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance17JointInstanceNodeD1Ev
//
// Lane: asm. Two constructs are out of reach: `_ZThn8_` is the compiler's own
// name for a secondary-vtable entry, and the body stores the fixed vptr literals
// 0x0064768c / 0x0064768c+0x20 where C++ writes _ZTV<JointInstanceNode>, which
// lives in the raw data tail. It is also a destructor, which C++ emits as three
// variants in one section.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance17JointInstanceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    ldr r1, =0x0064768c
    add r2, r1, #0x20
    str r2, [r0], #-8
    str r1, [r0]
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
