// gfl2::renderingengine::scenegraph::resource::ArrayResourceNode::~ArrayResourceNode
// @ 0x00336d64 (84-byte retail span, 0x00336d64..0x00336db8).
// Deleting destructor: it republishes the primary vptr and the +0x8 sub-object
// vptr, deletes the array at +0x34 and clears the slot, runs ResourceNode's
// teardown, then hands the node to vtable slot 0x10 of the owner at +0x4.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource17ArrayResourceNodeD0Ev
//
// C++ equivalent: ~ArrayResourceNode() { delete[] pArray; } followed by operator
// delete dispatched through the same owner.
//
// Lane: asm. Both vptrs are literals out of the raw data tail (0x00647a14 at +0x0,
// 0x00647a34 at +0x8) where C++ emits a _ZTV reference, and no header declares
// ArrayResourceNode, so an out-of-line destructor is the class's key function and
// emits _ZTVN4gfl215renderingengine10scenegraph8resource17ArrayResourceNodeE,
// which has no scatter region.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource17ArrayResourceNodeD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r1, [pc, #72]
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #32
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_00336d94
    bl _ZdaPv
    mov r0, #0
    str r0, [r4, #52]
L_00336d94
    mov r0, r4
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00647a14
}
}
