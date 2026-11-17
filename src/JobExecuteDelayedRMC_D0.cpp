// JobExecuteDelayedRMC::~JobExecuteDelayedRMC @ 0x00161ccc (92-byte retail span,
// 0x00161ccc..0x00161d28).
//
// Deleting destructor (vtable slot 0x01): stores the vptr 0x0063d89c, releases the
// job object at +0x3c and the buffer at +0x40 through their virtual destructors,
// runs nn::nex::Job's complete-object destructor, then tail-branches to the nex
// object release at 0x0017b9ec.
//
// Image symbol: _ZN20JobExecuteDelayedRMCD0Ev
//
// Lane: asm. The vptr store is a fixed data-tail literal, the destructor
// definition would also emit D1 and the class vtable, and the body ends in a
// `nop` plus a tail branch to the allocator release, which no source form
// produces.
//
// C++ equivalent:
//   JobExecuteDelayedRMC::~JobExecuteDelayedRMC()
//   {
//       delete m_pJobObject;
//       delete m_pJobBuffer;
//       // base: nn::nex::Job::~Job(), then the release at 0x0017b9ec
//   }

#include <JobExecuteDelayedRMC.h>

extern "C"
{
__asm void _ZN20JobExecuteDelayedRMCD0Ev()
{
    IMPORT _ZN2nn3nex3JobD1Ev
    IMPORT func_0017b9ec
    push {r4, lr}
    ldr r2, =0x0063d89c
    ldr r1, [r0, #0x3c]
    mov r4, r0
    str r2, [r0, #0x0]
    cmp r1, #0x0
    beq object
    ldr r0, [r1, #0x0]
    ldr r2, [r0, #0x4]
    mov r0, r1
    blx r2
object
    ldr r0, [r4, #0x40]
    cmp r0, #0x0
    beq base
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
base
    mov r0, r4
    bl _ZN2nn3nex3JobD1Ev
    pop {r4, lr}
    nop
    b func_0017b9ec
}
}
