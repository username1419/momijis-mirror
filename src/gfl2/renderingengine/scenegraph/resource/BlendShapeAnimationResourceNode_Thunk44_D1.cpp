// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNode::~BlendShapeAnimationResourceNode @
// 0x004ce590, this+0x2c adjustor, 92 bytes (retail span 0x004ce590..0x004ce5ec,
// plus the 4-byte literal pool at 0x004ce5e8).
//
// Complete-object destructor reached through the this+0x2c adjustor, so r0
// arrives on the NodeName sub-object. It rewinds to the primary object, stores
// the primary vptr 0x00647f18, the secondary vptr 0x00647f38 at +8 and the
// NodeName vptr 0x00647f4c at +0x2c, then releases the owned object at +0xbc
// through slot 0x10 of its vtable and clears that field, tears down the
// NodeName member at +0x2c and finally hands the frame to
// ResourceNode::~ResourceNode as a tail call.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD1Ev
//
// Lane: asm. The `_ZThn44_` entry point is a compiler-emitted adjustor that
// exists because the class appears in two vtables at different offsets; its body
// carries the `sub r4,r0,#44` and the three vptr literals (0x00647f18,
// 0x00647f38, 0x00647f4c) that only a generated destructor stores, plus the
// member release through the owner vtable slot 0x10.
//
// C++ equivalent:
//   BlendShapeAnimationResourceNode::~BlendShapeAnimationResourceNode()
//   {
//       if (m_unkBC != NULL)               // +0xbc, an owned object
//       {
//           m_unkBC->vfunc_4(m_unkBC);     // slot 0x10 of its vtable
//           m_unkBC = NULL;
//       }
//       m_nodeName.~NodeName();            // +0x2c
//       // falls through to ResourceNode::~ResourceNode()
//   }
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r3, [pc, #80]
    push {r4, lr}
    sub r4, r0, #44
    add r0, r3, #32
    ldr r1, [r4, #188]
    add r2, r3, #52
    str r0, [r4, #8]
    str r2, [r4, #44]
    cmp r1, #0
    str r3, [r4]
    beq L_004ce5d4
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #188]
L_004ce5d4
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647f18
}
}
