// gfl2::renderingengine::scenegraph::resource::ArrayResourceNode::AddChild @
// 0x00336c54 (retail span 0x00336c54..0x00336d2c, 216 bytes, plus the 8-byte
// literal pool at 0x00336d24).
//
// AddChild override, slot 4 (+0x10) of the primary vtable. A sealed array
// (the byte at +0x3c) rejects the child through gfl2::debug::GFLassert with
// four zeroed arguments, tail-called so the frame is gone. Otherwise the child's
// interface at +8 is asked for its type list through that interface's slot +0x8,
// the returned {type, next} chain is walked for the descriptor fetched from
// 0x006a38e4 (counter at +0x2c) and then from 0x006a3908 (counter at +0x30),
// and the matching counter is incremented before DagNode::AddChild is
// tail-called. Both type tests walk the same chain independently, so a child of
// neither type simply goes into the base list.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource17ArrayResourceNode8AddChildEPNS_7DagNodeE
//
// Lane: asm. The two type tests call the child's interface slot by loading its
// vptr (`ldr r0,[r6,#8]`, `ldr r1,[r0,#8]`, `add r0,r6,#8`, `blx r1`) and then
// walk the returned chain with hand-rolled offset loads; C++ would call a
// declared virtual and a declared list node, neither of which the tree has, and
// the GFLassert path reaches the callee as a tail branch after three bare
// `mov`/`pop` argument and frame shuffles that source does not schedule.
//
// C++ equivalent:
//   void ArrayResourceNode::AddChild(DagNode* pChild)
//   {
//       if (m_bUnk3c)                       // sealed
//       {
//           gfl2::debug::GFLassert(NULL, 0, NULL, NULL);
//       }
//       for (const TypeNode* p = pChild->vfunc_2()->GetTypeChain(); p != NULL; p = p->next)
//       {
//           if (p->type == m_pUnk38e4) { ++m_unk2c; break; }
//       }
//       for (const TypeNode* p = pChild->vfunc_2()->GetTypeChain(); p != NULL; p = p->next)
//       {
//           if (p->type == m_pUnk3908) { ++m_unk30; break; }
//       }
//       DagNode::AddChild(pChild);
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource17ArrayResourceNode8AddChildEPNS_7DagNodeE()
{
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNode8AddChildEPS2_
    push {r4, r5, r6, lr}
    mov r5, r0
    ldrb r0, [r0, #60]
    mov r6, r1
    cmp r0, #0
    beq L_00336c84
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
L_00336c84
    ldr r0, [pc, #152]
    ldr r4, [r0]
    ldr r0, [r6, #8]
    ldr r1, [r0, #8]
    add r0, r6, #8
    blx r1
    cmp r0, #0
    beq L_00336ccc
L_00336ca4
    ldr r1, [r0]
    cmp r4, r1
    bne L_00336cc0
    ldr r0, [r5, #44]
    add r0, r0, #1
    str r0, [r5, #44]
    b L_00336d14
L_00336cc0
    ldr r0, [r0, #4]
    cmp r0, #0
    bne L_00336ca4
L_00336ccc
    ldr r0, [pc, #84]
    ldr r4, [r0]
    ldr r0, [r6, #8]
    ldr r1, [r0, #8]
    add r0, r6, #8
    blx r1
    cmp r0, #0
    beq L_00336d14
L_00336cec
    ldr r1, [r0]
    cmp r4, r1
    bne L_00336d08
    ldr r0, [r5, #48]
    add r0, r0, #1
    str r0, [r5, #48]
    b L_00336d14
L_00336d08
    ldr r0, [r0, #4]
    cmp r0, #0
    bne L_00336cec
L_00336d14
    mov r1, r6
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZN4gfl215renderingengine10scenegraph7DagNode8AddChildEPS2_
    DCD 0x006a38e4
    DCD 0x006a3908
}
}
