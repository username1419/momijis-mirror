// gfl2::renderingengine::scenegraph::resource::ResourceNode::~ResourceNode
// (this + 8 adjustor) @ 0x004d0114 (retail span 0x004d0114..0x004d0194, 128 bytes;
// the trailing word is the primary vptr literal 0x00647874).
//
// Deleting destructor for the +8 sub-table: restores the primary vptr and the
// sub-object's vptr from that literal, drops the owned object at +0x20 through its
// slot 3, runs the DagNode base destructor, then releases the object through the
// allocator at +0x4 by calling its slot 4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource12ResourceNodeD0Ev
//
// Embedded asm: adjustor thunk plus a fixed-literal vptr pair (0x00647874 and
// 0x00647894), neither of which a C++ destructor can emit.
//
// C++ shape: ~ResourceNode() with this 8 bytes below the primary object.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource12ResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    ldr r1, [pc, #116]
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, [r0, #32]
    add r2, r1, #32
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_004d014c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004d014c
    ldr r0, [r4, #32]
    cmp r0, #0
    beq L_004d0168
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r4
    blx r2
L_004d0168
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
