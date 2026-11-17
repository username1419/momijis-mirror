// gfl2::fs::OtherThread complete-object destructor: raises the "stop"
// flag at +0x8, spins on the worker flag at +0x9 (1 ms sleeps) and
// releases the owned object at +0x4.
//
// C++ equivalent:
//   gfl2::fs::OtherThread::~OtherThread()
//   {
//     this->vptr = 0x00648554;
//     this->field_0x8 = 1;
//     while (!this->field_0x9) sleepThreadOneMillisecond();
//     if (this->p4) { delete this->p4; this->p4 = 0; }
//   }
//
// Retail span 0x00344334..0x003443d4 (160 bytes).
extern "C"
{
__asm void _ZN4gfl22fs11OtherThreadD1Ev()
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
    beq L_00344390
    b L_003443a8
L_0034435c
    nop
    bl sleepThreadOneMillisecond
    add r5, r5, #1
    cmn r5, #-2147483646
    bcc L_0034439c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_003443a8
L_00344390
    nop
    bl sleepThreadOneMillisecond
    mov r5, #1
L_0034439c
    ldrb r0, [r4, #9]
    cmp r0, #0
    beq L_0034435c
L_003443a8
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_003443c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #4]
L_003443c8
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00648554
}
}
