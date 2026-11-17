// gfl2::renderingengine::scenegraph::resource::LocatorResourceNode complete-object
// destructor thunk @ 0x004d0520 (24-byte retail span, 0x004d0520..0x004d0538).
// Slot 0 of the this+8 sub-vtable. The NodeName sub-object sits at +0x24 here, so the
// body steps `this` forward by 0x24, forwards to NodeName::vfunc_0, rewinds the
// returned address by 0x2c and tail-calls ~ResourceNode.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource19LocatorResourceNodeD1Ev
//
// Embedded asm: `_ZThn8_` is a non-virtual adjustor thunk, emitted only by the class's
// vtable TU, and the sub-object sits at a non-zero offset from the adjusted `this`.

extern "C"
{
// C++ shape: NodeName::vfunc_0((NodeName*)((u8*)this + 0x24)); ~ResourceNode() on the result - 0x2c.
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource19LocatorResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #0x24
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #0x2c
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
}
}
