// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::MeshLinkData::~MeshLinkData
// @ 0x00331d30 (retail span 0x00331d30..0x00331d68, 56 bytes).
//
// Complete-object destructor of the mesh link record: it stores the class vptr
// and, when the link word at +0xc is set, releases the mesh through the owner
// pointer at +4.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode12MeshLinkDataD1Ev
//
// Lane: asm. The vptr store is the fixed literal 0x006476c0 (C++ would reference
// a relocatable `_ZTVN...MeshLinkDataE`), and the body is one half of the D0/D1
// pair a single C++ destructor definition emits.
//
// C++ equivalent:
//   MeshLinkData::~MeshLinkData()
//   {
//       if (m_pUnk0c != NULL) m_pOwner->Release();   // +4, slot 1
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode12MeshLinkDataD1Ev()
{
    push {r4, lr}
    ldr r1, [r0, #12]
    mov r4, r0
    ldr r0, =0x006476c0
    cmp r1, #0
    str r0, [r4]
    beq |skip|
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|skip|
    mov r0, r4
    pop {r4, pc}
    ltorg
}
}
