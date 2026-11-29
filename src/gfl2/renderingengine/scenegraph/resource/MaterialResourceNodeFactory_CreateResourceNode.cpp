// gfl2::renderingengine::scenegraph::resource::MaterialResourceNodeFactory::vfunc_2 @
// 0x0033abd4 (812-byte retail span, 0x0033abd4..0x0033af00; the last 64 bytes
// are the pool: four globals, the packed type-id words and two Inheritance
// descriptors).
//
// Slot 2 (+0x08), the factory's create hook: it is what the resource manager
// calls to turn one parsed material request into a node. It bumps the request
// counters at 0x0066ed40 and 0x0066ed44, allocates 0x2e4 bytes through the
// generic allocator object at 0x006a3b10 (slot +0x8), constructs the node with
// func_00338950, stamps the node's +0x24 word, then compares the type word at
// +0x8 against the ids packed in the pool. The two match arms hand
// func_00338924 the mapped Inheritance descriptor (0x00647eb0 / 0x00647ec4)
// plus the request, after which the node goes through func_00338520 and
// func_0032c0a0 before it is returned. The same body is shared by the other
// node factories, so a change here is a change to all of them.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory18CreateResourceNodeEv
//
// Lane: asm. Five argument-setup blocks in it are compiled-out GFLassert calls
// (`mov r3,#0; mov r2,r3; mov r1,r3; mov r0,r3; mov r0,r0`, the `mov r0,r0`
// barrier documenting the missing call), and the type dispatch is a binary
// compare chain whose constants armcc builds from the packed pool words with
// `sub`/`subs`/`adds` sequences no source form produces. The symbol keeps the
// `Ev` parameter list even though the body reads r1 (the heap) and r2/r3: slot 2
// of this factory table is untyped in Ghidra (`undefined CreateResourceNode(void)`),
// so no parameter list can be pinned for it.
//
// C++ equivalent:
//   MaterialResourceNode* MaterialResourceNodeFactory::CreateResourceNode(
//       void* pHeap, const char* pName, const void* pRequest, u32 arg)
//   {
//       if (pHeap == NULL)      // GFLassert, compiled out
//           return NULL;
//       ...
//       MaterialResourceNode* pNode = (MaterialResourceNode*)pAllocator->vfunc_2(0x2e4);
//       ...
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory18CreateResourceNodeEv()
{
    IMPORT func_0032c0a0
    IMPORT func_00338520
    IMPORT func_00338924
    IMPORT func_00338950
    push {r4, r5, r6, r7, r8, lr}
    movs r6, r2
    sub sp, sp, #8
    mov r5, r0
    mov r4, r1
    bne L_0033ac00
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033ac00
    ldr r7, [pc, #696]
    ldr r8, [pc, #696]
    ldr r0, [r7]
    cmp r0, #0
    bne L_0033ac54
    ldr r0, [r8]
    cmp r0, #0
    beq L_0033ac34
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033ac34
    cmp r4, #0
    bne L_0033ac50
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033ac50
    str r4, [r8]
L_0033ac54
    ldr r0, [r7]
    ldr r1, [pc, #620]
    mov r4, #740
    add r0, r0, #1
    str r0, [r7]
    ldr r0, [pc, #600]
    ldr r2, [r0]
    add r2, r2, #1
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    ldreq r0, [r8]
    cmpeq r0, #0
    bne L_0033aca8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #552]
    ldr r0, [r0]
L_0033aca8
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r4
    blx r2
    cmp r0, #0
    moveq r4, #0
    beq L_0033accc
    bl func_00338950
    mov r4, r0
L_0033accc
    ldr r0, [r5, #8]
    ldr r1, [pc, #508]
    str r0, [r4, #36]
    ldr r0, [r5, #8]
    cmp r0, r1
    sub r2, r0, r1
    beq L_0033ae5c
    bgt L_0033ade8
    ldr r2, [pc, #484]
    cmp r0, r2
    sub r1, r0, r2
    beq L_0033ae5c
    bgt L_0033ada4
    sub r1, r2, #3840
    cmp r0, r1
    sub r2, r0, r1
    beq L_0033ae5c
    bgt L_0033ad90
    ldr r1, [pc, #448]
    subs r1, r0, r1
    beq L_0033ae5c
    ldr r2, [pc, #440]
    adds r1, r1, r2
    beq L_0033ae5c
L_0033ad2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033ad40
    ldr r0, [r7]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r7]
    moveq r0, #0
    streq r0, [r8]
    bge L_0033ad70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033ad70
    mov r0, r4
    bl func_00338520
    mov r0, r4
    nop
    bl func_0032c0a0
    add sp, sp, #8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
L_0033ad90
    sub r1, r2, #1280
    subs r1, r1, #255
    cmpne r1, #2304
    beq L_0033ae5c
    b L_0033ad2c
L_0033ada4
    ldr r3, [pc, #312]
    cmp r1, r3
    sub r2, r1, r3
    beq L_0033ae5c
    bgt L_0033add0
    sub r1, r1, #256
    subs r1, r1, #241
    subne r1, r1, #5376
    subsne r1, r1, #2
    beq L_0033ae5c
    b L_0033ad2c
L_0033add0
    sub r1, r2, #59392
    subs r1, r1, #251
    subne r1, r1, #1536
    subsne r1, r1, #13
    beq L_0033ae5c
    b L_0033ad2c
L_0033ade8
    ldr r3, [pc, #248]
    cmp r2, r3
    sub r1, r2, r3
    beq L_0033ae5c
    bgt L_0033ae38
    ldr r3, [pc, #232]
    cmp r2, r3
    sub r1, r2, r3
    beq L_0033ae5c
    bgt L_0033ae24
    cmp r2, #768
    subne r1, r2, #60928
    subsne r1, r1, #1
    beq L_0033ae5c
    b L_0033ad2c
L_0033ae24
    cmp r1, #11
    subne r1, r1, #121856
    subsne r1, r1, #253
    beq L_0033ae5c
    b L_0033ad2c
L_0033ae38
    ldr r2, [pc, #176]
    cmp r1, r2
    sub r3, r1, r2
    beq L_0033ae98
    bgt L_0033ae84
    ldr r2, [pc, #160]
    adds r1, r1, r2
    cmpne r1, #6656
    bne L_0033ad2c
L_0033ae5c
    ldr r1, [pc, #148]
    str r0, [sp, #4]
    mov r2, r6
    str r1, [sp]
    mov r1, sp
    mov r0, r4
    bl func_00338924
    nop
    nop
    b L_0033ad40
L_0033ae84
    sub r1, r3, #3328
    subs r1, r1, #3
    subne r1, r1, #65536
    subsne r1, r1, #256
    bne L_0033ad2c
L_0033ae98
    ldr r1, [pc, #92]
    str r0, [sp, #4]
    mov r2, r6
    str r1, [sp]
    mov r1, sp
    mov r0, r4
    bl func_00338924
    nop
    nop
    b L_0033ad40
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
    DCD 0x15052316
    DCD 0x15031221
    DCD 0x14110100
    DCD 0xff0ed9e9
    DCD 0x000016f7
    DCD 0x0003e402
    DCD 0x000200ff
    DCD 0x00080bfc
    DCD 0xfff8f002
    DCD 0x00647eb0
    DCD 0x00647ec4
}
}
