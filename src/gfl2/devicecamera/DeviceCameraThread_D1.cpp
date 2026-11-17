// gfl2::devicecamera::DeviceCameraThread::~DeviceCameraThread @ 0x0032a358
// (retail span 0x0032a358..0x0032a3f8, 160 bytes, three literal words).
// Complete-object destructor of the camera capture thread: it restores retail's
// vptr, runs the thread's own teardown at 0x00329fe0 (signals the two light
// events, joins the worker and finalises and closes its thread), closes the six
// capture handles held in the array at +0x28, destroys that array (element size
// 4) and the seven-element array at +0x40 (element size 8) through the
// compiler-runtime vector destructor, then finalises the nn::os::Thread at
// +0x20 and closes the handle it leaves behind.
//
// Image symbol: _ZN4gfl212devicecamera18DeviceCameraThreadD1Ev
//
// Lane: asm. Two constructs are out of reach from source: the destructor group
// (one C++ `~DeviceCameraThread()` emits D0/D1/D2, and only the complete
// variant owns a scatter region) and the `svc 0x23` handle closes, which retail
// writes inline as a supervisor call rather than through a wrapper
// (notes/asm_to_cpp.md, "What blocks the rest").
#include <gfl2/devicecamera/DeviceCameraThread.h>

extern "C"
{
__asm void _ZN4gfl212devicecamera18DeviceCameraThreadD1Ev()
{
    IMPORT func_00329fe0
    IMPORT __aeabi_vec_dtor
    IMPORT _ZN2nn2os6Thread12FinalizeImplEv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, [pc, #132]
    str r0, [r6]
    mov r0, r6
    bl func_00329fe0
    mov r4, #0
    mov r7, r4
L_0032a378
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #40]!
    cmp r0, #0
    beq L_0032a390
    svc 0x23
    str r7, [r5]
L_0032a390
    add r4, r4, #1
    cmp r4, #6
    bcc L_0032a378
    ldr r1, [pc, #76]
    mov r3, #7
    mov r2, #8
    add r0, r6, #64
    blx __aeabi_vec_dtor
    ldr r1, [pc, #60]
    mov r3, #6
    mov r2, #4
    add r0, r6, #40
    blx __aeabi_vec_dtor
    add r4, r6, #32
    mov r0, r4
    bl _ZN2nn2os6Thread12FinalizeImplEv
    ldr r0, [r4]
    cmp r0, #0
    beq L_0032a3e4
    svc 0x23
    str r7, [r4]
L_0032a3e4
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00647424
    DCD 0x00171b44
    DCD 0x00172c78
}
}
