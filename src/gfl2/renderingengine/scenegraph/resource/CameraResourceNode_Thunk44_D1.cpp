// gfl2::renderingengine::scenegraph::resource::CameraResourceNode complete-object
// destructor thunk @ 0x004ce270 (20-byte retail span, 0x004ce270..0x004ce284).
// Slot 0 of the this+0x2c sub-vtable, where `this` already is the NodeName
// sub-object: it forwards to NodeName::vfunc_0, rewinds the returned address by
// 0x2c and tail-calls ~ResourceNode.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource18CameraResourceNodeD1Ev
//
// Embedded asm: `_ZThn44_` is a non-virtual adjustor thunk, emitted only by the class's
// vtable TU; the body also keeps the returned pointer adjustment (`sub r0, r0, #0x2c`)
// between the call and the tail branch, which a C++ destructor definition cannot own.

extern "C"
{
// C++ shape: NodeName::vfunc_0((NodeName*)this); ~ResourceNode() on the address it returns - 0x2c.
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource18CameraResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #0x2c
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
}
}
