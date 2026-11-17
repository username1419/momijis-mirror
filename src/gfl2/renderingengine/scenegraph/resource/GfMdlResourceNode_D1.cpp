// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNode::~GfMdlResourceNode @ 0x003378b4
// (retail span 0x003378b4..0x00337930, 124 bytes, plus the 4-byte literal pool at 0x0033792c).
//
// Complete-object destructor, vtable slot 0. It restores the three tables taken from 0x00647a48
// (primary at +0, NodeTrait at +8 from +0x20, the +0x2c sub-object from +0x34), releases the two
// owned blocks at +0xf4 and +0xf8 through the object at +4 and its slot 4, calls NodeName slot 0
// on the +0x2c sub-object, and tail-branches to ResourceNode's complete-object destructor with
// `this` rewound from +0x2c.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD1Ev
//
// Lane: asm. It stores the fixed vptr literal 0x00647a48 and derives the NodeTrait and +0x2c
// tables from it with `add r2, #32` / `add r3, #52`, which a C++ destructor would write as `_ZTV`
// relocations with no scatter region; and no header declares GfMdlResourceNode.
//
// C++ equivalent:
//   GfMdlResourceNode::~GfMdlResourceNode()
//   {
//       if (this->m_unkf4 != NULL)
//       {
//           this->m_unk4->vfunc_4(this->m_unkf4);   // +4 object, slot 4 at vptr+0x10
//           this->m_unkf4 = NULL;
//       }
//       if (this->m_unkf8 != NULL)
//       {
//           this->m_unk4->vfunc_4(this->m_unkf8);
//           this->m_unkf8 = NULL;
//       }
//       this->m_unk2c.vfunc_0(pUnk);                // NodeName slot 0 at +0x2c; takes a char const*
//       ResourceNode::~ResourceNode();              // tail branch, this rewound to the primary
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, [pc, #104]
    ldr r1, [r0, #244]
    mov r5, #0
    add r0, r2, #32
    str r0, [r4, #8]
    add r3, r2, #52
    str r2, [r4]
    cmp r1, #0
    str r3, [r4, #44]
    beq L_003378f8
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    str r5, [r4, #244]
L_003378f8
    ldr r1, [r4, #248]
    cmp r1, #0
    beq L_00337918
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    str r5, [r4, #248]
L_00337918
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, r5, r6, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647a48
}
}
