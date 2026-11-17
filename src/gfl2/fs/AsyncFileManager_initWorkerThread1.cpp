// fs_AsyncFileManager_initWorkerThread1 @ 0x00343258 (108 bytes + the 4-byte
// FileThread vtable literal at 0x003432c4): publish the FileThread vtable,
// remember the managing AsyncFileManager, then create and start the worker
// thread with a 0x2000-byte stack.
//
// C++ equivalent (the vptr store would be a relocatable _ZTV literal):
//   void initWorkerThread1(FileThread* pThis, CtrHeapBase* pHeap, AsyncFileManager* pOwner, u32 arg)
//   {
//       pThis->pThread = 0;
//       pThis->asyncFileManager = pOwner;
//       pThis->bStopRequested = 0;
//       pThis->bFinished = 0;
//       pThis->pThread = new (pHeap) gfl2::thread::Thread(pThis, pHeap, false, 0x2000);
//       pThis->pThread->Start(arg);
//   }
//
// Retail span 0x00343258..0x003432c7 (0x70 bytes).
extern "C" __asm void fs_AsyncFileManager_initWorkerThread1(void* pThis, void* pHeap, void* pOwner, unsigned int arg)
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl26thread6ThreadC1EPNS0_15ThreadInterfaceEPNS_4heap11CtrHeapBaseEbj
    IMPORT _ZN4gfl26thread6Thread5StartEj
    stmdb sp!, {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    mov r0, #0
    ldr r1, =0x00648504
    str r0, [r4, #4]
    str r2, [r4, #0xc]
    strb r0, [r4, #8]
    str r1, [r4]
    strb r0, [r4, #9]
    mov r6, r3
    mov r1, r5
    mov r0, #8
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq no_thread
    mov r1, #0x2000
    str r1, [sp]
    mov r3, #0
    mov r2, r5
    mov r1, r4
    bl _ZN4gfl26thread6ThreadC1EPNS0_15ThreadInterfaceEPNS_4heap11CtrHeapBaseEbj
no_thread
    mov r1, r6
    str r0, [r4, #4]
    bl _ZN4gfl26thread6Thread5StartEj
    mov r0, r4
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
}
