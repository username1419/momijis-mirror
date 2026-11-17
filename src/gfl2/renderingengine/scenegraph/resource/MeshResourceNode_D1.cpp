// gfl2::renderingengine::scenegraph::resource::MeshResourceNode::~MeshResourceNode @ 0x00336a40
// (retail span 0x00336a40..0x00336aa4, 100 bytes, plus the two 4-byte pool words at 0x00336a9c and
// 0x00336aa0).
//
// Complete-object destructor, vtable slot 0. Restores the three tables derived from 0x006479d0
// (primary at +0, NodeTrait at +8 from +0x20, the +0x2c sub-object from +0x34), releases the block
// at +0x334 by handing it and the function address 0x00336850 to func_00103e44 and calling slot 4 of
// the vptr found at the returned block's +0xc, then calls NodeName slot 0 on the +0x2c sub-object and
// tail-branches to ResourceNode's complete-object destructor.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD1Ev
//
// Lane: asm. It stores the fixed vptr literal 0x006479d0 and derives the NodeTrait and +0x2c tables
// from it, and the release passes the absolute 0x00336850 from its second pool word as an argument;
// a C++ destructor writes both as relocations with no scatter region. No header declares
// MeshResourceNode either.
//
// C++ equivalent:
//   MeshResourceNode::~MeshResourceNode()
//   {
//       if (this->m_unk334 != NULL)
//       {
//           void* pBlock = func_00103e44(this->m_unk334, 0x00336850);
//           pBlock->m_unk0c->vfunc_4(pBlock);   // vptr read from the returned block's +0xc
//       }
//       this->m_unk2c.vfunc_0(pUnk);            // NodeName slot 0, takes a char const*
//       ResourceNode::~ResourceNode();
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD1Ev()
{
    IMPORT func_00103e44
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r2, [pc, #84]
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #820]
    add r1, r2, #32
    str r1, [r4, #8]
    add r3, r2, #52
    str r2, [r4]
    cmp r0, #0
    str r3, [r4, #44]
    beq L_00336a88
    ldr r1, [pc, #44]
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #12]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_00336a88
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x006479d0
    DCD 0x00336850
}
}
