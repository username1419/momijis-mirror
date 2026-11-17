// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::~ModelInstanceNode
// @ 0x00333958 (retail span 0x00333958..0x00333b58, 512 bytes).
//
// Complete-object destructor (primary vtable slot 0): it stores three vptr words,
// releases the heap-owned blocks at +0xd8..+0x10c, walks the mesh link array at
// +0x100 in 0xa0-byte steps, rewinds the +0xf0 sub-object vptr and tail-calls
// DrawableNode's destructor.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD1Ev
//
// Lane: asm. Three fixed vptr literals (0x006476e0, its +0x38 and +0x4c
// second-vtable words, and 0x006476d0 at +0xf0) have no relocatable `_ZTV`; one
// C++ destructor definition would also emit the D0 half the neighbouring span
// owns; and the member releases dispatch through a raw
// `ldr r0,[r0,#4]; ldr r2,[r0]; ldr r2,[r2,#0x10]` chain whose owning type no
// header names.
//
// C++ shape: release +0xe0/+0xd8/+0xdc/+0xe4 through the heap object's slot 4,
// func_00103e44(ptr, 0x0033e6f4 / 0x003342b0 / 0x00331d30) for
// +0x10c/+0xe8/+0xec, then the +0x100 array through func_0032d2b0.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD1Ev()
{
    IMPORT func_00103e44
    IMPORT func_0032d2b0
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12DrawableNodeD1Ev
    ldr r3, =0x006476e0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #0x134]
    add r0, r3, #0x4c
    add r2, r3, #0x38
    str r0, [r4, #0xbc]
    str r2, [r4, #8]
    cmp r1, #0
    str r3, [r4]
    beq L_333998
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_333998
    ldr r1, [r4, #0xe0]
    cmp r1, #0
    beq L_3339b4
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
L_3339b4
    ldr r1, [r4, #0xd8]
    cmp r1, #0
    beq L_3339d0
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
L_3339d0
    ldr r1, [r4, #0xdc]
    cmp r1, #0
    beq L_3339ec
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
L_3339ec
    ldr r1, [r4, #0xe4]
    cmp r1, #0
    beq L_333a08
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
L_333a08
    ldr r0, [r4, #0x10c]
    mov r6, #0
    cmp r0, #0
    beq L_333a38
    ldr r1, =0x0033e6f4
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #0xc]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
    str r6, [r4, #0x10c]
L_333a38
    ldr r0, [r4, #0xe8]
    cmp r0, #0
    beq L_333a64
    ldr r1, =0x003342b0
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #0xc]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
    str r6, [r4, #0xe8]
L_333a64
    ldr r0, [r4, #0xec]
    cmp r0, #0
    beq L_333a90
    ldr r1, =0x00331d30
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #0xc]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
    str r6, [r4, #0xec]
L_333a90
    ldr r0, [r4, #0xd0]
    mov r5, #0
    cmp r0, #0
    bls L_333ac4
L_333aa0
    ldr r0, [r4, #0x100]
    add r1, r5, r5, lsl #1
    add r1, r1, r5, lsl #6
    add r0, r0, r1, lsl #2
    bl func_0032d2b0
    ldr r0, [r4, #0xd0]
    add r5, r5, #1
    cmp r0, r5
    bhi L_333aa0
L_333ac4
    ldr r0, [r4, #0x100]
    str r6, [r4, #0xd0]
    cmp r0, #0
    beq L_333af4
    ldr r1, =0x00331bb8
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #0xc]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
    str r6, [r4, #0x100]
L_333af4
    ldr r0, [r4, #0x104]
    cmp r0, #0
    beq L_333b10
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #0x104]
L_333b10
    ldr r0, =0x006476d0
    ldr r1, [r4, #0xfc]
    str r0, [r4, #0xf0]!
    cmp r1, #0
    beq L_333b34
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    blx r2
L_333b34
    sub r0, r4, #0xf0
    pop {r4, r5, r6, lr}
    b _ZN4gfl215renderingengine10scenegraph8instance12DrawableNodeD1Ev
}
}
