// Savedata::CTRSaveLoadControlThread::~CTRSaveLoadControlThread, complete-object
// variant @ 0x00456c04 (60-byte retail span, 0x00456c04..0x00456c40).
// Rewrites the vptr and releases the worker thread object held at +0x10 through
// its deleting slot (+0x4 of its vtable), then clears the member.
//
// Image symbol: _ZN8Savedata24CTRSaveLoadControlThreadD1Ev
//
// C++ equivalent:
//   this->vptr = &vtbl;                            // 0x0064d308
//   if (this->pThread != NULL) {
//       this->pThread->vtable[1](this->pThread);   // releasing destructor
//       this->pThread = NULL;
//   }
//
// Lane: asm. vptr literal 0x0064d308 instead of a _ZTV reference. The destructor
// is the header's first virtual, so a C++ definition is the key function and
// places _ZTV here (no scatter region); the +0x10 member has no declared type,
// so only the raw `ldr r1,[r1,#4]; blx r1` dispatch reaches its destructor.
#include <Savedata/CTRSaveLoadControlThread.h>

extern "C"
{
__asm void _ZN8Savedata24CTRSaveLoadControlThreadD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, [pc, #36]
    cmp r0, #0
    str r1, [r4]
    beq |L_00456c34|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #16]
|L_00456c34|
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064d308
}
}
