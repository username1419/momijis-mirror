// gfl2::renderingengine::scenegraph::resource::MotionConfigResourceNode
// (complete-object destructor) @ 0x003394f0 (retail span
// 0x003394f0..0x00339508, 24 bytes).
// The node owns a NodeName sub-object at +0x2c, so its complete-object
// destructor runs that teardown and then tail-calls ResourceNode's destructor.
// It runs when the motion-config node is released with its resource.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNodeD1Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1 pair plus
// _ZTVMotionConfigResourceNode, which lives in the raw data tail. Retail's D1
// stores no vptr and reaches the sub-object by adding 44 to `this` and taking it
// back afterwards (`add r0,r0,#44` / `sub r0,r0,#44`), a shape a member call
// cannot produce.
//
// C++ equivalent:
//   MotionConfigResourceNode::~MotionConfigResourceNode() { mNodeName.~NodeName(); }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #44
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
}
}
