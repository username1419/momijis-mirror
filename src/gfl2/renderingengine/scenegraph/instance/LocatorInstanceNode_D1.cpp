// gfl2::renderingengine::scenegraph::instance::LocatorInstanceNode::~LocatorInstanceNode @
// 0x00333c40 (retail span 0x00333c40..0x00333c58, 24 bytes).
//
// Complete-object destructor, slot 0 of the primary vtable. It clears the
// NodeName member at +0x7c through
// _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc (0x0032dbb8) and
// then hands the frame over to TransformNode::~TransformNode as a tail call, so
// the base teardown runs with this destructor's frame already popped.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
//
// Lane: asm. Destructor that reaches its member through the address arithmetic
// `add r0,r0,#0x7c` / `sub r0,r0,#0x7c` around the call, and the pop of
// {r4, lr} sits between the call and the subtract; a C++ destructor body emits
// neither that adjustor pair nor that pop placement.
//
// C++ equivalent:
//   LocatorInstanceNode::~LocatorInstanceNode()
//   {
//       m_nodeName.~NodeName();            // +0x7c
//       // falls through to TransformNode::~TransformNode()
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    add r0, r0, #0x7c
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #0x7c
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
