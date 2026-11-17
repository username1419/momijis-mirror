// gfl2::renderingengine::scenegraph::resource::MotionConfigResourceNode::~MotionConfigResourceNode
// (complete variant, +0x2c sub-vtable) @ 0x004ce508 (retail span 0x004ce508..0x004ce51c, 20 bytes).
//
// Complete-object destructor for the +0x2c sub-table: `this` already points at the NodeName
// sub-object, so the body calls its slot 0 and then rewinds 0x2c bytes from that call's return value
// to the primary, which it tail-branches into ResourceNode's complete-object destructor.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNodeD1Ev
//
// Lane: asm. Non-virtual adjustor thunk: the `_ZThn44_` symbol, the `sub r0, r0, #44` rewind and the
// `b ...` tail are the thunk emitter's output, and the body stores no vptr of its own.
//
// C++ equivalent:
//   // Entered with this == primary + 0x2c.
//   this->vfunc_0(pUnk);                                          // NodeName slot 0
//   ((ResourceNode*)((u8*)this - 0x2c))->~ResourceNode();
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
}
}
