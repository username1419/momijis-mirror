// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNodeFactory::CreateResourceNode
// @ 0x0033bfc8 (476-byte retail span, 0x0033bfc8..0x0033c1a4; the 5-word pool that
// follows the epilogue ends it).
// Slot 2 of the factory's table: CreateResourceNode. The request carries a count
// at +0x8 and the fields func_0033b98c copies into every node, so the body builds
// one BlendShapeAnimationResourceNode of 192 bytes plus its 64 + index * 136-byte
// payload per element, allocating through the allocator the gfx globals select
// (0x0066ed44, then the saved 0x0066ed3c, then 0x0066ed38), and links the chain
// through slot 4 of the previous node. The first node is registered with the
// SceneGraphManager (func_0032c0a0) and returned. The factory nesting counter at
// 0x0066ed40 and the gfx use counter at 0x006a3b10 bracket the loop; the first
// nested call remembers the caller's name pointer at 0x0066ed3c and the counter's
// return to zero clears it.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource38BlendShapeAnimationResourceNodeFactory18CreateResourceNodeEv
//
// C++ equivalent:
//   ResourceNode* BlendShapeAnimationResourceNodeFactory::CreateResourceNode(void* pArg1, void* pRequest, s32 arg3)
//   {
//       if (pRequest == NULL) GFL_ASSERT(0);              // compiled out
//       if (var_0066ed40 == 0)
//       {
//           GFL_ASSERT(var_0066ed3c == NULL);             // compiled out
//           GFL_ASSERT(pArg1 != NULL);                    // compiled out
//           var_0066ed3c = pArg1;
//       }
//       var_006a3b10++;
//       ResourceNode* pFirst = NULL;
//       u8* pPayload = (u8*)pRequest + 12;
//       for (u32 i = 0; i < *(u32*)(pRequest + 8); i++)
//       {
//           var_0066ed40++;
//           void* pMemory = GLMemory::GetAllocator()->Alloc(192);   // slot 2
//           pNode = pMemory == NULL ? NULL : func_0033ba48();       // construct
//           u32 index = *(u32*)pRequest;
//           u32 size = 64 + index * 0x80 + index * 8;
//           func_0033b98c(pNode, pPayload, size, *(u32*)(pRequest + 4));
//           if (pFirst != NULL) pFirst->slot4(pNode);   // chain
//           else { pFirst = pNode; func_0032c0a0(pNode); }
//           pPayload += size;
//       }
//       if (--var_0066ed40 == 0) var_0066ed3c = NULL;
//       else GFL_ASSERT(var_0066ed40 >= 0);               // compiled out
//       return pFirst;
//   }
//
// Lane: embedded asm. The five GFL_ASSERT calls were compiled out but each kept
// its `mov r0..r3,#0` argument setup and a trailing `mov r0,r0` barrier, and no
// source form produces that shape (notes/init_calltrees.md,
// src/GameSys/InitializeGlobalModules.cpp). Retail also keeps the loop's payload
// stride in r8 across the calls and reads the pooled globals in an order the
// compiler does not reproduce from this source.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource38BlendShapeAnimationResourceNodeFactory18CreateResourceNodeEv()
{
    IMPORT func_0032c0a0
    IMPORT func_0033b98c
    IMPORT func_0033ba48
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    movs r4, r2
    mov r5, r1
    bne L_0033bfec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033bfec
    ldr r7, [pc, #412]
    ldr r0, [r7]
    cmp r0, #0
    bne L_0033c040
    ldr r6, [pc, #400]
    ldr r0, [r6]
    cmp r0, #0
    beq L_0033c020
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033c020
    cmp r5, #0
    bne L_0033c03c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033c03c
    str r5, [r6]
L_0033c040
    ldr r0, [pc, #328]
    mov r6, #0
    add r7, r4, #12
    mov r5, r6
    ldr r1, [r0]
    add r1, r1, #1
    str r1, [r0]
    ldr r0, [r4, #8]
    cmp r0, #0
    ldrhi sl, [pc, #300]
    ldrhi fp, [pc, #300]
    bls L_0033c148
L_0033c070
    ldr r0, [sl]
    mov r8, #192
    add r0, r0, #1
    str r0, [sl]
    ldr r0, [fp]
    cmp r0, #0
    bne L_0033c0b8
    ldr r0, [pc, #256]
    ldr r0, [r0]
    cmp r0, #0
    bne L_0033c0b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #232]
    ldr r0, [r0]
L_0033c0b8
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r8
    blx r2
    cmp r0, #0
    moveq r9, #0
    beq L_0033c0dc
    bl func_0033ba48
    mov r9, r0
L_0033c0dc
    ldr r3, [r4]
    ldr r1, [r4, #4]
    mov r0, #64
    add r0, r0, r3, lsl #7
    add r8, r0, r3, lsl #3
    str r1, [sp]
    mov r2, r8
    mov r1, r7
    mov r0, r9
    bl func_0033b98c
    cmp r6, #0
    nop
    beq L_0033c128
    ldr r0, [r6]
    mov r1, r9
    ldr r2, [r0, #16]
    mov r0, r6
    blx r2
    b L_0033c134
L_0033c128
    mov r6, r9
    mov r0, r9
    bl func_0032c0a0
L_0033c134
    ldr r0, [r4, #8]
    add r5, r5, #1
    add r7, r7, r8
    cmp r0, r5
    bhi L_0033c070
L_0033c148
    ldr r1, [pc, #64]
    ldr r0, [r1]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r1]
    beq L_0033c180
    bge L_0033c178
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033c178
    mov r0, r6
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_0033c180
    ldr r0, [pc, #12]
    mov r1, #0
    str r1, [r0]
    b L_0033c178
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
}
}
