// gfl2::fs::FileThread::~FileThread @ 0x0034336c (retail span
// 0x0034336c..0x0034340c, 160 bytes).
// Complete-object destructor: publishes the FileThread vptr, raises the stop flag
// at +0x8, waits for the worker's acknowledge byte at +0x9 with 1 ms sleeps, then
// releases the owned object at +0x4 through its slot 1.
//
// Image symbol: _ZN4gfl22fs10FileThreadD1Ev
//
// Lane: asm, destructor. The vptr is the fixed literal 0x00648504 loaded from the
// pool, and one C++ `~FileThread()` definition also emits the deleting D0 (its own
// pin at 0x00343308) and `_ZTV10FileThread`, which retail keeps in the raw data
// tail. The wait loop keeps retail's inlined spin shape (`nop` padding,
// `cmn r5,#-2147483646` iteration bound).
//
// C++ equivalent:
//   ~FileThread()
//   {
//       m_bStop = 1;
//       while (m_bAcknowledged == 0) sleepThreadOneMillisecond();
//       if (m_pOwned4 != NULL) m_pOwned4->vfunc_1();
//   }
extern "C"
{
__asm void _ZN4gfl22fs10FileThreadD1Ev()
{
    IMPORT sleepThreadOneMillisecond
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #140]
    str r0, [r4]
    mov r0, #1
    strb r0, [r4, #8]
    ldrb r0, [r4, #9]
    cmp r0, #0
    beq L_003433c8
    b L_003433e0
L_00343394
    nop
    bl sleepThreadOneMillisecond
    add r5, r5, #1
    cmn r5, #-2147483646
    bcc L_003433d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_003433e0
L_003433c8
    nop
    bl sleepThreadOneMillisecond
    mov r5, #1
L_003433d4
    ldrb r0, [r4, #9]
    cmp r0, #0
    beq L_00343394
L_003433e0
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00343400
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #4]
L_00343400
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00648504
}
}
