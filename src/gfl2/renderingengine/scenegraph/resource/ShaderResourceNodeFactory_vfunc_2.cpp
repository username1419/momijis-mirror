// gfl2::renderingengine::scenegraph::resource::ShaderResourceNodeFactory::vfunc_2
// @ 0x00339868 (retail span 0x00339868..0x003399e4, 380 bytes).
// The factory's CreateResourceNode slot: takes the heap, the requested name and
// the resource request, allocates a 0x98-byte shader node through the
// IResourceNodeFactory allocator hook, fills the node from the request, names it
// and registers it with the scenegraph manager.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource25ShaderResourceNodeFactory18CreateResourceNodeEv
//
// Lane: asm. The pin has no parameters, but retail reads r1/r2/r3 (heap, name,
// request) and keeps them in r4/r5/r7 across the allocation, so a C++ definition
// mangles `...vfunc_2EPNS_4HeapE...` and no longer binds the pinned symbol. The
// class header only declares the deleting slot, and the body's inlined
// assert-pair blocks (`mov r0..#0` plus `mov r0,r0`) are shapes C++ cannot emit.
//
// C++ shape:
//   Node* CreateResourceNode(Heap* pHeap, const char* pName, const void* pReq, u32 arg)
//   { if (!s_count) { ... } Node* pNode = (Node*)allocator->Alloc(0x98); ... }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource25ShaderResourceNodeFactory18CreateResourceNodeEv()
{
    IMPORT func_00301b50
    IMPORT func_0032c0a0
    IMPORT func_00337a3c
    IMPORT func_00337a88
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r5, r2
    mov r6, r0
    mov r4, r1
    mov r7, r3
    bne L_00339894
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339894
    ldr r8, [pc, #308]
    ldr r9, [pc, #308]
    ldr r0, [r8]
    cmp r0, #0
    bne L_003398e8
    ldr r0, [r9]
    cmp r0, #0
    beq L_003398c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003398c8
    cmp r4, #0
    bne L_003398e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003398e4
    str r4, [r9]
L_003398e8
    ldr r0, [r8]
    ldr r1, [pc, #232]
    mov r4, #152
    add r0, r0, #1
    str r0, [r8]
    ldr r0, [pc, #212]
    ldr r2, [r0]
    add r2, r2, #1
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    ldreq r0, [r9]
    cmpeq r0, #0
    bne L_0033993c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #164]
    ldr r0, [r0]
L_0033993c
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r4
    blx r2
    cmp r0, #0
    moveq r4, #0
    beq L_00339960
    bl func_00337a88
    mov r4, r0
L_00339960
    ldr r0, [r8]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r8]
    moveq r0, #0
    streq r0, [r9]
    bge L_00339990
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339990
    ldr r0, [r6, #8]
    mov r1, r5
    str r0, [r4, #36]
    add r0, r4, #44
    bl func_00301b50
    ldr r0, [r5, #64]
    add r1, r5, #80
    mov r2, r7
    str r0, [r4, #148]
    mov r0, r4
    bl func_00337a3c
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
