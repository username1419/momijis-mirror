// gfl2::renderingengine::scenegraph::resource::LocatorResourceNodeFactory::vfunc_2
//
// C++: Node *CreateResourceNode(Heap *pHeap, const char *pName, const void *pReq, u32 arg);
// allocates through the IResourceNodeFactory allocator hook, constructs the node,
// NodeName::SetNodeName()s it and registers it with the SceneGraphManager.
// Retail span 0x0033a354..0x0033a504 (432 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource26LocatorResourceNodeFactory18CreateResourceNodeEv()
{
    IMPORT func_0032c0a0
    IMPORT func_00337e2c
    IMPORT func_00337e90
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r1
    movs r8, r2
    bne L_0033a378
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a378
    ldr r5, [pc, #368]
    ldr fp, [pc, #368]
    ldr r0, [r5]
    cmp r0, #0
    bne L_0033a3cc
    ldr r0, [fp]
    cmp r0, #0
    beq L_0033a3ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a3ac
    cmp r4, #0
    bne L_0033a3c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a3c8
    str r4, [fp]
L_0033a3cc
    ldr r0, [pc, #284]
    mov r5, #0
    add r6, r8, #16
    mov r4, r5
    ldr r1, [r0]
    add r1, r1, #1
    str r1, [r0]
    ldr r0, [r8]
    cmp r0, #0
    ldrhi r9, [pc, #256]
    ldrhi sl, [pc, #256]
    bls L_0033a4b4
L_0033a3fc
    ldr r0, [r9]
    mov r7, #304
    add r0, r0, #1
    str r0, [r9]
    ldr r0, [sl]
    cmp r0, #0
    ldreq r0, [fp]
    cmpeq r0, #0
    bne L_0033a43c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #196]
    ldr r0, [r0]
L_0033a43c
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r7
    blx r2
    cmp r0, #0
    moveq r7, #0
    beq L_0033a460
    bl func_00337e90
    mov r7, r0
L_0033a460
    mov r2, #192
    mov r1, r6
    mov r0, r7
    bl func_00337e2c
    cmp r5, #0
    nop
    beq L_0033a494
    ldr r0, [r5]
    mov r1, r7
    ldr r2, [r0, #16]
    mov r0, r5
    blx r2
    b L_0033a4a0
L_0033a494
    mov r5, r7
    mov r0, r7
    bl func_0032c0a0
L_0033a4a0
    ldr r0, [r8]
    add r4, r4, #1
    add r6, r6, #192
    cmp r0, r4
    bhi L_0033a3fc
L_0033a4b4
    ldr r0, [pc, #52]
    ldr r1, [r0]
    sub r1, r1, #1
    cmp r1, #0
    str r1, [r0]
    moveq r0, #0
    streq r0, [fp]
    bge L_0033a4e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a4e8
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
}
}
