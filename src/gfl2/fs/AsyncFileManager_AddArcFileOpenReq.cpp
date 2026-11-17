// gfl2::fs::AsyncFileManager::AddArcFileOpenReq @ 0x00347b14 (retail span
// 0x00347b14..0x00347ca8, 404 bytes).
// Builds an ArcFileOpenReqElem from the caller's request and pushes it onto the
// primary request list under the +0x34 critical section: it clamps the work
// priority to the manager default, placement-constructs the element on the request
// heap, copies the request fields, derives the order key from the queue priority,
// inserts the element and signals the +0x44 event.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqEP14ArcFileOpenReq
//
// Lane: asm-regalloc. The body inlines the element constructor with the fixed vptr
// literal 0x00648640, copies the request through VFP scratch registers
// (vldr/vstmia pairs) and carries the compiled-out priority assert as five moves
// after `cmp r6,#0x1f`; the C++ form constructs the element out of line and stores
// the fields one at a time.
//
// C++ shape: clamp workPriority to defaultPriority; Enter(); new (pHeap)
// ArcFileOpenReqElem(...) with the request fields copied; orderKey = order + 0x80;
// ReqList_Insert(pList, pElem); pEvent->Signal(); Leave();

#include <gfl2/fs/AsyncFileManager.h>

namespace gfl2
{
namespace fs
{
__asm void AsyncFileManager::AddArcFileOpenReq(ArcFileOpenReq* pRequest)
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl22fs14ReqList_InsertEPvS1_
    IMPORT _ZN4gfl26thread5Event6SignalEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    mov r0, r0
    push {r4, r5, r6, r7, r8, r9, r10, r11, r12, lr}
    mov r4, r0
    add r0, r1, #0x18
    vpush {d8, d9, d10, d11}
    ldr r2, [r1, #0x10]
    ldr r7, [r1, #0x8]
    ldr r6, [r1, #0x14]
    ldr r8, [r4, #0x34]
    vldr s16, [r1]
    vldr s17, [r1, #0x4]
    vldr s18, [r1, #0xc]
    vldr s22, [r1, #0x20]
    vldr s21, [r1, #0x24]
    vldr s23, [r1, #0x28]
    bic r1, r2, #0xff
    vldmia r0, {s19, s20}
    and r0, r2, #0xff
    cmp r0, #0xff
    ldrbeq r0, [r4, #0x18]
    and r0, r0, #0xff
    orr r10, r1, r0
    mov r0, r8
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r11, [r4, #0x1c]
    mov r1, r6
    mov r0, #0x40
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    mov r9, #0x1
    moveq r5, #0x0
    beq L_constructed
    mov r1, #0x0
    str r1, [r5, #0x0]
    str r1, [r5, #0x10]
    str r1, [r5, #0x14]
    str r1, [r5, #0x18]
    str r1, [r5, #0x1c]
    str r1, [r5, #0x20]
    str r1, [r5, #0x24]
    str r1, [r5, #0x28]
    str r1, [r5, #0x2c]
    str r1, [r5, #0x30]
    str r1, [r5, #0x34]
    str r1, [r5, #0x38]
    str r1, [r5, #0x3c]
    str r1, [r5, #0x4]
    add r0, r5, #0x10
    str r1, [r5, #0x8]
    mvn r2, #0x0
    str r1, [r5, #0xc]
    stmia r0, {r1, r2}
    mov r3, #0x10
    strb r3, [r5, #0x18]
    mov r12, #0xff
    str r1, [r5, #0x1c]
    strb r12, [r5, #0x20]
    str r1, [r5, #0x24]
    strb r1, [r5, #0x28]
    strb r1, [r5, #0x29]
    strb r9, [r5, #0x2a]
    str r1, [r5, #0x2c]
    str r1, [r5, #0x30]
    ldr r0, =0x00648640
    str r1, [r5, #0x34]
    str r1, [r5, #0x38]
    strb r1, [r5, #0x3c]
    str r0, [r5, #0x0]
L_constructed
    add r0, r5, #0x10
    strb r9, [r5, #0x3c]
    vstmia r0, {s16, s17}
    add r0, r5, #0x28
    str r7, [r5, #0x18]
    vstr s18, [r5, #0x1c]
    str r6, [r5, #0x24]
    str r10, [r5, #0x20]
    vstr s22, [r5, #0x30]
    vstr s21, [r5, #0x34]
    vstr s23, [r5, #0x38]
    and r6, r7, #0xff
    vstmia r0, {s19, s20}
    cmp r6, #0x1f
    bls L_order_key
    mov r3, #0x0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_order_key
    add r0, r6, #0x80
    str r0, [r5, #0xc]
    mov r1, r5
    mov r0, r11
    bl _ZN4gfl22fs14ReqList_InsertEPvS1_
    ldr r0, [r4, #0x44]
    nop
    bl _ZN4gfl26thread5Event6SignalEv
    vpop {d8, d9, d10, d11}
    mov r0, r8
    pop {r4, r5, r6, r7, r8, r9, r10, r11, r12, lr}
    b _ZN2nn2os15CriticalSection5LeaveEv
}
} // namespace fs
} // namespace gfl2
