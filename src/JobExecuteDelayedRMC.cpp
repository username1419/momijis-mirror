// JobExecuteDelayedRMC::DoProcess @ 0x00161bcc (retail span 0x00161bcc..0x00161ccc,
// 256 bytes).
// Override of the nn::nex::Job process slot: runs the pre-process hook, and once the job
// reports done it rewinds the buffer cursor when the limit allows, releases the child
// request and tail-branches to the post-process hook. While the job is still pending it
// builds a nn::nex::DORef temporary, queues the buffer when the reference resolves, then
// releases the child request and destroys the reference.
//
// Image symbol: _ZN20JobExecuteDelayedRMC9DoProcessEv
//
// Embedded asm: the nn::nex::DORef temporary lives in the frame and its vptr is patched
// from the literal at 0x0063e4f8 between the queue calls, a sequence no source order pins.

#include <JobExecuteDelayedRMC.h>

// C++ shape: pre-process the job; if it is done, rewind the cursor, delete the child and
// post-process. Otherwise queue the buffer through a nn::nex::DORef and delete the child.
__asm void JobExecuteDelayedRMC::DoProcess()
{
    IMPORT func_001e3668
    IMPORT func_00234a48
    IMPORT func_00231514
    IMPORT func_005acf80
    IMPORT func_0024120c
    IMPORT _ZN2nn3nex5DORefD1Ev
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #0x2c
    ldr r0, [r0, #0x40]
    ldr r6, [r0, #0xc]
    ldr r0, [r4, #0x3c]
    bl func_001e3668
    ldr r5, [r4, #0x3c]
    mov r7, #0x0
    ldrb r0, [r5, #0x24]
    cmp r0, #0x0
    beq pending
    ldr r0, [r4, #0x40]
    ldr r1, [r0, #0x8]
    ldr r1, [r1, #0x10]
    cmp r6, r1
    strls r6, [r0, #0xc]
    ldr r5, [r4, #0x3c]
    ldr r0, [r5, #0x3c]
    cmp r0, #0x0
    beq release
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
release
    str r7, [r5, #0x3c]
    ldr r0, [r4, #0x3c]
    ldr r1, [r0, #0x2c]
    add sp, sp, #0x2c
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    b func_00231514
pending
    ldr r2, [r5, #0xc]
    add r0, sp, #0x8
    add r1, sp, #0x4
    str r2, [sp, #0x4]
    bl func_00234a48
    ldr r1, =0x0063e4f8
    str r1, [r0, #0x0]
    add r0, sp, #0x8
    bl func_005acf80
    cmp r0, #0x0
    nop
    beq drop
    add r0, sp, #0x8
    bl func_005acf80
    cmp r0, #0x0
    ldrne r1, [sp, #0xc]
    ldr r2, [r5, #0x3c]
    moveq r1, #0x0
    mov r3, #0x1
    add r0, sp, #0x1c
    bl func_0024120c
drop
    ldr r0, [r5, #0x3c]
    cmp r0, #0x0
    beq done
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
done
    add r0, sp, #0x8
    str r7, [r5, #0x3c]
    bl _ZN2nn3nex5DORefD1Ev
    add sp, sp, #0x2c
    pop {r4, r5, r6, r7, pc}
}
