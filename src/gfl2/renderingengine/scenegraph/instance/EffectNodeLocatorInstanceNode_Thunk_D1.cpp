// gfl2::renderingengine::scenegraph::instance::EffectNodeLocatorInstanceNode::~EffectNodeLocatorInstanceNode
// @ 0x004d00c8 (retail span 0x004d00c8..0x004d00d0, 8 bytes).
//
// Slot 0 of the object's +8 sub-vtable: the pointer is stepped back eight bytes
// and handed to LocatorInstanceNode::~LocatorInstanceNode, which owns the whole
// teardown.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNodeD1Ev
//
// Lane: asm. The `_ZThn8_` spelling is the compiler's thunk name, emitted only
// from a secondary vtable entry (notes/vtable_porting.md keeps adjustor thunks
// asm), and the body is a destructor, which C++ emits as a group of three
// variants.

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
    sub r0, r0, #8
    b _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
}
}
