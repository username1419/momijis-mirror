// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNode::~DrawEnvResourceNode @
// 0x004d04dc, this+8 adjustor (retail span 0x004d04dc..0x004d04f4, 24 bytes).
//
// Complete-object destructor reached through the this+8 adjustor. It steps out
// to the NodeName member at +0x2c of the primary object, tears that member down
// through _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
// (0x0032dbb8), subtracts the adjustor back off and hands the frame to
// ResourceNode::~ResourceNode as a tail call. DrawEnvResourceNode owns nothing
// else, so no vptr is stored here.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNodeD1Ev
//
// Lane: asm. `_ZThn8_` is a compiler-emitted adjustor; the body is the
// `add r0,r0,#0x24` / `sub r0,r0,#0x2c` pair around the member teardown, with
// the pop of {r4, lr} between the call and the subtract. Source cannot spell the
// thunk, and the destructor it stands for would also store the class vptr
// literals, which this body reaches by having the primary destructor run first.
//
// C++ equivalent:
//   DrawEnvResourceNode::~DrawEnvResourceNode()      // this = (u8*)this - 8
//   {
//       m_nodeName.~NodeName();                      // +0x2c of the primary object
//       // falls through to ResourceNode::~ResourceNode()
//   }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNodeD1Ev()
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
