// gfl2::renderingengine::scenegraph::DagNode deleting destructor, this+8 thunk
// @ 0x004cfbc0 (120-byte retail span, 0x004cfbc0..0x004cfc38; the last word is
// the primary vptr literal 0x0064749c).
//
// Slot 1 (+0x4) of the NodeTrait vtable at 0x006474b4. The entry point is the
// NodeTrait sub-object at +8, so the body subtracts 8 to reach the primary
// DagNode, stores both vptrs (0x0064749c at +0, 0x0064749c + 0x1c at +8),
// detaches the node from its owner through func_0032d1fc, walks the child list
// at +0x10 releasing each child through its slot 1, runs Node's complete-object
// destructor and then releases the node through the allocator at +4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph7DagNodeD0Ev
//
// Lane: asm. Pointer-adjustor body (this-8), two fixed vptr literals, and a
// deleting destructor whose D1 call must stay separate from the D0 group; C++
// emits none of those shapes for a destructor.
//
// C++ equivalent:
//   void DagNode::DeletingDestructor()   // entered with this = primary + 8
//   {
//       pThis = (DagNode*)((u8*)this - 8);
//       if (m_pOwner0c != NULL)
//       {
//           func_0032d1fc(m_pOwner0c, pThis);
//       }
//       for (pChild = m_pFirstChild10; pChild != NULL; pChild = pChild->m_pNext14)
//       {
//           pChild->vfunc_1();   // slot 1, release the child
//       }
//       Node::CompleteDestructor(pThis);
//       m_pAllocator4->vfunc_4(pThis);
//   }
#include <gfl2/renderingengine/scenegraph/DagNode.h>

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph7DagNodeD0Ev()
{
    IMPORT func_0032d1fc
    IMPORT _ZN4gfl215renderingengine10scenegraph4NodeD1Ev
    ldr r1, [pc, #108]
    push {r4, r5, r6, lr}
    sub r5, r0, #8
    ldr r0, [r0, #4]
    add r2, r1, #28
    str r1, [r5]
    cmp r0, #0
    movne r1, r5
    str r2, [r5, #8]
    blne func_0032d1fc
    ldr r0, [r5, #16]
    cmp r0, #0
    beq L_004cfc14
L_004cfbf4
    ldr r4, [r0, #24]
    cmp r0, #0
    beq L_004cfc0c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_004cfc0c
    movs r0, r4
    bne L_004cfbf4
L_004cfc14
    mov r0, r5
    bl _ZN4gfl215renderingengine10scenegraph4NodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, r5, r6, lr}
    bx r2
    DCD 0x0064749c
}
}
