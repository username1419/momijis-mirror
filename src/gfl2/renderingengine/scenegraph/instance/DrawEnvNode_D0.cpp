// gfl2::renderingengine::scenegraph::instance::DrawEnvNode deleting destructor
// @ 0x0032edf4 (108-byte retail span, 0x0032edf4..0x0032ee60).
//
// Slot 1 (+0x4) of the primary vtable at 0x0064752c. It stores both vptrs
// (0x00647530 at +0 and 0x00647530 + 0x24 at +8), releases the two objects it
// owns at +0x974 and +0x978 through their slot 1, runs CullingObjectNode's
// complete-object destructor and then releases the node through the allocator at
// +4.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeD0Ev
//
// Lane: asm. The body stores two fixed vptr literals (the second computed from
// the first, +0x24) and is a deleting destructor whose separate D1 call and
// final allocator dispatch do not come out of a C++ destructor definition.
//
// C++ equivalent:
//   void DrawEnvNode::DeletingDestructor()
//   {
//       if (m_pObject978 != NULL)
//       {
//           m_pObject978->vfunc_1();
//       }
//       if (m_pObject974 != NULL)
//       {
//           m_pObject974->vfunc_1();
//       }
//       CullingObjectNode::CompleteDestructor(this);
//       m_pAllocator4->vfunc_4(this);
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    ldr r1, =0x00647530
    push {r4, lr}
    mov r4, r0
    add r0, r1, #0x24
    str r0, [r4, #8]
    str r1, [r4]
    ldr r0, [r4, #0x978]
    cmp r0, #0
    beq L_32ee24
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_32ee24
    ldr r0, [r4, #0x974]
    cmp r0, #0
    beq L_32ee3c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_32ee3c
    mov r0, r4
    bl _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
