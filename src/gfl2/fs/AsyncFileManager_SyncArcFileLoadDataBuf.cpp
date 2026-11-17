// gfl2::fs::AsyncFileManager::SyncArcFileLoadDataBuf @ 0x003485d0 (retail span
// 0x003485d0..0x00348814, 580 bytes, the last two words being the literal
// pool).
// Queues a load-into-buffer request and blocks the caller until the file thread
// has processed it. The request is copied into an ArcFileLoadDataBufReqElem
// built on the stack (vptr 0x006486a0, empty links, order key = queue priority +
// 0x40), inserted into the first request list under its critical section and
// announced on the request event; when no other caller owns the queue the caller
// first waits on the caller event and clears the owner flag. The wait then polls
// the "destination is free" member function at 0x005ba1cc+0x38 with one
// millisecond sleeps, up to 0x7ffffffd iterations.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager22SyncArcFileLoadDataBufEP21ArcFileLoadDataBufReq
//
// Lane: asm. Three constructs keep this out of source: the finish check is a
// pointer-to-member call (`ldr r6,[r2,#0x38]!` plus the this-adjust in r4),
// which only a real member-function pointer reproduces; every critical-section
// guard is armcc's four-zero-argument assert stub around a `mov r0,r0` barrier,
// which no source form emits once the GFLassertStop calls are compiled out; and
// several call sites are padded with literal `nop`s (notes/asm_to_cpp.md, "What
// blocks the rest").
#include <gfl2/fs/AsyncFileManager.h>

namespace gfl2
{
namespace fs
{
__asm void AsyncFileManager::SyncArcFileLoadDataBuf(ArcFileLoadDataBufReq* pRequest)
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
    mov     r0, r1
    add     r2, r0, #0x4
    sub     sp, sp, #0x54
    ldr     r11, [r0, #0x10]
    vldr    s0, [r1]
    vldr    s9, [r0, #0x38]
    ldr     r1, [r1, #0xc]
    mov     r10, #0x0
    vldmia  r2, {s1, s2}
    add     r2, r0, #0x14
    add     r0, r0, #0x2c
    vldmia  r2, {s3, s4, s5, s6, s7, s8}
    mov     r3, #0xff
    mov     r12, #0x10
    mov     r8, #0x4
    ldr     r2, =0x005ba1cc
    mov     r7, r5
    vldmia  r0, {s10, s11, s12}
    and     r0, r1, #0xff
    ldr     r6, [r2, #0x38]!
    cmp     r0, #0xff
    ldr     r4, [r2, #0x4]
    ldrbeq  r0, [r5, #0x18]
    mvn     r2, #0x0
    str     r10, [sp, #0x4]
    str     r10, [sp, #0x8]
    str     r2, [sp, #0x14]
    str     r2, [sp, #0x18]
    add     r2, sp, #0x2c
    str     r10, [sp, #0xc]
    str     r10, [sp, #0x10]
    strb    r3, [sp, #0x1c]
    strb    r12, [sp, #0x1d]
    str     r10, [sp, #0x20]
    str     r10, [sp, #0x24]
    str     r10, [sp, #0x28]
    stmia   r2, {r8, r10}
    bic     r1, r1, #0xff
    ldr     r2, =0x006486a0
    str     r10, [sp, #0x3c]
    str     r10, [sp, #0x34]
    strb    r10, [sp, #0x38]
    str     r2, [sp, #0x0]
    add     r2, sp, #0x10
    str     r10, [sp, #0x40]
    str     r10, [sp, #0x44]
    str     r10, [sp, #0x48]
    strb    r10, [sp, #0x4c]
    and     r0, r0, #0xff
    vstmia  r2, {s0, s1, s2}
    add     r2, sp, #0x1c
    orr     r0, r0, r1
    stmia   r2, {r0, r11}
    add     r2, sp, #0x24
    vstr    s9, [sp, #0x48]
    mov     r0, r0, lsl #0x10
    vstmia  r2, {s3, s4, s5, s6, s7, s8}
    add     r2, sp, #0x3c
    mov     r8, r0, lsr #0x18
    cmp     r8, #0x1f
    vstmia  r2, {s10, s11, s12}
    bls     L_003486e4
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_003486e4
    add     r0, r8, #0x40
    str     r0, [sp, #0xc]
    ldr     r9, [r5, #0x40]
    mov     r8, #0x0
    mov     r0, r9
    bl      _ZN2nn2os15CriticalSection5EnterEv
    ldrb    r0, [r5, #0x30]
    cmp     r0, #0x0
    beq     L_00348794
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_0034871c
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
    beq     L_0034878c
    mov     r0, r8
    bl      _ZN4gfl26thread5Event4WaitEv
    mov     r0, r8
    nop
    bl      _ZN4gfl26thread5Event5ClearEv
    ldr     r8, [r5, #0x40]
    mov     r0, r8
    bl      _ZN2nn2os15CriticalSection5EnterEv
    mov     r0, r8
    strb    r10, [r5, #0x30]
    bl      _ZN2nn2os15CriticalSection5LeaveEv
L_0034878c
    mov     r5, #0x0
    b       L_003487dc
L_00348794
    ldr     r1, [r5, #0x4c]
    mov     r0, #0x1
    strb    r0, [r5, #0x30]
    str     r1, [sp, #0x48]
    ldr     r8, [r5, #0x4c]
    b       L_0034871c
L_003487ac
    nop
    bl      sleepThreadOneMillisecond
    add     r5, r5, #0x1
    cmn     r5, #0x80000002
    bcc     L_003487dc
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    add     sp, sp, #0x54
    ldmia   sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_003487dc
    add     r0, r7, r4, asr #0x1
    tst     r4, #0x1
    ldrne   r1, [r0, #0x0]
    moveq   r1, r6
    ldrne   r1, [r1, r6]
    mov     r2, r1
    mov     r1, r11
    blx     r2
    cmp     r0, #0x0
    beq     L_003487ac
    add     sp, sp, #0x54
    ldmia   sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
} // namespace fs
} // namespace gfl2
