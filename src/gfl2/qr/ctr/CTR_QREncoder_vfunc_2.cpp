// gfl2::qr::ctr::CTR_QREncoder::vfunc_2: lazily starts the encode worker
// thread the first time it is called (subsequent calls are no-ops).
//
// C++ equivalent:
//   void CTR_QREncoder::vfunc_2(u32 param, u32 task)
//   {
//     if (this->pThread != NULL) return;
//     this->pTask = param;
//     this->pExecutor->task = task;
//     this->pThread = new (this->pHeap) nn::os::Thread(this->pExecutor,
//                                                      this->pHeap, false, 0x1000);
//     this->pThread->Start(this->stackSize);
//   }
//
// Retail span 0x0034bd60..0x0034bdc4 (100 bytes).
extern "C"
{
__asm void _ZN4gfl22qr3ctr13CTR_QREncoder5StartEPvj()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl26thread6ThreadC1EPNS0_15ThreadInterfaceEPNS_4heap11CtrHeapBaseEbj
    IMPORT _ZN4gfl26thread6Thread5StartEj
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    cmp r0, #0
    bne L_0034bdc0
    str r1, [r4, #24]
    ldr r0, [r4, #16]
    mov r1, r2
    str r1, [r0, #16]
    ldr r1, [r4, #4]
    mov r0, #8
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_0034bdb0
    mov r1, #4096
    str r1, [sp]
    ldr r1, [r4, #16]
    ldr r2, [r4, #4]
    mov r3, #0
    bl _ZN4gfl26thread6ThreadC1EPNS0_15ThreadInterfaceEPNS_4heap11CtrHeapBaseEbj
L_0034bdb0
    str r0, [r4, #20]
    ldr r1, [r4, #32]
    pop {r3, r4, r5, lr}
    b _ZN4gfl26thread6Thread5StartEj
L_0034bdc0
    pop {r3, r4, r5, pc}
}
}
