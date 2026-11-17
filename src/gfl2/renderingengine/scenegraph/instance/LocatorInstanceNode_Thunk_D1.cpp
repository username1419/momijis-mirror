// gfl2::renderingengine::scenegraph::instance::LocatorInstanceNode::~LocatorInstanceNode
// @ 0x004cffd4 (retail span 0x004cffd4..0x004cffec, 24 bytes).
//
// Slot 0 of the object's +8 sub-vtable: it resets the NodeName member at +0x74
// through that class's slot 0 and then chains to
// TransformNode::~TransformNode on the complete object.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
//
// Lane: asm. The `_ZThn8_` spelling is the compiler's thunk name, emitted only
// from a secondary vtable entry (notes/vtable_porting.md keeps adjustor thunks
// asm), and the body is a destructor, which C++ emits as a group of three
// variants.

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    add r0, r0, #0x74
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #0x7c
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
