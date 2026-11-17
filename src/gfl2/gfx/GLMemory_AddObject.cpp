// gfl2::gfx::GLMemory::AddObject @ 0x005a33cc (196-byte retail span,
// 0x005a33cc..0x005a3490; no literal pool).
// Ghidra's name and owning class are both misleading: pThis is a node pool
// (+0x08 count, +0x0c node array, +0x14 free-list cursor, +0x18 used-list head,
// +0x1c slot index) and the node is 0x10 bytes {pOwner, pPrev, pNext, slot}.
// Takes the node the cursor points at, links it into the used list and the slot
// array and stores *ppObject into it. Returns 1. Called once per resource node
// by ResourceManager::Create.
//
// Image symbol: _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_
//
// Lane: asm. Both GFL_ASSERT calls in the body are compiled out, leaving armcc's
// four-zeroed-argument setup plus the `mov r0,r0` interworking barrier behind:
// two such blocks sit on the cursor-null and used-list paths. No source form
// emits those instructions, so the body stays byte-identical.
//
// C++ equivalent:
//   u32 AddObject(Pool* pThis, void** ppObject)
//   {
//       Node* pNode = pThis->pCursor;
//       if (pNode == NULL) GFL_ASSERT(...);
//       Node* pNext = pNode->pNext;
//       if (pNode->pOwner != NULL) *pNode->pOwner = NULL;
//       *pNode->pOwner = *ppObject;
//       pNode->pNext = NULL;
//       pNode->pPrev = NULL;
//       pNode->slot = pThis->slotIndex;
//       if (pThis->pHead != NULL)
//       {
//           pThis->pHead->pPrev = pNode;
//           pNode->pNext = pThis->pHead;
//           GFL_ASSERT(pNode->pNext == pNode);
//       }
//       pThis->pHead = pNode;
//       pThis->pNodeArray[pThis->slotIndex] = pNode;
//       pThis->pCursor = pNext;
//       pThis->slotIndex++;
//       if (pNext != NULL) pNext->pPrev = NULL;
//       return 1;
//   }
#include <nn/types.h>

extern "C"
{
__asm u32 _ZN4gfl23gfx8GLMemory9AddObjectEPvPS2_()
{
    stmdb sp!,{r4,r5,r6,r7,r8,lr}
    mov r4,r0
    mov r7,r1
    ldr r0,[r0,#0x14]
    cmp r0,#0x0
    bne L_005a33f8
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_005a33f8
    ldr r5,[r4,#0x14]
    mov r8,#0x0
    ldr r0,[r5,#0x0]
    ldr r6,[r5,#0x8]
    cmp r0,#0x0
    strne r8,[r0,#0x0]
    ldr r1,[r5,#0x0]
    ldr r0,[r7,#0x0]
    str r0,[r1,#0x0]
    str r8,[r5,#0x8]
    str r8,[r5,#0x4]
    ldr r0,[r4,#0x1c]
    str r0,[r5,#0xc]
    ldr r0,[r4,#0x18]
    cmp r0,#0x0
    beq L_005a3460
    str r5,[r0,#0x4]
    ldr r0,[r4,#0x18]
    cmp r0,r5
    str r0,[r5,#0x8]
    bne L_005a3460
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_005a3460
    ldr r0,[r4,#0xc]
    ldr r1,[r4,#0x1c]
    str r5,[r4,#0x18]
    cmp r6,#0x0
    str r5,[r0,r1,lsl #0x2]
    ldr r0,[r4,#0x1c]
    str r6,[r4,#0x14]!
    add r0,r0,#0x1
    str r0,[r4,#0x8]
    mov r0,#0x1
    strne r8,[r6,#0x4]
    ldmia sp!,{r4,r5,r6,r7,r8,pc}
}
}
