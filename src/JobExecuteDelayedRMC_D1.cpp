// JobExecuteDelayedRMC::~JobExecuteDelayedRMC @ 0x00161d28 (88-byte retail span,
// 0x00161d28..0x00161d80; the pool word at 0x00161d64 is the vptr 0x0063d89c).
// Primary vtable slot 0x00: publishes the vptr, deletes the two owned job objects
// at +0x3c and +0x40 through their virtual slot +0x04 without clearing the
// fields, then tail-calls nn::nex::Job's destructor.
//
// Image symbol: _ZN20JobExecuteDelayedRMCD1Ev
//
// Embedded asm: C++ emits the D1/D0 pair and, since the class declares no
// earlier virtual, the _ZTV reference for the class; retail stores the fixed vptr
// 0x0063d89c instead, and the base destructor call is a tail branch only retail's
// schedule produces.

#include <JobExecuteDelayedRMC.h>

// C++ equivalent:
//   JobExecuteDelayedRMC::~JobExecuteDelayedRMC()
//   {
//       delete m_pJobObject;   // +0x3c, fields are not nulled in this variant
//       delete m_pJobBuffer;   // +0x40
//   }
extern "C"
{
__asm void _ZN20JobExecuteDelayedRMCD1Ev()
{
    IMPORT _ZN2nn3nex3JobD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0x3c]
    ldr r1, =0x0063d89c
    cmp r0, #0x0
    str r1, [r4, #0x0]
    beq object
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
object
    ldr r0, [r4, #0x40]
    cmp r0, #0x0
    beq base
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
base
    mov r0, r4
    pop {r4, lr}
    b _ZN2nn3nex3JobD1Ev
    LTORG
    bx lr
    bx lr
}
}
