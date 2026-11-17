// gfl2::fs::OtherThread::~OtherThread (deleting) @ 0x00344290 (retail span
// 0x00344290..0x00344334, 164 bytes).
// Deleting destructor: same teardown as the complete-object one (publish the
// OtherThread vptr, raise the stop flag at +0x8, wait on +0x9, release the owned
// object at +0x4), then tail-calls operator delete.
//
// Image symbol: _ZN4gfl22fs11OtherThreadD0Ev
//
// Lane: asm, destructor. The vptr is the fixed literal 0x00648554 stored from the
// pool, and the body ends in a tail `b _ZdlPv`. One C++ `~OtherThread()`
// definition emits the D0/D1 pair (D1 is its own pin) plus `_ZTV11OtherThread`,
// so the deleting body cannot come from source at all.
//
// C++ equivalent:
//   void OtherThread::D0()
//   {
//       m_bStop = 1;
//       while (m_bAcknowledged == 0) sleepThreadOneMillisecond();
//       if (m_pOwned4 != NULL) m_pOwned4->vfunc_1();
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN4gfl22fs11OtherThreadD0Ev()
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
    beq L_003442ec
    b L_00344304
L_003442b8
    nop
    bl sleepThreadOneMillisecond
    add r5, r5, #1
    cmn r5, #-2147483646
    bcc L_003442f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_00344304
L_003442ec
    nop
    bl sleepThreadOneMillisecond
    mov r5, #1
L_003442f8
    ldrb r0, [r4, #9]
    cmp r0, #0
    beq L_003442b8
L_00344304
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00344324
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #4]
L_00344324
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00648554
}
}
