// gfl2::renderingengine::scenegraph::DagNode complete-object destructor, +8 sub-vtable
// @ 0x004cfc38 (retail span 0x004cfc38..0x004cfc9c, 100 bytes, last word is the vptr).
// Copy of the destructor that sits in the NodeTrait vtable (0x006474b4), written against the
// sub-object at +8: rebases `this`, publishes the two class vptrs, releases the adornment at +4
// and frees each entry of the list at +0x10, then tail-calls Node's complete-object destructor.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph7DagNodeD1Ev
//
// Embedded asm: pointer-adjustor thunk; the body is the +8-adjusted copy with its own vptr
// literal, which C++ cannot write without emitting the primary object's symbol.
//
// C++ shape: the DagNode destructor body with every member offset shifted by 8.
#include <gfl2/renderingengine/scenegraph/DagNode.h>

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph7DagNodeD1Ev()
{
    IMPORT func_0032d1fc
    IMPORT _ZN4gfl215renderingengine10scenegraph4NodeD1Ev
    ldr r1, [pc, #88]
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
    beq L_004cfc8c
L_004cfc6c
    ldr r4, [r0, #24]
    cmp r0, #0
    beq L_004cfc84
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_004cfc84
    movs r0, r4
    bne L_004cfc6c
L_004cfc8c
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZN4gfl215renderingengine10scenegraph4NodeD1Ev
    DCD 0x0064749c
}
}
