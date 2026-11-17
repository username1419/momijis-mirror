// gfl2::renderingengine::scenegraph::resource::ShaderResourceNode::~ShaderResourceNode @ 0x00337b48
// (retail span 0x00337b48..0x00337bc8, 128 bytes).
//
// Complete-object destructor, vtable slot 0: stores the three tables derived from 0x00647ad0 (primary at
// +0, NodeTrait at +8 from +0x20, the +0x2c sub-object from +0x34), clears the pointers at +0x70, +0x74
// and +0x78 when they are non-null, calls NodeName slot 0 on the +0x2c sub-object and tail-branches to
// ResourceNode's complete-object destructor.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource18ShaderResourceNodeD1Ev
//
// The destructor's own pool is the 4-byte word at 0x00337ba0. The span continues into a 28-byte body at
// 0x00337ba4 with its own two-word pool at 0x00337bc0; the csv has no row for it, so it is carried here
// verbatim rather than given a TU of its own.
//
// Lane: asm. It stores the fixed vptr literal 0x00647ad0 and derives the NodeTrait and +0x2c tables from
// it, which a C++ destructor writes as a `_ZTV` relocation with no scatter region; the carried body at
// 0x00337ba4 has no symbol to pin a definition to, and no header declares ShaderResourceNode.
//
// C++ equivalent:
//   ShaderResourceNode::~ShaderResourceNode()
//   {
//       if (this->m_unk70 != NULL)
//           this->m_unk70 = NULL;
//       if (this->m_unk74 != NULL)
//           this->m_unk74 = NULL;
//       if (this->m_unk78 != NULL)
//           this->m_unk78 = NULL;
//       this->m_unk2c.vfunc_0(pUnk);   // NodeName slot 0 at +0x2c, takes a char const*
//       ResourceNode::~ResourceNode();
//   }
//
//   // Carried at 0x00337ba4: seeds the four floats at +0x10..+0x1c.
//   void func_00337ba4(ShaderResourceNode* pThis)
//   {
//       pThis->fUnk10 = 0.0f;
//       pThis->fUnk14 = 0.0f;
//       pThis->fUnk18 = 0.0f;
//       pThis->fUnk1c = 1.0f;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource18ShaderResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r2, [pc, #80]
    push {r4, lr}
    add r1, r2, #32
    str r1, [r0, #8]
    add r3, r2, #52
    str r2, [r0]
    str r3, [r0, #44]
    ldr r2, [r0, #112]
    mov r1, #0
    cmp r2, #0
    strne r1, [r0, #112]
    ldr r2, [r0, #116]
    cmp r2, #0
    strne r1, [r0, #116]
    ldr r2, [r0, #120]
    cmp r2, #0
    strne r1, [r0, #120]
    add r0, r0, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647ad0
    vldr s0, [pc, #20]
    vldr s1, [pc, #20]
    vstr s0, [r0, #16]
    vstr s0, [r0, #20]
    add r1, r0, #24
    vstmia r1, {s0-s1}
    bx lr
    DCD 0x00000000
    DCD 0x3f800000
}
}
