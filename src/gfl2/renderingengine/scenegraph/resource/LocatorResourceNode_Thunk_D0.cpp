// gfl2::renderingengine::scenegraph::resource::LocatorResourceNode::~LocatorResourceNode
// (deleting variant, +8 sub-vtable) @ 0x004d04f4 (retail span 0x004d04f4..0x004d0520, 44 bytes).
//
// Deleting destructor for the adjustor at +8: the entry `this` is the primary object +8, so it is
// advanced by 0x24 to reach the NodeName sub-object (primary +0x2c), rewound to primary -8 from
// that call's return value, handed to ResourceNode's complete-object destructor and finally to
// the object at primary +4 and its slot 4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource19LocatorResourceNodeD0Ev
//
// Lane: asm. It is a non-virtual adjustor thunk: the `add r0, r0, #0x24` / `sub r0, r0, #0x2c`
// pair is the compiler's own this recomputation into and out of the sub-object, and the symbol
// carries the `_ZThn8_` spelling only the thunk emitter produces.
//
// C++ equivalent:
//   // Entered with this == primary + 8; the primary object is at this - 8.
//   NodeName* pNodeName = (NodeName*)((u8*)this + 0x24);   // primary + 0x2c
//   pNodeName->vfunc_0(pUnk);                              // slot 0, takes a char const*
//   ResourceNode* pPrimary = (ResourceNode*)((u8*)this - 8);
//   pPrimary->~ResourceNode();
//   pPrimary->m_unk4->vfunc_4(pPrimary);                   // slot 4 at vptr+0x10
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource19LocatorResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #0x24
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #0x2c
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
