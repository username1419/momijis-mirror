// System::RegisterEventHandler @ 0x0027b910 (212-byte retail span,
// 0x0027b910..0x0027b9e4: 204 bytes of code plus the two-word literal pool).
// Priority-sorted insert of pNode into the global system/applet event-handler
// list at 0x0069c6e8 under the critical section at 0x006b2d04. A node that is
// already linked, or already the head, is ignored, and 0x0027b890 is the matching
// unlink. The list is {unused, head, tail} and a node is
// {prev, next, ..., priority at +0x10}.
//
// Image symbol: _ZN6System20RegisterEventHandlerEPNS_12EventHandlerE
//
// Lane: asm, register allocation. A plain C++ spelling compiles to the same
// instruction sequence with a different assignment: armcc keeps the list base in
// r1 and the priority in r12 where retail uses r3 and r1, so the bytes differ.
//
// C++ equivalent:
//
//   void RegisterEventHandler(EventHandler* pNode)
//   {
//       nn::os::CriticalSection* pLock = (nn::os::CriticalSection*)0x006b2d04;
//       pLock->Enter();
//       if (pNode->pPrev != NULL || pNode->pNext != NULL) { pLock->Leave(); return; }
//       u32* pList = (u32*)0x0069c6e8;            // [1] head, [2] tail
//       EventHandler* p = (EventHandler*)pList[1];
//       if (p == pNode) { pLock->Leave(); return; }
//       if (p == NULL) {
//           pList[1] = (u32)pNode; pList[2] = (u32)pNode; pNode->pPrev = NULL;
//           pLock->Leave(); return;
//       }
//       for (;;) {
//           if (p->nPriority > pNode->nPriority) {
//               pNode->pPrev = p->pPrev;
//               pNode->pNext = p;
//               if (p->pPrev == NULL) pList[1] = (u32)pNode;
//               else p->pPrev->pNext = pNode;
//               p->pPrev = pNode;
//               pLock->Leave(); return;
//           }
//           p = p->pNext;
//           if (p == NULL) {
//               EventHandler* pTail = (EventHandler*)pList[2];
//               pTail->pNext = pNode;
//               pNode->pPrev = pTail;
//               pNode->pNext = NULL;
//               pList[2] = (u32)pNode;
//               pLock->Leave(); return;
//           }
//       }
//   }
#include <System/EventHandler.h>

extern "C" __asm void _ZN6System20RegisterEventHandlerEPNS_12EventHandlerE()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    stmdb sp!, {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [pc, #0xbc]
    mov r0, r5
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r0, [r4, #0x0]
    cmp r0, #0x0
    ldreq r0, [r4, #0x4]
    cmpeq r0, #0x0
    bne L_0027b948
    ldr r3, [pc, #0xa0]
    ldr r0, [r3, #0x4]
    cmp r0, r4
    bne L_0027b954
L_0027b948
    mov r0, r5
    ldmia sp!, {r4, r5, r6, lr}
    b _ZN2nn2os15CriticalSection5LeaveEv
L_0027b954
    cmp r0, #0x0
    ldrne r1, [r4, #0x10]
    mov r12, #0x0
    beq L_0027b99c
L_0027b964
    ldr r2, [r0, #0x10]
    cmp r2, r1
    ble L_0027b9b4
    ldr r1, [r0, #0x0]
    str r0, [r4, #0x4]
    str r1, [r4, #0x0]
    ldr r1, [r0, #0x0]
    cmp r1, #0x0
    streq r4, [r3, #0x4]
    strne r4, [r1, #0x4]
    str r4, [r0, #0x0]
    mov r0, r5
    ldmia sp!, {r4, r5, r6, lr}
    b _ZN2nn2os15CriticalSection5LeaveEv
L_0027b99c
    str r4, [r3, #0x4]
    str r4, [r3, #0x8]
    mov r0, r5
    str r12, [r4, #0x0]
    ldmia sp!, {r4, r5, r6, lr}
    b _ZN2nn2os15CriticalSection5LeaveEv
L_0027b9b4
    ldr r0, [r0, #0x4]
    cmp r0, #0x0
    bne L_0027b964
    ldr r0, [r3, #0x8]
    str r4, [r0, #0x4]
    stmia r4, {r0, r12}
    mov r0, r5
    str r4, [r3, #0x8]
    ldmia sp!, {r4, r5, r6, lr}
    b _ZN2nn2os15CriticalSection5LeaveEv
    DCD 0x006b2d04
    DCD 0x0069c6e8
}
