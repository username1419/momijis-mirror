// Sound::SoundUpdateThread::~SoundUpdateThread (deleting) @ 0x003bcca0 (retail span
// 0x003bcca0..0x003bcd14, 116 bytes: 112 of code plus the vptr pool word).
// Deleting form: the full teardown runs first, killing and joining the worker thread at +0x4 and
// signalling, finalising and deleting the event at +0x8, and then the object itself goes through
// operator delete.
//
// Image symbol: _ZN5Sound17SoundUpdateThreadD0Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the deleting form
// ends in a `b _ZdlPv` tail branch after the frame is popped.

#include <Sound/SoundUpdateThread.h>

extern "C"
{
// C++ shape: vptr store; kill and join m_pThread04, delete it; signal and finalise m_pEvent08,
// delete it; then operator delete(this), the two fields cleared after their delete.
__asm void _ZN5Sound17SoundUpdateThreadD0Ev()
{
    IMPORT func_00367acc
    IMPORT _ZN4gfl26thread5Event6SignalEv
    IMPORT func_00367adc
    IMPORT func_00367a3c
    IMPORT _ZdlPv
    ldr r1, [pc, #104]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    bl func_00367acc
    ldr r0, [r4, #8]
    bl _ZN4gfl26thread5Event6SignalEv
    ldr r0, [r4, #4]
    bl func_00367adc
    ldr r0, [r4, #4]
    mov r5, #0
    cmp r0, #0
    beq l_003bcce8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
l_003bcce8
    ldr r0, [r4, #8]
    bl func_00367a3c
    ldr r0, [r4, #8]
    cmp r0, #0
    beq l_003bcd04
    bl _ZdlPv
    str r5, [r4, #8]
l_003bcd04
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064abc0
}
}
