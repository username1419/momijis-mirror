// gfl2::renderingengine::scenegraph::resource::AnimationResourceNodeFactory::CreateResourceNode
// @ 0x0033b77c (348-byte retail span, 0x0033b77c..0x0033b8d8; the 5-word pool that
// follows the epilogue ends it).
// Slot 2 of the factory's table: CreateResourceNode. It takes 92 bytes (the
// AnimationResourceNode extent) from the allocator the gfx globals select
// (0x0066ed44, then the saved 0x0066ed3c, then 0x0066ed38), constructs the node,
// fills it from the caller's request, registers it with the SceneGraphManager and
// returns it, or NULL when the allocation failed. The body brackets that work with
// the factory nesting counter at 0x0066ed40 and the gfx use counter at 0x006a3b10;
// the first nested call remembers the caller's name pointer at 0x0066ed3c and the
// counter's return to zero clears it.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource28AnimationResourceNodeFactory18CreateResourceNodeEP12IGLAllocatorPvi
//
// C++ equivalent:
//   ResourceNode* AnimationResourceNodeFactory::CreateResourceNode(IGLAllocator* pArg1, void* pArg2, s32 arg3)
//   {
//       if (pArg2 == NULL) GFL_ASSERT(0);                 // compiled out
//       if (var_0066ed40 == 0)
//       {
//           GFL_ASSERT(var_0066ed3c == NULL);             // compiled out
//           GFL_ASSERT(pArg1 != NULL);                    // compiled out
//           var_0066ed3c = pArg1;
//       }
//       var_0066ed40++;
//       var_006a3b10++;
//       void* pMemory = GLMemory::GetAllocator()->Alloc(92);   // slot 2
//       pNode = pMemory == NULL ? NULL : func_00338d60();      // construct
//       func_00338c18(pNode, pArg2, arg3);                     // fill from the request
//       func_0032c0a0(pNode);                                  // register the node
//       if (--var_0066ed40 == 0) var_0066ed3c = NULL;
//       else GFL_ASSERT(var_0066ed40 >= 0);                    // compiled out
//       return pNode;
//   }
//
// Lane: embedded asm. Each of the four GFL_ASSERT calls was compiled out but kept
// its `mov r0..r3,#0` argument setup and a trailing `mov r0,r0` barrier, and no
// source form produces that shape (the same construct is documented in
// notes/init_calltrees.md and src/GameSys/InitializeGlobalModules.cpp). The five
// pool words the scheduler left after the epilogue pin the literal placement on
// top of it.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource28AnimationResourceNodeFactory18CreateResourceNodeEP12IGLAllocatorPvi()
{
    IMPORT func_0032c0a0
    IMPORT func_00338c18
    IMPORT func_00338d60
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r2
    mov r4, r1
    mov r6, r3
    bne L_0033b7a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033b7a4
    ldr r7, [pc, #280]
    ldr r8, [pc, #280]
    ldr r0, [r7]
    cmp r0, #0
    bne L_0033b7f8
    ldr r0, [r8]
    cmp r0, #0
    beq L_0033b7d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033b7d8
    cmp r4, #0
    bne L_0033b7f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033b7f4
    str r4, [r8]
L_0033b7f8
    ldr r0, [r7]
    ldr r1, [pc, #204]
    mov r4, #92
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
    bne L_0033b84c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #136]
    ldr r0, [r0]
L_0033b84c
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r4
    blx r2
    cmp r0, #0
    moveq r4, #0
    beq L_0033b870
    bl func_00338d60
    mov r4, r0
L_0033b870
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl func_00338c18
    mov r0, r4
    nop
    bl func_0032c0a0
    ldr r0, [r7]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r7]
    moveq r0, #0
    streq r0, [r8]
    bge L_0033b8bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033b8bc
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
}
}
