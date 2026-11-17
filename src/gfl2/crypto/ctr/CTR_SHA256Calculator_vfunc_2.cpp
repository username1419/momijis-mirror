// gfl2::crypto::ctr::CTR_SHA256Calculator slot 2 (Update) @ 0x00366e14 (retail
// span 0x00366e14..0x00366e98, 132 bytes).
// Reaps a finished hash job: once the controller is idle, the pending job hands its
// result back (synchronously with the buffer and used size when the calc thread
// reported success, otherwise with a bare vfunc_1) and the calculator drops it. It
// runs from the caller's frame pump, one call per frame.
//
// Image symbol: _ZN4gfl26crypto3ctr20CTR_SHA256Calculator7vfunc_2Ev
//
// Lane: asm-regalloc. A C++ body written against the header's fields measured 108
// bytes against the 132-byte span: armcc fuses retail's two separate
// `ldr r0,[r4,#4]` reads of the temporary buffer into one, drops the r5/r6 frame
// retail keeps for the two call arguments and emits `ldrb` where retail emits
// `ldrsb` for the calc thread's success byte.
//
// C++ equivalent:
//   if (pPendingJob == NULL || IsBusy(pController)) return;
//   bSucceeded ? pPendingJob->vfunc_0(tempBuffer->pBuffer, tempBuffer->dwUsedSize)
//              : pPendingJob->vfunc_1();
//   pPendingJob = NULL;
extern "C"
{
__asm void _ZN4gfl26crypto3ctr20CTR_SHA256Calculator7vfunc_2Ev()
{
    IMPORT func_00366d04
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    beq L_00366e94
    ldr r0, [r4, #8]
    bl func_00366d04
    cmp r0, #0
    bne L_00366e94
    ldr r0, [r4, #12]
    ldrsb r0, [r0, #4]
    cmp r0, #0
    beq L_00366e7c
    ldr r0, [r4, #4]
    ldr r5, [r4, #16]
    ldr r0, [r0, #16]
    mov r6, r0
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    ldr r2, [r5]
    mov r1, r0
    mov r0, r5
    ldr r3, [r2]
    mov r2, r6
    blx r3
    b L_00366e8c
L_00366e7c
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00366e8c
    mov r0, #0
    str r0, [r4, #16]
L_00366e94
    pop {r4, r5, r6, pc}
}
}
