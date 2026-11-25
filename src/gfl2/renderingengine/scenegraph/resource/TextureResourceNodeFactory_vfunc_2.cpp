// gfl2::renderingengine::scenegraph::resource::TextureResourceNodeFactory::vfunc_2
// @ 0x0033a734 (retail span 0x0033a734..0x0033a8e0, 428 bytes; the trailing words
// are the allocation counters at 0x0066ed38..0x0066ed44, the factory handle at
// 0x006a3b10 and the FNV prime 0x01000193).
//
// Creates a texture resource node: reserves 0x80 bytes through the factory's
// allocator hook, constructs the node, names it from the request, stores the
// FNV-1 hash of that name at +0x74, initialises the node from the request and the
// flag at +0xc, then registers it with the SceneGraphManager
// (SceneGraphManager::AddChild, 0x0032c0a0).
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource26TextureResourceNodeFactory18CreateResourceNodeEv
//
// Embedded asm: the inlined GFL_ASSERT checks survive as bare zeroed argument
// setups with no call between them, and the counter addresses and the hash prime
// sit in the literal pool; no source form reproduces that schedule.
//
// C++ shape: allocate, construct, name with the FNV-1 hash, initialise, add.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource26TextureResourceNodeFactory18CreateResourceNodeEv()
{
    IMPORT func_00301b50
    IMPORT func_0032c0a0
    IMPORT func_00337f74
    IMPORT func_00338190
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    movs r4, r2
    mov r6, r0
    mov r5, r1
    mov r8, r3
    bne L_0033a760
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a760
    ldr r7, [pc, #352]
    ldr r9, [pc, #352]
    ldr r0, [r7]
    cmp r0, #0
    bne L_0033a7b4
    ldr r0, [r9]
    cmp r0, #0
    beq L_0033a794
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a794
    cmp r5, #0
    bne L_0033a7b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a7b0
    str r5, [r9]
L_0033a7b4
    ldr r0, [r7]
    ldr r1, [pc, #276]
    mov r5, #128
    add r0, r0, #1
    str r0, [r7]
    ldr r0, [pc, #256]
    ldr r2, [r0]
    add r2, r2, #1
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    ldreq r0, [r9]
    cmpeq r0, #0
    bne L_0033a808
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #208]
    ldr r0, [r0]
L_0033a808
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r5
    blx r2
    cmp r0, #0
    moveq r5, #0
    beq L_0033a82c
    bl func_00338190
    mov r5, r0
L_0033a82c
    ldr r0, [r7]
    mov sl, #0
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r7]
    streq sl, [r9]
    bge L_0033a85c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a85c
    add r7, r4, #80
    add r1, r4, #16
    add r0, r5, #44
    bl func_00301b50
    ldrb r1, [r4, #16]!
    ldr r0, [pc, #100]
    cmp r1, #0
    beq L_0033a898
L_0033a87c
    ldr r2, [pc, #88]
    ldrb r1, [r4]
    mul r0, r0, r2
    ldrb r2, [r4, #1]!
    eor r0, r0, r1
    cmp r2, #0
    bne L_0033a87c
L_0033a898
    str r0, [r5, #116]
    str sl, [sp]
    ldr r3, [r6, #12]
    mov r2, r8
    mov r1, r7
    mov r0, r5
    bl func_00337f74
    mov r0, r5
    nop
    bl func_0032c0a0
    mov r0, r5
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
    DCD 0x01000193
}
}
