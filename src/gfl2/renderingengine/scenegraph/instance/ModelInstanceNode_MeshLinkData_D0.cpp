// ModelInstanceNode::MeshLinkData deleting destructor: same as D1, then tail-calls
// the owner's release virtual (retail reuses one vtable slot for both).
//
// C++ equivalent:
//   void ModelInstanceNode::MeshLinkData::~MeshLinkData() { ... }
//
// Retail span 0x00331ce8 (72 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode12MeshLinkDataD0Ev()
{
    push {r4, lr}
    ldr r2, =0x006476c0
    ldr r1, [r0, #12]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq |skip|
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|skip|
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    ltorg
}
}
