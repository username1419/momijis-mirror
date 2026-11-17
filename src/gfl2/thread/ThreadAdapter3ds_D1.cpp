// gfl2::thread::ThreadAdapter3ds::~ThreadAdapter3ds @ 0x003678fc (176-byte retail span,
// 0x003678fc..0x003679ac; the last four bytes are the vtable pool word).
//
// Complete-object destructor. It rewrites the vptr, waits for the worker thread
// to finish (raw `svc 0x24`, with the Result test inlined), marks the thread
// object idle, destroys the event at +0x18, then finalizes and closes the
// nn::os thread object at +0x10 and releases the stack area at +0x14.
//
// Image symbol: _ZN4gfl26thread16ThreadAdapter3dsD1Ev
//
// Lane: asm. A destructor with a fixed vptr literal (0x006495a8), plus two raw
// supervisor sequences (`svc 0x24` wait, `svc 0x23` close handle) whose Result
// check retail inlines as `lsrs`/`blne`; neither is reachable from a C++
// definition of `~ThreadAdapter3ds`, which also emits D0 and a `_ZTV`.
//
// C++ equivalent:
//   ThreadAdapter3ds::~ThreadAdapter3ds()
//   {
//       WaitForThread(this->pThread);            // svcWaitSynchronization1, svc 0x24
//       this->pThread->state = 1;
//       this->pEvent->~Event();
//       delete this->pEvent;
//       this->pEvent = NULL;
//       if (this->pThread != NULL)
//       {
//           this->pThread->FinalizeImpl();
//           if (this->pThread->handle != 0)
//           {
//               svcCloseHandle(this->pThread->handle);   // svc 0x23
//               this->pThread->handle = 0;
//           }
//           delete this->pThread;
//           this->pThread = NULL;
//       }
//       if (this->pStackArea != NULL)
//       {
//           delete this->pStackArea;
//           this->pStackArea = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN4gfl26thread16ThreadAdapter3dsD1Ev()
{
    IMPORT _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    IMPORT func_00367a3c
    IMPORT _ZN2nn2os6Thread12FinalizeImplEv
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #156]
    mvn r2, #0
    mov r6, #0
    str r0, [r4]
    ldr r5, [r4, #16]
    mov r3, r2
    ldr r0, [r5]
    svc 0x24
    lsrs r1, r0, #31
    blne _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    mov r0, #1
    strb r0, [r5, #4]
    ldr r0, [r4, #24]
    bl func_00367a3c
    ldr r0, [r4, #24]
    cmp r0, #0
    beq L_00367950
    bl _ZdlPv
    str r6, [r4, #24]
L_00367950
    ldr r5, [r4, #16]
    cmp r5, #0
    beq L_00367984
    mov r0, r5
    bl _ZN2nn2os6Thread12FinalizeImplEv
    ldr r0, [r5]
    cmp r0, #0
    beq L_00367978
    svc 0x23
    str r6, [r5]
L_00367978
    mov r0, r5
    bl _ZdlPv
    str r6, [r4, #16]
L_00367984
    ldr r0, [r4, #20]
    cmp r0, #0
    beq L_003679a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #20]
L_003679a0
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x006495a8
}
}
