// gfl2::renderingengine::scenegraph::resource::LocatorResourceNode
// complete-object destructor @ 0x00337f5c (24-byte retail span,
// 0x00337f5c..0x00337f74).
//
// Slot 0 of the primary vtable. It resets the NodeName sub-object at +0x2c
// through NodeName::vfunc_0 (called directly, with `this` adjusted to the
// sub-object and back) and then tail-calls the class's ResourceNode base
// destructor at 0x00334a90. Nothing else is released: the class adds no fields
// to ResourceNode.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19LocatorResourceNodeD1Ev
//
// Lane: asm. The body carries no vptr store, so it is not the shape a C++
// destructor definition compiles to; the NodeName reset is a direct call to a
// virtual slot rather than a dispatch, and the caller-visible `push {r4,lr}` /
// `pop {r4,lr}` around it is the alignment armcc gives that direct call.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource19LocatorResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #0x2c
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #0x2c
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
}
}
