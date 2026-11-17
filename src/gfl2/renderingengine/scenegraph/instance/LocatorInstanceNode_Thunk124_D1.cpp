// gfl2::renderingengine::scenegraph::instance::LocatorInstanceNode destructor, virtual-base
// sub-vtable @ 0x004c9204 (retail span 0x004c9204..0x004c9218, 20 bytes).
// Slot 0 of the this+0x7c virtual-base vtable: resets the NodeName sub-object that sits at that
// same offset, then rebases `this` by 0x7c and tail-calls TransformNode's complete-object
// destructor.
//
// Image symbol: _ZThn124_N4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
//
// Embedded asm: pointer-adjustor thunk over a virtual base; the NodeName call needs the incoming
// `this` while the destructor chain needs the primary object.
//
// C++ shape: ~LocatorInstanceNode() written against the +0x7c virtual base.
extern "C"
{
__asm void _ZThn124_N4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #0x7c
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
