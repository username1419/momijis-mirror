// gfl2::renderingengine::scenegraph::resource::ResourceNode -- primary vtable slot 1 (deleting destructor).
//
// C++: store both vptrs, release mField0x20 through its slot +0xc with this
//      as the argument, then DagNode::~DagNode(this) and the delete dispatch.
//
// Retail span 0x003349f8..0x00334a78 (128 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    push {r4, lr}
    ldr r2, [pc, #112]
    ldr r1, [r0, #40]
    mov r4, r0
    str r2, [r0], #8
    add r3, r2, #32
    cmp r1, #0
    str r3, [r0]
    beq L_00334a30
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00334a30
    ldr r0, [r4, #32]
    cmp r0, #0
    beq L_00334a4c
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r4
    blx r2
L_00334a4c
    mov r0, #0
    str r0, [r4, #32]
    mov r0, r4
    bl _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00647874
}
}
