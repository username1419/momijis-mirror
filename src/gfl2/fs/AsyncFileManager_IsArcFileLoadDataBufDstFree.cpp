// gfl2::fs::AsyncFileManager::IsArcFileLoadDataBufDstFree @ 0x004b3694
// (228-byte retail span, 0x004b3694..0x004b3778).
// Answers whether a destination buffer is free to receive a load: both request
// queues (pReqList1 at +0x1c, pReqList2 at +0x20) are walked while their own
// critical sections (+0x34, +0x38) are held, and the buffer is unsafe as soon as
// one queued element reports tag 6 (ArcFileLoadDataBufReqElem) and carries pDst
// at +0x20. The caller uses it to decide whether a read can be queued now.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager27IsArcFileLoadDataBufDstFreeEPv
//
// Lane: asm. The second queue's scan is padded with two ARM nops
// (0xe320f000 at 0x004b3710 and 0x004b3754) that no source form emits, and armcc
// if-converts the tag/destination pair into `ldreq`/`cmpeq` where retail keeps
// the two predicated branches.
extern "C"
{
// C++ shape: enter both critical sections, walk each list's head at +0x4 until
// an element is tag 6 with +0x20 == pDst, then leave the sections in reverse
// order and return the opposite of the match.
__asm void _ZN4gfl22fs16AsyncFileManager27IsArcFileLoadDataBufDstFreeEPv()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv

    stmdb   sp!, {r4, r5, r6, r7, r8, lr}
    mov     r6, r0
    mov     r5, r1
    ldr     r8, [r0, #0x34]
    mov     r0, r8
    bl      _ZN2nn2os15CriticalSection5EnterEv
    ldr     r7, [r6, #0x38]
    mov     r0, r7
    bl      _ZN2nn2os15CriticalSection5EnterEv
    ldr     r0, [r6, #0x1c]
    ldr     r0, [r0, #0x4]
    movs    r4, r0
    beq     L_004b3704
L_004b36c8
    ldr     r0, [r4]
    ldr     r1, [r0, #0x8]
    mov     r0, r4
    blx     r1
    cmp     r0, #0x6
    bne     L_004b36f8
    ldr     r0, [r4, #0x20]
    cmp     r0, r5
    bne     L_004b36f8
    cmp     r4, #0x0
    bne     L_004b3744
    b       L_004b3704
L_004b36f8
    ldr     r4, [r4, #0x8]
    cmp     r4, #0x0
    bne     L_004b36c8
L_004b3704
    ldr     r0, [r6, #0x20]
    ldr     r0, [r0, #0x4]
    movs    r4, r0
    nop
    beq     L_004b3770
L_004b3718
    ldr     r0, [r4]
    ldr     r1, [r0, #0x8]
    mov     r0, r4
    blx     r1
    cmp     r0, #0x6
    bne     L_004b3764
    ldr     r0, [r4, #0x20]
    cmp     r0, r5
    bne     L_004b3764
    cmp     r4, #0x0
    beq     L_004b3770
L_004b3744
    mov     r4, #0x0
L_004b3748
    mov     r0, r7
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    mov     r0, r8
    nop
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    mov     r0, r4
    ldmia   sp!, {r4, r5, r6, r7, r8, pc}
L_004b3764
    ldr     r4, [r4, #0x8]
    cmp     r4, #0x0
    bne     L_004b3718
L_004b3770
    mov     r4, #0x1
    b       L_004b3748
}
}
