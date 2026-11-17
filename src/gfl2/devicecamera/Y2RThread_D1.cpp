// gfl2::devicecamera::Y2RThread complete-object destructor @ 0x0032b084 (retail span
// 0x0032b084..0x0032b134, 176 bytes: 160 of code plus four literal pool words; vtable slot 0).
// Stores the vptr 0x00647444, runs the class teardown at 0x0032adb0, sets the id at +0x20 to -1,
// closes the handle at +0x24 through `svc 0x23`, destroys the three element arrays at +0x18, +0x24
// and +0x28 with __aeabi_vec_dtor, then finalizes the nn::os::Thread at +0x8 and closes its handle.
//
// Image symbol: _ZN4gfl212devicecamera9Y2RThreadD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, the handle closes are
// raw `svc 0x23`, and the three array destructors take their element dtor and stride from pool
// literals.

#include <gfl2/devicecamera/Y2RThread.h>

extern "C"
{
// C++ shape: publish the vptr, run the teardown at 0x0032adb0, close both handles, run the three
// array destructors, then finalize the thread.
__asm void _ZN4gfl212devicecamera9Y2RThreadD1Ev()
{
    IMPORT func_0032adb0
    IMPORT __aeabi_vec_dtor
    IMPORT _ZN2nn2os6Thread12FinalizeImplEv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #144]
    str r0, [r4]
    mov r0, r4
    bl func_0032adb0
    mvn r0, #0
    str r0, [r4, #32]
    ldr r0, [r4, #36]
    mov r6, #0
    add r5, r4, #36
    cmp r0, #0
    beq L_0032b0c0
    svc 0x23
    str r6, [r5]
L_0032b0c0
    ldr r1, [pc, #96]
    mov r3, #6
    mov r2, #8
    add r0, r4, #40
    blx __aeabi_vec_dtor
    ldr r1, [pc, #80]
    mov r3, #1
    mov r2, #4
    add r0, r4, #36
    blx __aeabi_vec_dtor
    ldr r1, [pc, #64]
    mov r3, #1
    mov r2, #12
    add r0, r4, #24
    blx __aeabi_vec_dtor
    add r4, r4, #8
    mov r0, r4
    bl _ZN2nn2os6Thread12FinalizeImplEv
    ldr r0, [r4]
    cmp r0, #0
    beq L_0032b11c
    svc 0x23
    str r6, [r4]
L_0032b11c
    sub r0, r4, #8
    pop {r4, r5, r6, pc}
    DCD 0x00647444
    DCD 0x00171b44
    DCD 0x00172c78
    DCD 0x00171f78
}
}
