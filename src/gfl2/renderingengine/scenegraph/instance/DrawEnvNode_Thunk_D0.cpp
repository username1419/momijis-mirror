// gfl2::renderingengine::scenegraph::instance::DrawEnvNode::~DrawEnvNode
// @ 0x004cfce0 (108-byte retail span, 0x004cfce0..0x004cfd4c; the pool word is
// the 0x00647530 vptr literal).
//
// The deleting-destructor copy that DrawEnvNode's +8 secondary vtable holds. It
// adjusts to the complete object, reinstates the primary vptr 0x00647530 and the
// +0x24 secondary vptr (that address +0x24), releases the two owned objects at
// +0x978 and +0x974 through their vtable slot 0x04, runs
// CullingObjectNode's complete-object destructor, then frees the object through
// the heap pointer it returns (that heap's slot 0x10).
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance11DrawEnvNodeD0Ev
//
// Lane: asm. Three constructs are out of reach: `_ZThn8_` is a compiler-emitted
// secondary-vtable entry name, the body stores fixed vptr literals where C++
// writes _ZTV<DrawEnvNode> (raw data tail), and it is a destructor, which C++
// emits as a group of three variants in one section.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance11DrawEnvNodeD0Ev()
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
    beq L_4cfd10
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_4cfd10
    ldr r0, [r4, #0x974]
    cmp r0, #0
    beq L_4cfd28
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_4cfd28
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
