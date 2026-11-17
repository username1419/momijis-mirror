// gfl2::renderingengine::scenegraph::DagNode @ 0x0032d424 (100-byte retail
// span, 0x0032d424..0x0032d488).
// Complete-object destructor: republishes both vptrs, detaches the node from
// its parent through DagNode::RemoveChild, deletes every child on its list
// through the children's deleting destructor, then tail-branches into
// Node::~Node.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
//
// Lane: asm. The primary vptr (0x0064749c) and the +0x8 secondary vptr
// (0x0064749c + 0x1c) are fixed literals from the raw data tail, where C++
// emits _ZTV references with no scatter region; DagNode.h also declares
// `virtual ~DagNode()` first, so a definition here is the class's key function.
// The deleting variant retail keeps is 0x0032d3a8.

#include <gfl2/renderingengine/scenegraph/DagNode.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev()
{
    IMPORT func_0032d1fc
    IMPORT _ZN4gfl215renderingengine10scenegraph4NodeD1Ev
    ldr r1, [pc, #88]
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #12]
    add r2, r1, #28
    str r1, [r5]
    cmp r0, #0
    movne r1, r5
    str r2, [r5, #8]
    blne func_0032d1fc
    ldr r0, [r5, #16]
    cmp r0, #0
    beq L_0032d478
L_0032d458
    ldr r4, [r0, #24]
    cmp r0, #0
    beq L_0032d470
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0032d470
    movs r0, r4
    bne L_0032d458
L_0032d478
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZN4gfl215renderingengine10scenegraph4NodeD1Ev
    DCD 0x0064749c
}
}
