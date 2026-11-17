// fs_AsyncFileManager_ctor @ 0x00349088 (548-byte retail span,
// 0x00349088..0x003492ac; the vptr literal 0x006486c8 sits at 0x003492a8, inside
// the span).
//
// Builds the AsyncFileManager singleton in place. It stores the device argument
// at +0x4, defaultPriority 1 at +0x18, the class vptr at +0x0 and zeroes the
// three file-thread slots, every queue and section pointer and both worker
// words. Then, all from the same heap: three 0xc-byte ReqList queues at +0x1c,
// +0x20 and +0x24, four 0xc-byte critical sections at +0x34..+0x40 that are
// pre-set to {0, 0, -1} and then handed to nn::os::CriticalSection::Initialize,
// three 8-byte gfl2::thread::Event objects at +0x44..+0x4c (built through
// gfl2::thread::Event::Event(heap), then initialised), and the two
// 0x10-byte worker threads at +0x50 and +0x54 built through the two
// initWorkerThread helpers with {heap, this, arg}. The fifth and sixth arguments
// (the two words at sp+0x24) are the only tail arguments used; they are the
// workers' third argument, and a4, a7, a8 and a9 are ignored.
//
// Image symbol: fs_AsyncFileManager_ctor (the class has no pinned constructor
// symbol; AsyncFileManager.h declares no constructor and the object is only ever
// placement-built through this name by AsyncFileManager::Create).
//
// Lane: asm. A constructor, so it stores a fixed vptr literal 0x006486c8 over
// the object, and every allocation below it repeats the inlined-constructor
// pattern `bl operator new` / `cmp r0,#0` / `blne ctor` that a C++ `new (pHeap)
// T` lowers to but with the null result threaded through the same register. The
// worker-thread builds also put a bare `nop` between `cmp r0,#0` and the branch,
// and C++ would call nn::os::CriticalSection's constructor instead of the
// `str`/`strd` of {0, 0, -1} retail writes.
//
// C++ equivalent:
//   AsyncFileManager::AsyncFileManager(CtrHeapBase* pHeap, CtrRomDevice* pDevice, u32 a4,
//                                      u32 a5, u32 a6, u32 a7, u32 a8, u32 a9)
//   {
//       this->pDevice = pDevice;                                        // +0x04
//       this->defaultPriority = 1;                                      // +0x18
//       this->fileThreadSlot0..3 = 0;
//       this->pReqList1 = new (pHeap) ReqList;                          // +0x1c
//       this->pReqList2 = new (pHeap) ReqList;                          // +0x20
//       this->pOpenFileList = new (pHeap) ReqList;                      // +0x24
//       this->pReqList1CritSect = new (pHeap) nn::os::CriticalSection;  // {0, 0, -1}
//       ... three more ...
//       nn::os::CriticalSection::Initialize(each);
//       this->eventReq1 = new (pHeap) gfl2::thread::Event(pHeap);       // Event::Event
//       ... eventReq2, eventCallerWait ...
//       each->Initialize();
//       this->pWorkerThreadA = new (pHeap) FileThread(pHeap, this, a5); // +0x50
//       this->pWorkerThreadB = new (pHeap) FileThread(pHeap, this, a6); // +0x54
//   }
#include <operators.h>

