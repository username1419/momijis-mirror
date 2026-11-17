// gfl2::renderingengine::scenegraph::DagNode::AddChild @ 0x0032d2d0 (retail span
// 0x0032d2d0..0x0032d338, 104 bytes).
//
// Inserts a node at the head of this node's child list: it detaches the child
// from its previous parent, re-links it in front of the current first child and
// bumps the child count.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph7DagNode8AddChildEPS2_
//
// Lane: asm. The null test is armcc's compiled-out GFL_ASSERT: four zeroed
// argument registers followed by a `mov r0,r0` barrier and no call (20 bytes at
// 0x0032d2e0). A C++ body spells a real `GFLassertStop(NULL, 0, NULL)` instead,
// three `mov`s plus a `bl`, which leaves the section four bytes short of the
// span (the rest of the body matches instruction for instruction). Same shape as
// the note in notes/asm_to_cpp.md and src/NetLib/P2P/P2pConnectionManager_vfunc_4.cpp.
//
// C++ equivalent:
//   void DagNode::AddChild(DagNode* pChild)
//   {
//       GFL_ASSERT(pChild != NULL);
//       if (pChild->pParent != NULL) RemoveChild(pChild->pParent, pChild); // 0x0032d1fc
//       pChild->pParent = this;
//       if (this->pFirstChild != NULL) this->pFirstChild->pPrev = pChild;  // +0x14
//       pChild->pPrev = NULL;                                              // +0x14
//       pChild->pNext = this->pFirstChild;                                 // +0x18
//       this->pFirstChild = pChild;
//       this->childCount++;
//   }
#include <gfl2/renderingengine/scenegraph/DagNode.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph7DagNode8AddChildEPS2_()
{
    IMPORT func_0032d1fc
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne L_0032d2f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0032d2f4
    ldr r0, [r4, #12]
    cmp r0, #0
    movne r1, r4
    blne func_0032d1fc
    str r5, [r4, #12]
    ldr r0, [r5, #16]
    mov r1, #0
    cmp r0, #0
    strne r4, [r0, #20]
    str r1, [r4, #20]
    streq r1, [r4, #24]
    strne r0, [r4, #24]
    str r4, [r5, #16]
    ldr r0, [r5, #28]
    add r0, r0, #1
    str r0, [r5, #28]
    pop {r4, r5, r6, pc}
}
}
