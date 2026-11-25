// gfl2::renderingengine::scenegraph::resource::CollisionMeshResourceNodeFactory::CreateResourceNode
// @ 0x0033bdb4 (retail span 0x0033bdb4..0x0033bf10, 348 bytes).
//
// Creates a CollisionMeshResourceNode: it allocates the node through the
// factory's allocator hook at slot 2, passes name and request to its initialiser
// and registers the finished node with the resource manager.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource32CollisionMeshResourceNodeFactory18CreateResourceNodeEv
//
// Lane: asm. Three callees are still unnamed raw stubs (func_0032c0a0,
// func_00339730, func_00339790), the allocation is bracketed by the compiled-out
// `mov r0..r3,#0` GFL_ASSERT pairs, the class has no header in this tree, and the
// two counters at 0x0066ed40/0x0066ed3c are still UNK_TYPE globals.
//
// C++ shape: bump the factory-in-use counter, ask allocator slot 2 for 0x34
// bytes, run func_00339730(node, name, request), register with func_0032c0a0,
// then drop the counter and return the node.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource32CollisionMeshResourceNodeFactory18CreateResourceNodeEv()
{
    IMPORT func_0032c0a0
    IMPORT func_00339730
    IMPORT func_00339790
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r2
    mov r4, r1
    mov r6, r3
    bne L_0033bddc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033bddc
    ldr r7, [pc, #280]
    ldr r8, [pc, #280]
    ldr r0, [r7]
    cmp r0, #0
    bne L_0033be30
    ldr r0, [r8]
    cmp r0, #0
    beq L_0033be10
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033be10
    cmp r4, #0
    bne L_0033be2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033be2c
    str r4, [r8]
L_0033be30
    ldr r0, [r7]
    ldr r1, [pc, #204]
    mov r4, #52
    add r0, r0, #1
    str r0, [r7]
    ldr r0, [pc, #184]
    ldr r2, [r0]
    add r2, r2, #1
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    ldreq r0, [r8]
    cmpeq r0, #0
    bne L_0033be84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #136]
    ldr r0, [r0]
L_0033be84
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r4
    blx r2
    cmp r0, #0
    moveq r4, #0
    beq L_0033bea8
    bl func_00339790
    mov r4, r0
L_0033bea8
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl func_00339730
    mov r0, r4
    nop
    bl func_0032c0a0
    ldr r0, [r7]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r7]
    moveq r0, #0
    streq r0, [r8]
    bge L_0033bef4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033bef4
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
}
}
