// gflnet2::p2p::proc::P2pMainIr::vfunc_2 @ 0x00419700 (retail span
// 0x00419700..0x00419768, 104 bytes)
// Starts the IR process: initialises the process critical section, allocates the
// worker wrapper on the heap the framework configuration carries, has the worker
// constructor create its thread and starts that thread with the stack size the
// process manager requests. The wrapper is cached at +0x30 and the process is
// published at 0x0066ed24 so the next slots can read it back.
//
// Image symbol: _ZN7gflnet23p2p4proc9P2pMainIr10InitializeEPN4gfl24proc7ManagerE
//
// Lane: register allocation. The C++ body with the same operations
// (m_criticalSection.Initialize(), ::operator new(sizeof(IrThread), pHeap) plus
// the out-of-line worker constructor 0x00413978, pThread->Start(stackSize), the
// publish at 0x0066ed24) compiles to 92 bytes: armcc keeps the new worker in r0
// across the member store and pushes {r4, lr}, while retail parks it in r5,
// reloads the stack size through r1 and pads the frame with an unused r6
// ({r4, r5, r6, lr}). Spelling the start through the local pointer instead of
// the member does not change the colouring.
extern "C"
{
__asm void _ZN7gflnet23p2p4proc9P2pMainIr10InitializeEPN4gfl24proc7ManagerE()
{
    IMPORT _ZN2nn2os15CriticalSection10InitializeEv
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl26thread6Thread5StartEj
    IMPORT func_00413978
    push	{r4, r5, r6, lr}
    mov	r4, r0
    add	r0, r0, #36
    bl _ZN2nn2os15CriticalSection10InitializeEv
    ldr	r0, [r4, #28]
    ldr	r1, [r0, #16]
    mov	r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    beq |L00419734|
    ldr	r1, [r4, #28]
    ldr	r1, [r1, #16]
    bl func_00413978
|L00419734|
    mov	r5, r0
    str	r0, [r4, #48]
    ldr	r0, [r4, #32]
    ldr	r0, [r0, #116]
    ldr	r2, [r5, #8]
    mov	r1, r0
    mov	r0, r2
    bl _ZN4gfl26thread6Thread5StartEj
    ldr	r0, [pc, #8]
    str	r4, [r0]
    mov	r0, #1
    pop	{r4, r5, r6, pc}
    dcd 0x0066ed24
}
}
