// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNodeFactory::CreateResourceNode
//
// C++: Node *CreateResourceNode(Heap *pHeap, const char *pName, const void *pReq, u32 arg);
// allocates through the IResourceNodeFactory allocator hook, constructs the node,
// NodeName::SetNodeName()s it and registers it with the SceneGraphManager.
// Retail span 0x00339a98..0x00339c0c (372 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource26DrawEnvResourceNodeFactory18CreateResourceNodeEv()
{
    IMPORT func_00301b50
    IMPORT func_0032c0a0
    IMPORT func_00337bc8
    IMPORT func_00337bd4
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r4, r2
    mov r5, r1
    mov r7, r3
    bne L_00339ac0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339ac0
    ldr r9, [pc, #304]
    ldr r8, [pc, #304]
    ldr r0, [r9]
    cmp r0, #0
    bne L_00339b14
    ldr r0, [r8]
    cmp r0, #0
    beq L_00339af4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339af4
    cmp r5, #0
    bne L_00339b10
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339b10
    str r5, [r8]
L_00339b14
    ldr r0, [r9]
    ldr r1, [pc, #228]
    add r6, r4, #96
    add r0, r0, #1
    str r0, [r9]
    ldr r0, [pc, #208]
    mov r5, #444
    ldr r2, [r0]
    add r2, r2, #1
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    ldreq r0, [r8]
    cmpeq r0, #0
    bne L_00339b6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #156]
    ldr r0, [r0]
L_00339b6c
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r5
    blx r2
    cmp r0, #0
    moveq r5, #0
    beq L_00339b90
    bl func_00337bd4
    mov r5, r0
L_00339b90
    add r1, r4, #16
    add r0, r5, #44
    bl func_00301b50
    ldr r0, [r4]
    mov r2, r7
    mov r1, r6
    str r0, [r5, #112]
    mov r0, r5
    bl func_00337bc8
    mov r0, r5
    nop
    bl func_0032c0a0
    ldr r0, [r9]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r9]
    moveq r0, #0
    streq r0, [r8]
    bge L_00339bf0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339bf0
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
}
}
