// gfl2::fs::AsyncFileManager::SyncArcFileOpen @ 0x0034718c (944 bytes + the two
// literal-pool words at 0x00347544/0x00347548): queue an archive-open request and
// block until the file thread has processed it.
//
// The request is copied into an ArcFileOpenReqElem built on the stack (vptr
// 0x00648640, prev/next 0, orderKey = queue priority + 0x40), inserted into
// pReqList1 under pReqList1CritSect and announced on eventReq1. When no other
// caller owns the queue the caller waits on eventCallerWait first; then it polls
// the IsArcFileOpenFinished / IsArcFileOpenFinishedByPath pointer-to-member at
// 0x005ba1cc+0x10 / +0x18 (selected by `messageArcId == -1`) with 1 ms sleeps, up
// to 0x7ffffffe iterations.
//
// C++ equivalent:
//   u32 AsyncFileManager::SyncArcFileOpen(ArcFileOpenReq* pRequest)
//   {
//       ArcFileOpenReqElem reqElem;
//       reqElem.Initialize(*pRequest);            // vptr, zeros, payload copy
//       reqElem.orderKey = pRequest->queuePriority + 0x40;
//       Event* pWaitEvent = 0;
//       Enter(pWaitCritSect);
//       if (m_b30 == 0) { m_b30 = 1; reqElem.pCompleteEvent = pWaitEvent = eventCallerWait; }
//       Leave(pWaitCritSect);
//       Enter(pReqList1CritSect);
//       ReqList_Insert(pReqList1, &reqElem);
//       eventReq1->Signal();
//       Leave(pReqList1CritSect);
//       if (pWaitEvent) {
//           pWaitEvent->Wait();
//           pWaitEvent->Clear();
//           Enter(pWaitCritSect);
//           m_b30 = 0;
//           Leave(pWaitCritSect);
//       }
//       for (u32 i = 0; ; ++i) {
//           if (pRequest->messageArcId == (MessageArcId)-1
//                   ? IsArcFileOpenFinishedByPath(pRequest->pFilePath)
//                   : IsArcFileOpenFinished(pRequest->messageArcId))
//               return 1;
//           sleepThreadOneMillisecond();
//           if (i > 0x7ffffffd) return 0;
//       }
//   }
// Both finish checks go through a pointer-to-member (fn pointer plus this-adjust
// loaded from 0x005ba1cc), which C++ only reproduces from a real
// pointer-to-member call, so the body stays embedded asm.
#include <gfl2/fs/AsyncFileManager.h>

