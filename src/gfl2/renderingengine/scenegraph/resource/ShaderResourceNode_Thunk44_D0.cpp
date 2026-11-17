// gfl2::renderingengine::scenegraph::resource::ShaderResourceNode::~ShaderResourceNode
// (deleting variant, +0x2c sub-vtable) @ 0x004ce284 (retail span 0x004ce284..0x004ce2f4, 112 bytes,
// plus the 4-byte literal pool at 0x004ce2f0).
//
// Deleting destructor for the +0x2c sub-table. `this` enters at the NodeName sub-object, and the three
// writeback stores (`str r3, [r0], #-36`, `str r2, [r0], #-8`, `str r1, [r0]`) fold the walk back to the
// primary into the vptr stores: 0x00647ad0 at primary +0, its +0x20 at primary +8 and its +0x34 at
// primary +0x2c. It then clears the pointers at +0x70, +0x74 and +0x78, calls NodeName slot 0, runs
// ResourceNode's complete-object destructor and hands the primary to the object at +4 and its slot 4.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource18ShaderResourceNodeD0Ev
//
// Lane: asm. Non-virtual adjustor thunk whose vptr stores are post-indexed (`str r3, [r0], #-36`), the
// form only the thunk emitter's this adjustment produces, and it stores the fixed vptr literal 0x00647ad0.
//
// C++ equivalent:
//   // Entered with this == primary + 0x2c.
//   ShaderResourceNode* pPrimary = (ShaderResourceNode*)((u8*)this - 0x2c);
//   if (pPrimary->m_unk70 != NULL)
//       pPrimary->m_unk70 = NULL;
//   if (pPrimary->m_unk74 != NULL)
//       pPrimary->m_unk74 = NULL;
//   if (pPrimary->m_unk78 != NULL)
//       pPrimary->m_unk78 = NULL;
//   pPrimary->m_unk2c.vfunc_0(pUnk);   // NodeName slot 0
//   pPrimary->~ResourceNode();
//   pPrimary->m_unk4->vfunc_4(pPrimary);   // +4 object, slot 4 at vptr+0x10
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource18ShaderResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r1, [pc, #100]
    push {r4, lr}
    add r2, r1, #32
    add r3, r2, #20
    str r3, [r0], #-36
    str r2, [r0], #-8
    str r1, [r0]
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
    sub r0, r0, #44
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00647ad0
}
}
