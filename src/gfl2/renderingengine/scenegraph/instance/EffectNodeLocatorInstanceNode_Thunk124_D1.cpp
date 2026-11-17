// gfl2::renderingengine::scenegraph::instance::EffectNodeLocatorInstanceNode
//::~EffectNodeLocatorInstanceNode (this+0x7c thunk, complete-object form) @ 0x004c923c
// (retail span 0x004c923c..0x004c9244, 8 bytes).
//
// Slot 0 of the this+0x7c sub-vtable: subtracts the sub-object offset so `this` becomes
// the primary object and tail-branches into the LocatorInstanceNode complete-object
// destructor, which is the only destructor body the node needs.
//
// Image symbol:
// _ZThn124_N4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNodeD1Ev
//
// Lane: asm. Adjustor thunk: `sub r0, r0, #124` followed by `b` to a pinned image symbol
// is compiler-generated for the multiple-inheritance layout, and the destructor it reaches
// belongs to another TU (LocatorInstanceNode_D1), so this file cannot hold a C++ body.
//
// C++ equivalent:
//   EffectNodeLocatorInstanceNode::~EffectNodeLocatorInstanceNode()   // this+0x7c thunk
//   {
//       LocatorInstanceNode::~LocatorInstanceNode();   // primary object
//   }
extern "C"
{
__asm void _ZThn124_N4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
    sub r0, r0, #124
    b _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
}
}
