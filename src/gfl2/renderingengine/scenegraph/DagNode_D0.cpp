// gfl2::renderingengine::scenegraph::DagNode::~DagNode @ 0x0032d3a8 (retail
// span 0x0032d3a8..0x0032d420, 120 bytes).
//
// The deleting destructor. It publishes the primary and +8 vptrs, tells the
// parent at +0xc that the node is going away, destroys the child chain at +0x10
// through each child's deleting slot, runs Node::~Node and finally returns the
// object to the allocator at +0x4. It runs when a scene-graph node is unlinked
// and deleted.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph7DagNodeD0Ev
//
// Lane: asm. A destructor is not expressible from C++ here: ~DagNode() makes
// armcc emit the complete, deleting and base variants as a group, while retail
// pins D0 at 0x0032d3a8 and D1 at 0x0032d424, and the body stores the fixed vptr
// literal 0x0064749c that C++ only reaches through the `_ZTV` reference rule of
// notes/vptr_store_generation.md.
#include <gfl2/renderingengine/scenegraph/DagNode.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph7DagNodeD0Ev()
{
    IMPORT func_0032d1fc
    IMPORT _ZN4gfl215renderingengine10scenegraph4NodeD1Ev
    ldr r2, [pc, #108]
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #12]
    add r1, r2, #28
    str r1, [r5, #8]
    cmp r0, #0
    movne r1, r5
    str r2, [r5]
    blne func_0032d1fc
    ldr r0, [r5, #16]
    cmp r0, #0
    beq L_0032d3fc
L_0032d3dc
    ldr r4, [r0, #24]
    cmp r0, #0
    beq L_0032d3f4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0032d3f4
    movs r0, r4
    bne L_0032d3dc
L_0032d3fc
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
