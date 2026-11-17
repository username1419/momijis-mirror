// gfl2::fs::AsyncFileManager::IsFileEasyReadFinished @ 0x004b3428 (228 bytes):
// report whether no FileEasyRead request for pDst is still queued. Both request
// lists are scanned under their critical sections; an element counts when its
// virtual type tag (vptr[2]) is 1 and its destination buffer (+0x18) matches.
//
// C++ equivalent (the && and the loop head compile to different, shorter code -
// if-converted comparisons and a tighter register allocation - so the retail
// form is transcribed):
//   u32 AsyncFileManager::IsFileEasyReadFinished(void* pDst)
//   {
//       Enter(pReqList1CritSect);
//       Enter(pReqList2CritSect);
//       bool bFinished = true;
//       if (FindFileEasyReadReq(pReqList1, pDst) != 0)
//           bFinished = false;
//       else if (FindFileEasyReadReq(pReqList2, pDst) != 0)
//           bFinished = false;
//       Leave(pReqList2CritSect);
//       Leave(pReqList1CritSect);
//       return bFinished;
//   }
//
// Retail span 0x004b3428..0x004b350b (228 bytes).
#include <nn/os/os.h>
#include <gfl2/fs/AsyncFileManager.h>

extern "C"
{
__asm u32 _ZN4gfl22fs16AsyncFileManager22IsFileEasyReadFinishedEPv()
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
    beq     L_004b3498
L_004b345c
    ldr     r0, [r4, #0x0]
    ldr     r1, [r0, #0x8]
    mov     r0, r4
    blx     r1
    cmp     r0, #0x1
    bne     L_004b348c
    ldr     r0, [r4, #0x18]
    cmp     r0, r5
    bne     L_004b348c
    cmp     r4, #0x0
    bne     L_004b34d8
    b       L_004b3498
L_004b348c
    ldr     r4, [r4, #0x8]
    cmp     r4, #0x0
    bne     L_004b345c
L_004b3498
    ldr     r0, [r6, #0x20]
    ldr     r0, [r0, #0x4]
    movs    r4, r0
    nop
    beq     L_004b3504
L_004b34ac
    ldr     r0, [r4, #0x0]
    ldr     r1, [r0, #0x8]
    mov     r0, r4
    blx     r1
    cmp     r0, #0x1
    bne     L_004b34f8
    ldr     r0, [r4, #0x18]
    cmp     r0, r5
    bne     L_004b34f8
    cmp     r4, #0x0
    beq     L_004b3504
L_004b34d8
    mov     r4, #0x0
L_004b34dc
    mov     r0, r7
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    mov     r0, r8
    nop
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    mov     r0, r4
    ldmia   sp!, {r4, r5, r6, r7, r8, pc}
L_004b34f8
    ldr     r4, [r4, #0x8]
    cmp     r4, #0x0
    bne     L_004b34ac
L_004b3504
    mov     r4, #0x1
    b       L_004b34dc
}
}
