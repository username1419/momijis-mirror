// gfl2::thread::ThreadAdapter3ds slot 6: join the worker thread (waits on its
// handle and marks the thread object as finished).
//
// C++ equivalent:
//   void gfl2::thread::ThreadAdapter3ds::vfunc_6()
//   {
//     WaitSync1(this->pThread->handle, -1);    // svcWaitSynchronization1
//     this->pThread->field_0x4 = true;
//   }
//
// Retail span 0x003675f0..0x0036761c (44 bytes).
extern "C"
{
__asm void _ZN4gfl26thread16ThreadAdapter3ds7vfunc_6Ev()
{
    IMPORT _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    push {r4, lr}
    ldr r4, [r0, #16]
    mvn r2, #0
    mov r3, r2
    ldr r0, [r4]
    svc 0x24
    lsrs r1, r0, #31
    blne _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    mov r0, #1
    strb r0, [r4, #4]
    pop {r4, pc}
}
}
