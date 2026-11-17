// gfl2::renderingengine::scenegraph::DagNode::DagNode @ 0x0032d370 (56-byte
// retail span, 0x0032d370..0x0032d3a8; 52 bytes of code and the pool word at
// 0x0032d3a4, which holds the DagNode vptr 0x00647494 + 8).
// Complete-object constructor. It chains to Node's constructor, installs the
// DagNode primary and NodeTrait vptrs and clears the parent link, the three
// sibling/child links and the child count, so a fresh node starts detached from
// the scene graph.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph7DagNodeC1Ev
//
// C++ equivalent:
//   DagNode::DagNode()
//   {
//       parent = NULL;                    // +0xc
//       pVtbl = (void*)0x0064749c;        // the DagNode table + 8
//       pTraitVtbl = (void*)0x006474b8;   // the NodeTrait (+0x8) table + 8
//       firstChild = NULL;                // +0x10
//       nextSibling = NULL;               // +0x14
//       prevSibling = NULL;               // +0x18
//       childCount = 0;                   // +0x1c
//   }
//
// Lane: embedded asm. Retail stores two fixed vptr literals; C++ construction
// would reference _ZTV<DagNode> and the NodeTrait instantiation's table instead,
// and neither has a scatter region (both live in the raw data tail). The base
// Node constructor the body chains to is pinned as an image symbol as well.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph7DagNodeC1Ev(void* pThis)
{
    IMPORT _ZN4gfl215renderingengine10scenegraph4NodeC1Ev
    push    {r4, lr}
    bl      _ZN4gfl215renderingengine10scenegraph4NodeC1Ev
    ldr     r2, lit_vtbl
    mov     r1, #0x0
    str     r1, [r0, #0xc]
    add     r3, r2, #0x1c
    str     r2, [r0, #0x0]
    str     r3, [r0, #0x8]
    str     r1, [r0, #0x10]
    str     r1, [r0, #0x14]
    str     r1, [r0, #0x18]
    str     r1, [r0, #0x1c]
    pop     {r4, pc}
lit_vtbl
    DCD 0x0064749c
}
}
