// gfl2::devicecamera::Y2RThread::~Y2RThread (deleting) @ 0x0032afd4 (176-byte
// retail span, 0x0032afd4..0x0032b084, four literal words at the end).
//
// Deleting destructor: republishes the vptr, runs the teardown helper at
// 0x0032adb0, sets the +0x20 word to -1, closes the handle at +0x24, destroys
// the three element arrays at +0x28, +0x24 and +0x18, finalizes the nn::os::Thread
// at +0x8 with its handle close, then tails into operator delete(this). The
// complete-object counterpart is 0x0032b084, which stops before the delete.
//
// Image symbol: _ZN4gfl212devicecamera9Y2RThreadD0Ev
//
// Lane: the vptr literal 0x00647444, two inlined `svc 0x23` handle closes
// (supervisor calls, exempt per source_style.md section 9), three
// `blx __aeabi_vec_dtor` calls whose element-destructor words are passed as raw
// literals (0x00171b44, 0x00172c78, 0x00171f78), and
// include/gfl2/devicecamera/Y2RThread.h declaring `virtual ~Y2RThread()` first,
// so a C++ definition is the key function and emits `_ZTV` (no scatter region)
// with D1 as well.
#include <gfl2/devicecamera/Y2RThread.h>

extern "C"
{
__asm void _ZN4gfl212devicecamera9Y2RThreadD0Ev()
{
    IMPORT func_0032adb0
    IMPORT __aeabi_vec_dtor
    IMPORT _ZN2nn2os6Thread12FinalizeImplEv
    IMPORT _ZdlPv
    ldr r1, [pc, #152]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    bl func_0032adb0
    mvn r1, #0
    str r1, [r4, #32]
    ldr r0, [r4, #36]
    mov r6, #0
    add r5, r4, #36
    cmp r0, #0
    beq L_0032b00c
    svc 0x23
    str r6, [r5]
L_0032b00c
    ldr r1, [pc, #100]
    mov r3, #6
    mov r2, #8
    add r0, r4, #40
    blx __aeabi_vec_dtor
    ldr r1, [pc, #84]
    mov r3, #1
    mov r2, #4
    add r0, r4, #36
    blx __aeabi_vec_dtor
    ldr r1, [pc, #68]
    mov r3, #1
    mov r2, #12
    add r0, r4, #24
    blx __aeabi_vec_dtor
    add r5, r4, #8
    mov r0, r5
    bl _ZN2nn2os6Thread12FinalizeImplEv
    ldr r0, [r5]
    cmp r0, #0
    beq L_0032b068
    svc 0x23
    str r6, [r5]
L_0032b068
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00647444
    DCD 0x00171b44
    DCD 0x00172c78
    DCD 0x00171f78
}
}
