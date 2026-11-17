// gfl2::renderingengine::scenegraph::instance::LightNode::~LightNode @ 0x003349b0
// (retail span 0x003349b0..0x003349c8, 24 bytes).
//
// Complete-object destructor (primary vtable slot 0): it tears down the NodeName
// member at +0xb4 through that member's own slot 0 and tail-calls
// CullingObjectNode's destructor.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance9LightNodeD1Ev
//
// Lane: asm. Retail reaches the member with `add r0, r0, #180` and rewinds with
// `sub r0, r0, #180` around the call, which is the sub-object adjustment C++
// folds into `&mNodeName`; the complete-object body is also one half of the D0/D1
// pair a single C++ destructor definition emits. include/ has no LightNode
// layout (only the forward declaration in LightSetNode.h).
//
// C++ equivalent:
//   LightNode::~LightNode()
//   {
//       mNodeName.vfunc_0();          // +0xb4, slot 0
//       // then ~CullingObjectNode()
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance9LightNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    add r0, r0, #180
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #180
    b _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
}
}
