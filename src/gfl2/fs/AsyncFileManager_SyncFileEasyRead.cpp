// gfl2::fs::AsyncFileManager::SyncFileEasyRead @ 0x0034754c (retail span
// 0x0034754c..0x00347738, 492 bytes: 484 of code plus a two-word literal pool).
// Queues a FileEasyRead request and blocks until the file thread has loaded it. The request is
// copied into a FileEasyReadReqElem built on the stack (vptr 0x00648668, prev/next 0, orderKey =
// the request tag + 0x40), inserted into pReqList1 under pReqList1CritSect and announced on
// eventReq1; when no other caller owns the queue the caller waits on eventCallerWait first, then
// polls IsFileEasyReadFinished with 1 ms sleeps, up to 0x7ffffffe iterations, and returns 1 on
// completion or 0 on the timeout path.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager16SyncFileEasyReadEPNS0_15FileEasyReadReqE
//
// Embedded asm: the request element's vptr is a fixed literal, and the polled predicate is a
// pointer-to-member pair loaded from 0x005ba1cc, which no source form spells.

#include <gfl2/fs/AsyncFileManager.h>
#include <gfl2/fs/AsyncFileManager/FileEasyReadReq.h>

namespace gfl2
{
namespace fs
{
// C++ shape: build the request element on the stack, queue it under the two critical sections,
// signal the file thread, wait on the caller event when this call owns the queue, then poll the
// completion predicate in a 1 ms loop.
__asm s32 AsyncFileManager::SyncFileEasyRead(FileEasyReadReq* pRequest)
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT _ZN4gfl22fs14ReqList_InsertEPvS1_
    IMPORT _ZN4gfl26thread5Event6SignalEv
    IMPORT _ZN4gfl26thread5Event4WaitEv
    IMPORT _ZN4gfl26thread5Event5ClearEv
    IMPORT sleepThreadOneMillisecond

    stmdb   sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov     r5, r0
    mov     r7, r0
    sub     sp, sp, #0x4c
    mov     r10, #0x0
    ldr     r0, =0x005ba1cc
    ldr     r11, [r1, #0x8]
    mov     r8, r1
    add     r2, sp, #0x28
    ldr     r6, [r0, #0x0]
    ldr     r4, [r0, #0x4]
    mov     r0, #0x10
    str     r10, [sp, #0x4]
    str     r10, [sp, #0x8]
    str     r10, [sp, #0xc]
    str     r10, [sp, #0x10]
    strb    r0, [sp, #0x14]
    mov     r1, #0x4
    str     r10, [sp, #0x18]
    str     r10, [sp, #0x1c]
    str     r10, [sp, #0x20]
    str     r10, [sp, #0x24]
    stmia   r2, {r1, r10}
    add     r1, sp, #0x10
    ldr     r0, =0x00648668
    str     r10, [sp, #0x30]
    str     r10, [sp, #0x3c]
    strb    r10, [sp, #0x34]
    str     r10, [sp, #0x38]
    str     r10, [sp, #0x40]
    strb    r10, [sp, #0x44]
    str     r0, [sp, #0x0]
    add     r9, sp, #0x30
    vldmia  r8, {s0, s1, s2, s3, s4, s5, s6, s7}
    vstmia  r1, {s0, s1, s2, s3, s4, s5, s6, s7}
    add     r1, r8, #0x20
    ldmia   r1, {r0, r1, r2, r3, r12}
    stmia   r9, {r0, r1, r2, r3, r12}
    ldrb    r0, [r8, #0x4]
    cmp     r0, #0x1f
    bls     L_00347604
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_00347604
    ldrb    r0, [r8, #0x4]
    mov     r8, #0x0
    add     r0, r0, #0x40
    str     r0, [sp, #0xc]
    ldr     r0, [r5, #0x40]
    mov     r9, r0
    bl      _ZN2nn2os15CriticalSection5EnterEv
    ldrb    r0, [r5, #0x30]
    cmp     r0, #0x0
    beq     L_003476b8
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_00347640
    mov     r0, r9
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    ldr     r0, [r5, #0x34]
    mov     r9, r0
    bl      _ZN2nn2os15CriticalSection5EnterEv
    ldr     r0, [r5, #0x1c]
    mov     r1, sp
    bl      _ZN4gfl22fs14ReqList_InsertEPvS1_
    ldr     r0, [r5, #0x44]
    nop
    bl      _ZN4gfl26thread5Event6SignalEv
    mov     r0, r9
    nop
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    cmp     r8, #0x0
    nop
    beq     L_003476b0
    mov     r0, r8
    bl      _ZN4gfl26thread5Event4WaitEv
    mov     r0, r8
    nop
    bl      _ZN4gfl26thread5Event5ClearEv
    ldr     r0, [r5, #0x40]
    mov     r8, r0
    bl      _ZN2nn2os15CriticalSection5EnterEv
    mov     r0, r8
    strb    r10, [r5, #0x30]
    bl      _ZN2nn2os15CriticalSection5LeaveEv
L_003476b0
    mov     r5, #0x0
    b       L_00347700
L_003476b8
    ldr     r1, [r5, #0x4c]
    mov     r0, #0x1
    strb    r0, [r5, #0x30]
    str     r1, [sp, #0x40]
    ldr     r8, [r5, #0x4c]
    b       L_00347640
L_003476d0
    nop
    bl      sleepThreadOneMillisecond
    add     r5, r5, #0x1
    cmn     r5, #0x80000002
    bcc     L_00347700
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    add     sp, sp, #0x4c
    ldmia   sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_00347700
    add     r0, r7, r4, asr #0x1
    tst     r4, #0x1
    ldrne   r1, [r0, #0x0]
    moveq   r1, r6
    ldrne   r1, [r1, r6]
    mov     r2, r1
    mov     r1, r11
    blx     r2
    cmp     r0, #0x0
    beq     L_003476d0
    add     sp, sp, #0x4c
    ldmia   sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
} // namespace fs
} // namespace gfl2
