// gfl2::renderingengine::scenegraph::instance::TransformNode::AddChild @ 0x0032fc3c
// (retail span 0x0032fc3c..0x0032fcb8, 124 bytes).
//
// Type-checked insert: it walks the descriptor chain of the node being added and
// only forwards to DagNode::AddChild when this node's own class tag appears in
// it; otherwise it trips the assert at the tail.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance13TransformNode8AddChildEPNS_7DagNodeE
//
// Lane: asm. The class is only forward-declared in this tree
// (include/gfl2/renderingengine/scenegraph/SceneGraphManager.h) and the
// descriptor type it walks (var_006a3830, +0 = tag, +4 = next) has no header at
// all, so there is no C++ type to walk. The walk also ends in the merged
// `movs r1, r5; beq` that reuses the argument move of the tail branch.
//
// C++ equivalent:
//   void TransformNode::AddChild(DagNode* pNode)
//   {
//       if (pNode->GetTypeDesc() != NULL)                       // +8 slot 2
//           for (TypeDescriptor* t = pNode->GetTypeDesc(); t != NULL; t = t->pNext)
//               if (t->tag == var_006a3830) { DagNode::AddChild(this, pNode); return; }
//       GFL_ASSERT(0);                                          // 0x0032fc9c
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance13TransformNode8AddChildEPNS_7DagNodeE()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNode8AddChildEPS2_
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, =0x006a3830
    mov r5, r1
    ldr r4, [r0]
    ldr r0, [r1, #8]
    ldr r2, [r0, #8]
    add r0, r1, #8
    blx r2
    cmp r0, #0
    moveq r5, #0
    beq L_32fc88
L_32fc6c
    ldr r1, [r0]
    cmp r4, r1
    beq L_32fc88
    ldr r0, [r0, #4]
    cmp r0, #0
    bne L_32fc6c
    b L_32fc9c
L_32fc88
    movs r1, r5
    beq L_32fc9c
    mov r0, r6
    pop {r4, r5, r6, lr}
    b _ZN4gfl215renderingengine10scenegraph7DagNode8AddChildEPS2_
L_32fc9c
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
}
}
