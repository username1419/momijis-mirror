// gfl2::renderingengine::scenegraph::resource::MaterialResourceNode::~MaterialResourceNode
// (deleting variant, +8 sub-vtable) @ 0x004d0634 (retail span 0x004d0634..0x004d0658, 36 bytes).
//
// Deleting destructor for the adjustor at +8: `sub r0, r0, #8` reaches the primary object, whose
// complete-object destructor runs here, and the primary is then handed to the object it carries at
// +4 and that object's slot 4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD0Ev
//
// Lane: asm. Non-virtual adjustor thunk: the `sub r0, r0, #8` prologue is the compiler's this
// adjustment, the `_ZThn8_` spelling only exists on a thunk, and the remainder is the D0 handoff
// (`mov r1, r0` / `ldr r0, [r0, #4]` / `ldr r2, [r2, #16]` / `bx r2`) with no vptr store.
//
// C++ equivalent:
//   // Entered with this == primary + 8.
//   MaterialResourceNode* pPrimary = (MaterialResourceNode*)((u8*)this - 8);
//   pPrimary->~MaterialResourceNode();
//   pPrimary->m_unk4->vfunc_4(pPrimary);   // +4 object, slot 4 at vptr+0x10
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD1Ev
    sub r0, r0, #8
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
