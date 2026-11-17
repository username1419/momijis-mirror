// gflnet2::NetWirelessCycleThread::vfunc_2 @ 0x004080b8 (retail span
// 0x004080b8..0x00408558, 1184 bytes, incl. the three literal words 0x005fc1a8,
// 0x000f4240 and 0x00644694).
//
// Slot 2 worker of the wireless cycle thread. It times a receive window from the
// system tick (tick % 4 + 1 units of 0x181), sends the queued block with the
// 0x005fc1a8 command template under the staging critical section, sleeps out the
// window, then polls the transport for as many rounds as the window allows and copies
// each accepted block into the 16-entry staging ring at +0x2a8 (stride 0xd8). Every
// cancel path tail-calls func_00367acc, gfl2::thread::Thread::Kill, on the handle at
// +0x8.
//
// Image symbol: _ZN7gflnet222NetWirelessCycleThread7vfunc_2Ev
//
// Embedded asm: the body interleaves the nn::os critical-section calls with a
// hand-scheduled 64-bit tick multiply and the inlined `nop; svc 0x28; nop` system
// tick read; no C++ source form reproduces that schedule.
//
// C++ shape: queue and send the staging block, wait out the window, poll three
// rounds into the ring, kill the thread when the cancel byte at +0x4 is set.
extern "C"
{
__asm void _ZN7gflnet222NetWirelessCycleThread7vfunc_2Ev()
{
    IMPORT func_00260e40
    IMPORT func_00408060
    IMPORT func_00261b4c
    IMPORT func_00100910
    IMPORT func_00100114
    IMPORT __aeabi_memclr
    IMPORT __aeabi_memcpy
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT func_0026130c
    IMPORT _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    IMPORT func_0026158c
    IMPORT func_00261ef4
    IMPORT func_004a0954
    IMPORT func_00261794
    IMPORT func_00261a44
    IMPORT func_00261a90
    IMPORT func_00288758
    IMPORT func_004a0a6c
    IMPORT func_0035fd80
    IMPORT func_00367acc
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #0x174
    ldrb r0, [r0, #4]
    cmp r0, #0
    bne |L_4083f0|
    add r6, r5, #0x1000
    mov r8, #0
    ldrb r0, [r6, #72]
    cmp r0, #0
    beq |L_408110|
    strb r8, [r6, #72]
    ldr r1, [r6, #68]
    mov r2, #0x14000
    add r0, r5, #0x1040
    bl func_00260e40
    ands r0, r0, #0x80000000
    bmi |L_4083f0|
    ldrb r0, [r5, #4]
    cmp r0, #0
    bne |L_4083f0|
|L_408110|
    mov r0, r5
    bl func_00408060
    ldr r0, [r5, #20]
    mov r1, #0
    bl func_00261b4c
    str r0, [sp, #0x13c]
    nop
    svc 0x00000028
    nop
    nop
    blx func_00100910
    nop
    nop
    blx func_00100114
    asr r1, r0, #31
    ldr r9, [sp, #0x13c]
    add r1, r0, r1, lsr #30
    bic r1, r1, #3
    sub r0, r0, r1
    add r0, r0, #1
    str r0, [sp, #0x108]
    add r1, r0, r0, lsl #7
    add r4, r1, r0, lsl #8
    ldr r0, [r5, #12]
    mov r0, #200
    mov sl, r0
    ldr r0, [r5, #28]
    mov r1, #0x4000
    bl __aeabi_memclr
    add r7, r5, #0x1000
    add r7, r7, #52
    mov r0, r7
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r0, [r5, #28]
    ldr r1, [r5, #36]
    mov r2, sl
    bl __aeabi_memcpy
    mov r0, r7
    nop
    bl _ZN2nn2os15CriticalSection5LeaveEv
    ldr r0, [r5, #28]
    mov r1, #13
    stm sp, {r1, r8}
    add r1, sp, #8
    ldr r3, =0x005fc1a8
    stm r1, {r0, sl}
    mov r2, r9
    ldrb r1, [r5, #16]
    mov r0, #2
    bl func_0026130c
    ands r0, r0, #0x80000000
    nop
    bmi |L_4083f0|
    mov r0, r5
    bl func_00408060
    ldr r3, =0x000f4240
    mov r1, #0
    mov r2, r1
    umull r0, ip, r4, r3
    mla r1, r1, r3, ip
    mla r1, r4, r2, r1
    bl _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    mov r0, r5
    nop
    bl func_00408060
    nop
    nop
    bl func_0026158c
    ands r0, r0, #0x80000000
    nop
    bmi |L_4083f0|
    mov r0, r5
    bl func_00408060
    ldrb r0, [r5, #4]
    cmp r0, #0
    bne |L_4083f0|
    ldr r1, [r5, #28]
    mov r2, #0
    str r1, [sp, #0x14c]
    ldr r0, [r6, #44]
    cmp r0, #0
    beq |L_408270|
    ldr r2, [r0]
    ldr r3, [r6, #48]
    ldr ip, [r2]
    mov r2, #0x4000
    blx ip
    mov r2, r0
|L_408270|
    ands r0, r2, #0x80000000
    bmi |L_4083f0|
    ldrb r0, [r5, #4]
    cmp r0, #0
    bne |L_4083f0|
    ldr r0, [sp, #0x108]
    cmp r0, #0
    mov r0, #0
    str r0, [sp, #0x110]
    bls |L_4083dc|
    ldr r0, =0x00644694
    str r0, [sp, #0x158]
|L_4082a0|
    ldr r0, [sp, #0x14c]
    mov r1, #0x4000
    bl __aeabi_memclr
    mov r4, #0
    ldr r0, [sp, #0x14c]
    ldr r3, [sp, #0x13c]
    mov r2, #0xff
    mov r1, #0x4000
    str r4, [sp]
    str r4, [sp, #4]
    bl func_00261ef4
    lsrs r0, r0, #31
    nop
    bne |L_4083f0|
    ldr r1, [sp, #0x158]
    ldr r0, [sp, #0x14c]
    add r2, sp, #0x144
    str r1, [sp, #0x140]
    stm r2, {r0, r4}
    add r0, sp, #0x140
    bl func_004a0954
    cmp r0, #0
    nop
    bls |L_408394|
|L_408300|
    add r1, sp, #0x140
    add r0, sp, #0x168
    bl func_00261794
    mov r1, sp
    add r0, sp, #0x168
    bl func_00261a44
    lsrs r0, r0, #31
    nop
    bne |L_40837c|
    add r1, r5, #40
    add r0, sp, #0x168
    bl func_00261a90
    lsrs r0, r0, #31
    nop
    bne |L_40837c|
    mov r0, #0
    add r3, sp, #0x150
    mov r1, r0
    stm r3, {r0, r1}
    mov r2, #1
    add r1, r5, #40
    add r0, sp, #0x150
    bl func_00288758
    lsrs r0, r0, #31
    nop
    beq |L_408404|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L_40837c|
    add r4, r4, #1
    add r0, sp, #0x140
    bl func_004a0954
    cmp r0, r4
    nop
    bhi |L_408300|
|L_408394|
    nop
    bl func_0035fd80
    cmp r0, #0
    nop
    beq |L_4083c4|
    bl func_0035fd80
    ldr r0, [r0, #4]
    cmp r0, #0
    beq |L_4083c4|
    ldrb r0, [r5, #4]
    cmp r0, #0
    beq |L_408528|
|L_4083c4|
    ldr r0, [sp, #0x110]
    ldr r1, [sp, #0x108]
    add r0, r0, #1
    cmp r0, r1
    str r0, [sp, #0x110]
    bcc |L_4082a0|
|L_4083dc|
    mov r0, r5
    bl func_00408060
    ldrb r0, [r5, #4]
    cmp r0, #0
    beq |L_408540|
|L_4083f0|
    ldr r0, [r5, #8]
    add sp, sp, #0x174
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b func_00367acc
|L_408404|
    ldr r1, [r5, #32]
    mov r2, #200
    mov r0, sp
    bl func_004a0a6c
    ldrsb r0, [sp, #8]
    mov fp, #200
    cmp r0, #0
    ldr r0, [r5, #32]
    ldrbne r8, [sp, #20]
    ldrbne r9, [sp, #28]
    moveq r8, #0
    moveq r9, #0
    str r0, [sp, #0x118]
    beq |L_408450|
    ldrh r0, [sp, #22]
    rev16 r0, r0
    tst r0, #2
    moveq sl, #1
    beq |L_408454|
|L_408450|
    mov sl, #0
|L_408454|
    add r1, sp, #0x150
    mov r0, r7
    vldmia r1, {s16-s17}
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r0, [r6, #40]
    cmp r0, #16
    bcc |L_408484|
    mov r0, r7
    bl _ZN2nn2os15CriticalSection5LeaveEv
    nop
    nop
    b |L_40837c|
|L_408484|
    add r0, r0, r0, lsl #3
    mov r2, #200
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #3
    strb r8, [r0, #680]
    ldr r0, [r6, #40]
    add r0, r0, r0, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #3
    str fp, [r0, #684]
    ldr r0, [r6, #40]
    add r0, r0, r0, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #3
    strb r9, [r0, #681]
    ldr r0, [r6, #40]
    add r0, r0, r0, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #3
    strb sl, [r0, #682]
    ldr r0, [r6, #40]
    add r0, r0, r0, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #3
    add r0, r0, #688
    vstmia r0, {s16-s17}
    ldr r0, [r6, #40]
    ldr r1, [sp, #0x118]
    add r0, r0, r0, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #3
    add r0, r0, #696
    bl __aeabi_memcpy
    ldr r0, [r6, #40]
    add r1, r0, #1
    mov r0, r7
    str r1, [r6, #40]
    bl _ZN2nn2os15CriticalSection5LeaveEv
    nop
    nop
    b |L_40837c|
|L_408528|
    ldr r0, =0x000f4240
    mov r1, #0
    bl _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    nop
    nop
    b |L_408394|
|L_408540|
    add sp, sp, #0x174
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
