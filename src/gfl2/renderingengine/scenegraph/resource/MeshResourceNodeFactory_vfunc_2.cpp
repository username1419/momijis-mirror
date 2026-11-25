// gfl2::renderingengine::scenegraph::resource::MeshResourceNodeFactory::vfunc_2
// @ 0x00338dd8 (360-byte retail span, 0x00338dd8..0x00338f40).
//
// Creates a mesh resource node: reserves 0x380 bytes through the factory's
// allocator, constructs the node, stores the name hash and registers it with the
// SceneGraphManager. The parameter path runs through the resource-manager
// lifetime counters at 0x0066ed40/0x0066ed3c and the current-node global at
// 0x0066ed38.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource23MeshResourceNodeFactory18CreateResourceNodeEP12IGLAllocatorPvi
//
// Lane: asm. Six GFL_ASSERT calls are compiled out into four-zeroed-argument
// blocks closed by a `mov r0,r0` interworking barrier; no source form emits those
// barriers. The symbol spells CreateResourceNode(IGLAllocator*, void*, s32), which
// is what the body reads: r1 the allocator, r2 the request and r3 the size.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource23MeshResourceNodeFactory18CreateResourceNodeEP12IGLAllocatorPvi()
{
    IMPORT func_00336854
    IMPORT func_0033633c
    IMPORT func_0032c0a0
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r5, r2
    mov r6, r0
    mov r4, r1
    mov r7, r3
    bne L_00338e04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00338e04
    ldr r8, [pc, #288]
    ldr r9, [pc, #288]
    ldr r0, [r8]
    cmp r0, #0
    bne L_00338e58
    ldr r0, [r9]
    cmp r0, #0
    beq L_00338e38
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00338e38
    cmp r4, #0
    bne L_00338e54
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00338e54
    str r4, [r9]
L_00338e58
    ldr r0, [r8]
    ldr r1, [pc, #212]
    mov r4, #0x380
    add r0, r0, #1
    str r0, [r8]
    ldr r0, [pc, #192]
    ldr r2, [r0]
    add r2, r2, #1
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    ldreq r0, [r9]
    cmpeq r0, #0
    bne L_00338eac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #144]
    ldr r0, [r0]
L_00338eac
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r4
    blx r2
    cmp r0, #0
    moveq r4, #0
    beq L_00338ed0
    bl func_00336854
    mov r4, r0
L_00338ed0
    ldr r0, [r8]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r8]
    moveq r0, #0
    streq r0, [r9]
    bge L_00338f00
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00338f00
    ldr r0, [r6, #8]
    mov r2, r7
    mov r1, r5
    str r0, [r4, #0x24]
    mov r0, r4
    bl func_0033633c
    mov r0, r4
    nop
    bl func_0032c0a0
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
}
}
