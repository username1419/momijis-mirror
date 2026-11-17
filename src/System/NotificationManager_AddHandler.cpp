// System::NotificationManager::AddHandler @ 0x00105034 (144-byte retail span,
// 0x00105034..0x001050c4: 140 bytes of code plus the literal-pool word holding
// the manager address 0x006b5d20).
// Records the handler's notification id and links it into the manager's circular
// list behind the head, under the manager's lock. Runs when a subsystem
// subscribes to a system notification.
//
// Image symbol: _ZN6System19NotificationManager10AddHandlerEPNS0_7HandlerEj
//
// Lane: asm, register allocation. Retail re-tests the handler pointer for null
// each time it takes the address of its link node (`p ? &p->member : 0`),
// if-converts the result store into r4 and reuses the condition flags between the
// two head stores; armcc does not reproduce that from C++.
//
// C++ equivalent:
//
//     NotificationManager* pManager = (NotificationManager*)0x006b5d20;
//     pManager->lock.Enter();
//     pHandler->id = id;
//     Handler* pHead = pManager->pHead;
//     u8* pLink = pHandler ? (u8*)&pHandler->pNext : 0;
//     if (pHead == 0) {
//         pHandler->pPrev = pHandler ? (Handler*)&pHandler->pNext : 0;
//         pHandler->pNext = pHandler ? (Handler*)&pHandler->pNext : 0;
//         pManager->pHead = pHandler ? (Handler*)&pHandler->pNext : 0;
//     } else {
//         *(u8**)(pLink + 0x4) = (u8*)pHead;
//         u8* pHeadNext = *(u8**)pHead;
//         *(u8**)(pHeadNext + 0x4) = pLink;
//         *(u8**)pLink = pHeadNext;
//         *(u8**)pHead = pLink;
//     }
//     pManager->lock.Leave();
//     return 0;
#include <System/NotificationManager.h>

namespace System
{
__asm u32 NotificationManager::AddHandler(Handler* pHandler, u32 id)
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv

    stmdb   sp!, {r4, r5, r6, r7, r8, lr}
    mov     r4, r0
    mov     r6, r1
    ldr     r7, =0x006b5d20
    add     r5, r7, #0x1c
    mov     r0, r5
    bl      _ZN2nn2os15CriticalSection5EnterEv
    add     r2, r7, #0x18
    str     r6, [r4, #0xc]
    ldr     r0, [r2, #0x0]
    cmp     r4, #0x0
    addne   r1, r4, #0x4
    moveq   r1, #0x0
    cmp     r0, #0x0
    beq     emptyList
    str     r0, [r1, #0x4]
    ldr     r2, [r0, #0x0]
    str     r1, [r2, #0x4]
    ldr     r2, [r0, #0x0]
    str     r2, [r1, #0x0]
    str     r1, [r0, #0x0]
leave
    mov     r4, #0x0
    mov     r0, r5
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    mov     r0, r4
    ldmia   sp!, {r4, r5, r6, r7, r8, pc}
emptyList
    cmp     r4, #0x0
    addne   r0, r4, #0x4
    moveq   r0, #0x0
    str     r0, [r4, #0x8]
    str     r0, [r4, #0x4]
    addne   r0, r4, #0x4
    moveq   r0, #0x0
    str     r0, [r2, #0x0]
    b       leave
}
} // namespace System
