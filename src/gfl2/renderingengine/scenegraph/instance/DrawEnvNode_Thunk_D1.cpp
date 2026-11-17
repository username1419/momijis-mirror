// gfl2::renderingengine::scenegraph::instance::DrawEnvNode @ 0x004cfd4c (88-byte
// retail span, 0x004cfd4c..0x004cfda4).
// The +8 vtable's copy of DrawEnvNode's complete-object destructor: it steps
// back to the primary object, republishes both vptrs, releases the two owned
// members at +0x978 and +0x974 through vtable slot +4, then tail-branches into
// CullingObjectNode::~CullingObjectNode.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance11DrawEnvNodeD1Ev
//
// Lane: asm. A this-8 adjustor carrying two fixed vptr literals from the raw
// data tail (primary 0x00647530, secondary +0x24), where C++ emits _ZTV
// references with no scatter region; the thunk name itself is ABI-generated.
// Siblings: D1 0x0032ee60, D0 0x0032edf4, +8 D0 0x004cfce0.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance11DrawEnvNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, =0x00647530
    add r1, r0, #0x24
    str r0, [r4]
    str r1, [r4, #8]
    ldr r0, [r4, #0x978]
    cmp r0, #0
    beq L_4cfd7c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_4cfd7c
    ldr r0, [r4, #0x974]
    cmp r0, #0
    beq L_4cfd94
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_4cfd94
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
}
}
