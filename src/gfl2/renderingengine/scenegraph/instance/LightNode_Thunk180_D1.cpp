// gfl2::renderingengine::scenegraph::instance::LightNode @ 0x004cb798 (20-byte
// retail span, 0x004cb798..0x004cb7ac).
// The +0xb4 slice vtable's copy of LightNode's complete-object destructor: the
// thunk is entered with `this` already at the slice, so it only runs
// NodeName::vfunc_0 there, steps back 0xb4 to the primary object and
// tail-branches into CullingObjectNode::~CullingObjectNode.
//
// Image symbol: _ZThn180_N4gfl215renderingengine10scenegraph8instance9LightNodeD1Ev
//
// Lane: asm. The 0xb4 slice offset is applied after the sub-object call rather
// than in an entry adjustor, the reverse of what an armcc non-virtual thunk
// does, and the thunk name is ABI-generated. Siblings: D1 0x003349b0, D0
// 0x00334984, +0xb4 D0 0x004cb770.
extern "C"
{
__asm void _ZThn180_N4gfl215renderingengine10scenegraph8instance9LightNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #180
    b _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
}
}
