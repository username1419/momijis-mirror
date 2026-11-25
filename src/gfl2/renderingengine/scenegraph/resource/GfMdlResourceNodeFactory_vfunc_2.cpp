// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNodeFactory::vfunc_2
// @ 0x00339144 (retail span 0x00339144..0x003392b0, 364 bytes; the trailing words
// are the allocation counters at 0x0066ed38..0x0066ed44 and the factory handle at
// 0x006a3b10).
//
// Creates a model resource node: reserves 0x10c bytes through the factory's
// allocator hook, constructs the node, stores the factory's manager pointer from
// +0x8 at node +0x24, initialises it from the request name, the caller's argument
// and the flag at +0xc, then registers it with the SceneGraphManager
// (SceneGraphManager::AddChild, 0x0032c0a0). Retail has no allocation-failure
// path: the block goes straight into the constructor.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24GfMdlResourceNodeFactory18CreateResourceNodeEP12IGLAllocatorPvi
//
// Embedded asm: the inlined GFL_ASSERT checks survive as bare zeroed argument
// setups followed by a `mov r0,r0` barrier with no call between them, and the
// counter addresses sit in the literal pool; no source form reproduces that.
//
// C++ shape: allocate, construct, copy the manager, initialise from the request,
// then hand the node to the scene graph.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource24GfMdlResourceNodeFactory18CreateResourceNodeEP12IGLAllocatorPvi()
{
    IMPORT func_00337774
    IMPORT func_00336df8
    IMPORT func_0032c0a0
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r6, r2
    mov r5, r0
    mov r4, r1
    mov r7, r3
    bne L_00339170
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339170
    ldr r8, [pc, #292]
    ldr r9, [pc, #292]
    ldr r0, [r8]
    cmp r0, #0
    bne L_003391c4
    ldr r0, [r9]
    cmp r0, #0
    beq L_003391a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003391a4
    cmp r4, #0
    bne L_003391c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003391c0
    str r4, [r9]
L_003391c4
    ldr r0, [r8]
    ldr r1, [pc, #216]
    mov r4, #0x10c
    add r0, r0, #1
    str r0, [r8]
    ldr r0, [pc, #196]
    ldr r2, [r0]
    add r2, r2, #1
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    ldreq r0, [r9]
    cmpeq r0, #0
    bne L_00339218
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #148]
    ldr r0, [r0]
L_00339218
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r4
    blx r2
    cmp r0, #0
    moveq r4, #0
    beq L_0033923c
    bl func_00337774
    mov r4, r0
L_0033923c
    ldr r0, [r5, #8]
    mov r2, r7
    mov r1, r6
    str r0, [r4, #0x24]
    ldrsb r3, [r5, #12]
    mov r0, r4
    bl func_00336df8
    mov r0, r4
    nop
    bl func_0032c0a0
    ldr r0, [r8]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r8]
    moveq r0, #0
    streq r0, [r9]
    bge L_00339294
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339294
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
}
}
