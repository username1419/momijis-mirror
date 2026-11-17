// gfl2::renderingengine::scenegraph::instance::MaterialInstanceNode
// complete-object destructor @ 0x003342b0 (64-byte retail span,
// 0x003342b0..0x003342f0).
//
// Slot 0 (+0x0) of the primary vtable at 0x00647780. It stores both vptrs
// (0x00647788 at +0 and 0x00647788 + 0x1c at +8), releases the material at
// +0x48 through its slot 4 (+0x10) when one is attached, then tail-calls
// InstanceNode's complete-object destructor.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance20MaterialInstanceNodeD1Ev
//
// Lane: asm. The body stores two fixed vptr literals and is only the D1 member
// of the destructor group: a C++ definition emits D0/D1/D2 together in one
// section, which the separate 64-byte span cannot hold.
//
// C++ equivalent:
//   MaterialInstanceNode::~MaterialInstanceNode()
//   {
//       if (m_pMaterial48 != NULL)
//       {
//           m_pMaterial48->vfunc_4();
//       }
//       InstanceNode::CompleteDestructor(this);
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance20MaterialInstanceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    ldr r1, =0x00647788
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0x48]
    add r2, r1, #0x1c
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_3342e0
    ldr r1, [r0]
    ldr r1, [r1, #0x10]
    blx r1
L_3342e0
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
}
}