extern "C" __asm void fs_AsyncFileManager_ctor(void* pThis, void* pHeap, void* pDevice, u32 a4, u32 a5, u32 a6,
                                               u32 a7, u32 a8, u32 a9)
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT fs_AsyncFileManager_ReqList_ctor
    IMPORT _ZN2nn2os15CriticalSection10InitializeEv
    IMPORT _ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE
    IMPORT _ZN4gfl26thread5Event10InitializeEv
    IMPORT fs_AsyncFileManager_initWorkerThread1
    IMPORT fs_AsyncFileManager_initWorkerThread2
    stmdb sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r4, r0
    add r0, sp, #0x24
    mov r7, r1
    ldmia r0, {r5, r6}
    mov r1, #1
    ldr r0, =0x006486c8
    str r2, [r4, #4]
    strb r1, [r4, #0x18]
    str r0, [r4]
    mov r8, #0
    str r8, [r4, #0x1c]
    str r8, [r4, #0x20]
    str r8, [r4, #0x24]
    str r8, [r4, #0x28]
    str r8, [r4, #0x2c]
    strb r8, [r4, #0x30]
    str r8, [r4, #0x34]
    str r8, [r4, #0x38]
    str r8, [r4, #0x3c]
    str r8, [r4, #0x40]
    str r8, [r4, #0x44]
    str r8, [r4, #0x48]
    str r8, [r4, #0x4c]
    str r8, [r4, #0x50]
    str r8, [r4, #0x54]
    str r8, [r4, #8]
    str r8, [r4, #0xc]
    str r8, [r4, #0x10]
    mov r1, r7
    mov r0, #0xc
    str r8, [r4, #0x14]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    blne fs_AsyncFileManager_ReqList_ctor
    str r0, [r4, #0x1c]
    mov r1, r7
    mov r0, #0xc
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    blne fs_AsyncFileManager_ReqList_ctor
    str r0, [r4, #0x20]
    mov r1, r7
    mov r0, #0xc
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    blne fs_AsyncFileManager_ReqList_ctor
    str r0, [r4, #0x24]
    mov r1, r7
    mov r0, #0xc
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    mvn r9, #0
    strne r8, [r0]
    strdne r8, r9, [r0, #4]
    moveq r0, #0
    str r0, [r4, #0x34]
    mov r1, r7
    mov r0, #0xc
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    strne r8, [r0]
    strdne r8, r9, [r0, #4]
    str r0, [r4, #0x38]
    mov r1, r7
    mov r0, #0xc
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    strne r8, [r0]
    strdne r8, r9, [r0, #4]
    str r0, [r4, #0x3c]
    mov r1, r7
    mov r0, #0xc
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    strne r8, [r0]
    strdne r8, r9, [r0, #4]
    str r0, [r4, #0x40]
    ldr r0, [r4, #0x34]
    bl _ZN2nn2os15CriticalSection10InitializeEv
    ldr r0, [r4, #0x38]
    bl _ZN2nn2os15CriticalSection10InitializeEv
    ldr r0, [r4, #0x3c]
    bl _ZN2nn2os15CriticalSection10InitializeEv
    ldr r0, [r4, #0x40]
    bl _ZN2nn2os15CriticalSection10InitializeEv
    mov r1, r7
    mov r0, #8
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    cpyne r1, r7
    blne _ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE
    str r0, [r4, #0x44]
    mov r1, r7
    mov r0, #8
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    cpyne r1, r7
    blne _ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE
    str r0, [r4, #0x48]
    mov r1, r7
    mov r0, #8
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    cpyne r1, r7
    blne _ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE
    str r0, [r4, #0x4c]
    ldr r0, [r4, #0x44]
    bl _ZN4gfl26thread5Event10InitializeEv
    ldr r0, [r4, #0x48]
    bl _ZN4gfl26thread5Event10InitializeEv
    ldr r0, [r4, #0x4c]
    bl _ZN4gfl26thread5Event10InitializeEv
    mov r1, r7
    mov r0, #0x10
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq worker_a_done
    mov r3, r5
    mov r2, r4
    mov r1, r7
    bl fs_AsyncFileManager_initWorkerThread1
worker_a_done
    str r0, [r4, #0x50]
    mov r1, r7
    mov r0, #0x10
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq worker_b_done
    mov r3, r6
    mov r2, r4
    mov r1, r7
    bl fs_AsyncFileManager_initWorkerThread2
worker_b_done
    str r0, [r4, #0x54]
    mov r0, r4
    ldmia sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
