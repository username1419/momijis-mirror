// gfl2::fs::FileThread::~FileThread @ 0x003432c8 (164-byte retail span,
// 0x003432c8..0x0034336c; the 4-byte vptr literal ends the span).
// Deleting destructor: publishes the FileThread vptr, marks the thread stopping
// (+0x8) and spins on the stop handshake byte (+0x9) one millisecond at a time
// until the worker acknowledges it, releases the worker object at +0x4 through
// its vtable, then hands this to operator delete.
//
// Image symbol: _ZN4gfl22fs10FileThreadD0Ev
//
// Lane: asm. The body stores the fixed vptr 0x00648504 where C++ would store
// _ZTV<FileThread>, and the wait loop is padded with five nops
// (0xe320f000/0xe1a00000 at 0x003432f0, 0x00343314, 0x00343318, 0x0034331c and
// 0x00343324) that no source form emits.
extern "C"
{
// C++ shape: ~FileThread(); operator delete(this);
__asm void _ZN4gfl22fs10FileThreadD0Ev()
{
    IMPORT _ZdlPv
    IMPORT sleepThreadOneMillisecond
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #144]
    str r0, [r4]
    mov r0, #1
    strb r0, [r4, #8]
    ldrb r0, [r4, #9]
    cmp r0, #0
    beq L_00343324
    b L_0034333c
L_003432f0
    nop
    bl sleepThreadOneMillisecond
    add r5, r5, #1
    cmn r5, #-2147483646
    bcc L_00343330
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_0034333c
L_00343324
    nop
    bl sleepThreadOneMillisecond
    mov r5, #1
L_00343330
    ldrb r0, [r4, #9]
    cmp r0, #0
    beq L_003432f0
L_0034333c
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_0034335c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #4]
L_0034335c
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00648504
}
}
