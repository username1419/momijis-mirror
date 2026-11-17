// gfl2::renderingengine::scenegraph::resource::ResourceNode -- slot 0 of the this+8 sub-vtable (non-virtual thunk).
//
// C++: this = (char *)this - 8; ... ResourceNode::~ResourceNode(this);
// Same teardown as the primary destructor, with this adjusted by -8.
//
// Retail span 0x004d0194..0x004d0200 (108 bytes).
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    push {r4, lr}
    ldr r1, [r0, #32]
    sub r4, r0, #8
    ldr r0, [pc, #84]
    cmp r1, #0
    add r2, r0, #32
    str r0, [r4]
    str r2, [r4, #8]
    beq L_004d01cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004d01cc
    ldr r0, [r4, #32]
    cmp r0, #0
    beq L_004d01e8
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r4
    blx r2
L_004d01e8
    mov r0, #0
    str r0, [r4, #32]
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    DCD 0x00647874
}
}
