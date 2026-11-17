// gflnet2::nex::NexDispatchThread slot 2: the dispatch worker loop. While the
// run flag at +0x8 stays set (read under the critical section at +0xc) it pumps
// the NEX manager and sleeps 100 ms; when the flag clears it kills the thread.
//
// C++ equivalent:
//   void gflnet2::nex::NexDispatchThread::vfunc_2()
//   {
//     while (this->IsRunning()) {
//       if (this->pManager) {
//         this->pManager->Dispatch(30, false);
//         Update(this->pManager);
//       }
//       gfl2::thread::ThreadStatic::CurrentSleep(100);
//     }
//     gfl2::thread::Thread::Kill(this->pThread);
//   }
//
// Retail span 0x0040d1f8..0x0040d268 (112 bytes).
extern "C"
{
__asm void _ZN7gflnet23nex17NexDispatchThread7vfunc_2Ev()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT func_0040ae9c
    IMPORT func_0040ab24
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT func_00367acc
    push {r4, r5, r6, lr}
    mov r4, r0
|loop|
    add r5, r4, #12
    mov r0, r5
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldrsb r6, [r4, #8]
    mov r0, r5
    bl _ZN2nn2os15CriticalSection5LeaveEv
    cmp r6, #0
    nop
    beq |kill|
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |sleep|
    mov r2, #0
    mov r1, #30
    bl func_0040ae9c
    ldr r0, [r4, #4]
    nop
    bl func_0040ab24
|sleep|
    mov r0, #100
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    nop
    nop
    b |loop|
|kill|
    ldr r0, [r4, #24]
    pop {r4, r5, r6, lr}
    b func_00367acc
}
}