extern "C" __asm void _ZN4gfl22fs16AsyncFileManager15SyncArcFileOpenEPNS0_15ArcFileOpenReqE(void* pRequest)
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT _ZN4gfl22fs14ReqList_InsertEPvS1_
    IMPORT _ZN4gfl26thread5Event6SignalEv
    IMPORT _ZN4gfl26thread5Event4WaitEv
    IMPORT _ZN4gfl26thread5Event5ClearEv
    IMPORT sleepThreadOneMillisecond

    mov     r0, r0
    stmdb   sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov     r4, r0
    sub     sp, sp, #0x44
    mvn     r12, #0x0
    mov     lr, #0xff
    ldr     r0, [r1, #0x10]
    ldr     r2, [r1, #0x8]
    ldrd    r10, r11, [r1]
    vldr    s0, [r1, #0xc]
    add     r1, r1, #0x14
    ldr     r5, =0x005ba1cc
    ldr     r3, =0x00648640
    mov     r8, #0x10
    vldmia  r1, {s1, s2, s3, s4, s5, s6}
    and     r1, r0, #0xff
    cmp     r1, #0xff
    bic     r0, r0, #0xff
    ldrbeq  r1, [r4, #0x18]
    cmn     r11, #0x1
    mov     r9, #0x0
    and     r1, r1, #0xff
    orr     r1, r1, r0
    beq     L_003473a8
    ldr     r6, [r5, #0x10]
    ldr     r5, [r5, #0x14]
    add     r0, sp, #0x10
    str     r9, [sp, #0x4]
    str     r9, [sp, #0x8]
    str     r9, [sp, #0xc]
    stmia   r0, {r9, r12}
    mov     r0, #0x1
    strb    r9, [sp, #0x28]
    strb    r9, [sp, #0x29]
    strb    r0, [sp, #0x2a]
    strb    r8, [sp, #0x18]
    str     r9, [sp, #0x24]
    strb    r9, [sp, #0x3c]
    str     r9, [sp, #0x1c]
    strb    lr, [sp, #0x20]
    str     r9, [sp, #0x2c]
    str     r9, [sp, #0x38]
    str     r3, [sp, #0x0]
    strd    r10, r11, [sp, #0x10]
    str     r9, [sp, #0x30]
    str     r9, [sp, #0x34]
    str     r2, [sp, #0x18]
    vstr    s0, [sp, #0x1c]
    add     r0, sp, #0x24
    str     r1, [sp, #0x20]
    and     r8, r2, #0xff
    vstmia  r0, {s1, s2, s3, s4, s5, s6}
    cmp     r8, #0x1f
    mov     r7, r4
    bls     L_0034727c
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_0034727c
    add     r0, r8, #0x40
    str     r0, [sp, #0xc]
    ldr     r0, [r4, #0x40]
    mov     r8, #0x0
    mov     r9, r0
    bl      _ZN2nn2os15CriticalSection5EnterEv
    ldrb    r0, [r4, #0x30]
    cmp     r0, #0x0
    beq     L_00347330
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_003472b4
    mov     r0, r9
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    ldr     r0, [r4, #0x34]
    mov     r9, r0
    bl      _ZN2nn2os15CriticalSection5EnterEv
    ldr     r0, [r4, #0x1c]
    mov     r1, sp
    bl      _ZN4gfl22fs14ReqList_InsertEPvS1_
    ldr     r0, [r4, #0x44]
    nop
    bl      _ZN4gfl26thread5Event6SignalEv
    mov     r0, r9
    nop
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    cmp     r8, #0x0
    nop
    beq     L_00347328
    mov     r0, r8
    bl      _ZN4gfl26thread5Event4WaitEv
    mov     r0, r8
    nop
    bl      _ZN4gfl26thread5Event5ClearEv
    ldr     r0, [r4, #0x40]
    mov     r8, r0
    bl      _ZN2nn2os15CriticalSection5EnterEv
    mov     r0, #0x0
    strb    r0, [r4, #0x30]
    mov     r0, r8
    bl      _ZN2nn2os15CriticalSection5LeaveEv
L_00347328
    mov     r4, #0x0
    b       L_00347378
L_00347330
    ldr     r1, [r4, #0x4c]
    mov     r0, #0x1
    strb    r0, [r4, #0x30]
    str     r1, [sp, #0x38]
    ldr     r8, [r4, #0x4c]
    b       L_003472b4
L_00347348
    nop
    bl      sleepThreadOneMillisecond
    add     r4, r4, #0x1
    cmn     r4, #0x80000002
    bcc     L_00347378
L_0034735c
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    add     sp, sp, #0x44
    ldmia   sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_00347378
    add     r0, r7, r5, asr #0x1
    tst     r5, #0x1
    ldrne   r1, [r0, #0x0]
    moveq   r1, r6
    ldrne   r1, [r1, r6]
    mov     r2, r1
    mov     r1, r11
    blx     r2
    cmp     r0, #0x0
    beq     L_00347348
    add     sp, sp, #0x44
    ldmia   sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_003473a8
    ldr     r6, [r5, #0x18]
    ldr     r5, [r5, #0x1c]
    add     r11, sp, #0x10
    str     r9, [sp, #0x4]
    str     r9, [sp, #0x8]
    str     r9, [sp, #0xc]
    stmia   r11, {r9, r12}
    mov     r0, #0x1
    strb    r9, [sp, #0x28]
    strb    r9, [sp, #0x29]
    strb    r0, [sp, #0x2a]
    strb    r8, [sp, #0x18]
    str     r9, [sp, #0x24]
    str     r9, [sp, #0x1c]
    strb    lr, [sp, #0x20]
    str     r9, [sp, #0x2c]
    str     r9, [sp, #0x38]
    strb    r9, [sp, #0x3c]
    str     r9, [sp, #0x30]
    str     r9, [sp, #0x34]
    str     r2, [sp, #0x18]
    str     r3, [sp, #0x0]
    str     r10, [sp, #0x10]
    vstr    s0, [sp, #0x1c]
    add     r0, sp, #0x24
    str     r1, [sp, #0x20]
    and     r8, r2, #0xff
    vstmia  r0, {s1, s2, s3, s4, s5, s6}
    cmp     r8, #0x1f
    mov     r7, r4
    bls     L_00347438
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_00347438
    add     r0, r8, #0x40
    str     r0, [sp, #0xc]
    ldr     r11, [r4, #0x40]
    mov     r8, #0x0
    mov     r0, r11
    bl      _ZN2nn2os15CriticalSection5EnterEv
    ldrb    r0, [r4, #0x30]
    cmp     r0, #0x0
    beq     L_003474e8
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_00347470
    mov     r0, r11
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    ldr     r11, [r4, #0x34]
    mov     r0, r11
    bl      _ZN2nn2os15CriticalSection5EnterEv
    ldr     r0, [r4, #0x1c]
    mov     r1, sp
    bl      _ZN4gfl22fs14ReqList_InsertEPvS1_
    ldr     r0, [r4, #0x44]
    nop
    bl      _ZN4gfl26thread5Event6SignalEv
    mov     r0, r11
    nop
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    cmp     r8, #0x0
    nop
    beq     L_003474e0
    mov     r0, r8
    bl      _ZN4gfl26thread5Event4WaitEv
    mov     r0, r8
    nop
    bl      _ZN4gfl26thread5Event5ClearEv
    ldr     r8, [r4, #0x40]
    mov     r0, r8
    bl      _ZN2nn2os15CriticalSection5EnterEv
    mov     r0, r8
    strb    r9, [r4, #0x30]
    bl      _ZN2nn2os15CriticalSection5LeaveEv
L_003474e0
    mov     r4, #0x0
    b       L_00347514
L_003474e8
    ldr     r1, [r4, #0x4c]
    mov     r0, #0x1
    strb    r0, [r4, #0x30]
    str     r1, [sp, #0x38]
    ldr     r8, [r4, #0x4c]
    b       L_00347470
L_00347500
    nop
    bl      sleepThreadOneMillisecond
    add     r4, r4, #0x1
    cmn     r4, #0x80000002
    bcs     L_0034735c
L_00347514
    add     r0, r7, r5, asr #0x1
    tst     r5, #0x1
    ldrne   r1, [r0, #0x0]
    moveq   r1, r6
    ldrne   r1, [r1, r6]
    mov     r2, r1
    mov     r1, r10
    blx     r2
    cmp     r0, #0x0
    beq     L_00347500
    add     sp, sp, #0x44
    ldmia   sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
