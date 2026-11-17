// gflnet2::p2p::LocalAutoMatchingThread::vfunc_2 @ 0x00416128 (retail span
// 0x00416128..0x00416578, 1104 bytes, incl. the six-word jump table at 0x00416168, the
// twelve-byte tag and the thirteen-word literal pool).
//
// Slot 2 worker of the local auto-matching thread: a six-state machine (wait, search,
// connect, confirm, retry, abort) entered through the jump table at 0x00416168.
// Progress is timed from the system tick, peers come from the P2P singleton at
// 0x006905a0, and an accepted candidate is acknowledged with a 13-byte command built
// from the tag words in the section's own pool. Every cancel path tail-calls
// func_00367acc, gfl2::thread::Thread::Kill, on the handle at +0x8.
//
// Image symbol: _ZN7gflnet23p2p23LocalAutoMatchingThread7vfunc_2Ev
//
// Embedded asm: the machine keeps retail's `ldrcc pc,[pc,r5,lsl #2]` jump table inside
// the code, the inlined `nop; svc 0x28; nop` system-tick read and a hand-scheduled
// 64-bit tick multiply; no C++ form reproduces that layout.
//
// C++ shape: six-state tick-timed matching loop, ending in Thread::Kill on cancel.
extern "C"
{
__asm void _ZN7gflnet23p2p23LocalAutoMatchingThread7vfunc_2Ev()
{
    IMPORT func_00100910
    IMPORT func_00100114
    IMPORT _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    IMPORT func_00408bf0
    IMPORT func_00408b6c
    IMPORT func_00408c40
    IMPORT func_0040876c
    IMPORT func_00408b60
    IMPORT func_00408990
    IMPORT func_004a0a6c
    IMPORT func_004bf738
    IMPORT func_004bf7a4
    IMPORT func_004bf784
    IMPORT func_00367acc
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #44
    mov r5, #0
    mov r7, r5
    ldr r0, [pc, #1024]
    str r5, [sp, #32]
    ldr sl, [pc, #1020]
    ldr r1, [r0]
    str r1, [sp, #16]
|L_416150|
    ldrb r0, [r4, #4]
    cmp r0, #0
    bne |L_4162a8|
    cmp r5, #6
    ldrcc pc, [pc, r5, lsl #2]
    b |L_416150|
    dcd 0x00416180
    dcd 0x00416228
    dcd 0x00416240
    dcd 0x004162b8
    dcd 0x00416418
    dcd 0x004164ac
|L_416180|
    nop
    svc 0x00000028
    nop
    nop
    blx func_00100910
    cmp r7, #0
    mov r5, #2
    bne |L_4161e4|
    blx func_00100114
    ldr r1, [pc, #928]
    smull r2, r1, r1, r0
    sub r1, r1, r1, asr #31
    sub r1, r1, r1, lsl #2
    add r0, r0, r1
    cmp r0, #1
    moveq r5, #3
    beq |L_4161e4|
    cmp r0, #2
    moveq r5, #1
    beq |L_4161e4|
    cmp r0, #0
    bne |L_4161e4|
    ldr r0, [pc, #880]
    mov r1, #0
    bl _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
|L_4161e4|
    nop
    blx func_00100114
    add r1, r0, r0, lsr #31
    bic r1, r1, #1
    sub r0, r0, r1
    add r0, r0, #1
    str r0, [sp, #32]
    blx func_00100114
    asr r2, r0, #31
    mov r1, #2000
    add r2, r0, r2, lsr #30
    bic r2, r2, #3
    sub r0, r0, r2
    add r2, r0, r0, lsl #1
    rsb r0, r2, r0, lsl #7
    add r7, r1, r0, lsl #2
    b |L_416150|
|L_416228|
    ldr r0, [pc, #804]
    mov r1, #0
    bl _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    mov r5, #2
    nop
    b |L_416150|
|L_416240|
    ldr r0, [pc, #764]
    ldr r8, [sp, #32]
    mov r5, #0
    ldr r6, [r0]
    cmp r8, #0
    bls |L_416298|
|L_416258|
    ldrb r0, [r4, #19]
    add r0, r0, #3
    and r1, r0, #255
    mov r0, r6
    bl func_00408bf0
    cmp r0, #0
    nop
    beq |L_416280|
    mov r5, #4
    b |L_41629c|
|L_416280|
    ldrb r0, [r4, #4]
    cmp r0, #0
    bne |L_416298|
    add r5, r5, #1
    cmp r5, r8
    bcc |L_416258|
|L_416298|
    mov r5, #3
|L_41629c|
    ldrb r0, [r4, #4]
    cmp r0, #0
    beq |L_416150|
|L_4162a8|
    ldr r0, [r4, #8]
    add sp, sp, #44
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b func_00367acc
|L_4162b8|
    mov r3, #1
    str r3, [sp, #36]
    ldrb r3, [r4, #19]
    mov r2, #0
    mov r1, #4
    add r3, r3, #3
    and r3, r3, #255
    add r0, sp, #36
    strd r2, [sp]
    strd r0, [sp, #8]
    ldrb r1, [r4, #16]
    ldr r0, [sp, #16]
    mov r3, #13
    add r2, pc, #612
    bl func_00408b6c
    cmp r0, #0
    nop
    beq |L_416404|
    svc 0x00000028
    ldr r9, [pc, #604]
    asr ip, r1, #31
    mov r3, #0
    ldr fp, [pc, #596]
    umull r5, r0, r0, r9
    umull r5, r6, r1, r9
    mla ip, ip, r9, r6
    adds r5, r5, r0
    mla r1, r1, r3, ip
    adc r6, r1, r3
|L_41632c|
    ldrb r0, [r4, #4]
    cmp r0, #0
    beq |L_416358|
    ldr r0, [pc, #516]
    ldr r0, [r0]
    bl func_00408c40
    ldr r0, [r4, #8]
    nop
    bl func_00367acc
    add sp, sp, #44
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
|L_416358|
    ldr r0, [sl]
    ldrb r1, [r4, #16]
    ldrb r0, [r0, #30]
    cmp r1, r0
    bne |L_41639c|
    ldr r5, [pc, #464]
    ldr r0, [r5]
    bl func_004bf7a4
    cmp r0, #0
    nop
    bne |L_41651c|
    ldr r0, [r5]
    bl func_004bf784
    cmp r0, #0
    ldreq r0, [r5]
    bne |L_41651c|
    b |L_4163e4|
|L_41639c|
    cmp r0, #1
    movhi r7, fp
    svc 0x00000028
    umull lr, r0, r0, r9
    umull lr, r8, r1, r9
    asr r2, r1, #31
    mov r3, #0
    mla r2, r2, r9, r8
    mla r2, r1, r3, r2
    adds r1, lr, r0
    adc r0, r2, r3
    subs r1, r1, r5
    sbc r0, r0, r6
    subs r1, r7, r1
    sbcs r0, r3, r0
    bcs |L_4163ec|
    ldr r0, [pc, #352]
    ldr r0, [r0]
|L_4163e4|
    bl func_00408c40
    b |L_416410|
|L_4163ec|
    ldr r0, [pc, #380]
    mov r1, #0
    bl _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    nop
    nop
    b |L_41632c|
|L_416404|
    ldr r0, [pc, #324]
    mov r1, #0
    bl _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
|L_416410|
    mov r5, #0
    b |L_416150|
|L_416418|
    ldr r8, [pc, #292]
    ldr r0, [r8]
    bl func_004bf738
    subs r6, r0, #0
    movne r5, #0
    movhi fp, #0
    bls |L_4164a4|
|L_416434|
    ldr r0, [r8]
    mov r1, r5
    bl func_00408b60
    mov r9, r0
    mov r2, #4
    add r1, sp, #8
    str fp, [sp, #8]
    bl func_004a0a6c
    cmp r0, #4
    nop
    bcc |L_416498|
    ldr r0, [sp, #8]
    cmp r0, #1
    bne |L_416498|
    movs r1, r9
    beq |L_416498|
    ldr r2, [pc, #248]
    ldr r0, [r8]
    mov r3, #13
    bl func_00408990
    cmp r0, #0
    nop
    beq |L_416498|
    mov r5, #5
    b |L_416150|
|L_416498|
    add r5, r5, #1
    cmp r5, r6
    bcc |L_416434|
|L_4164a4|
    mov r5, #3
    b |L_416150|
|L_4164ac|
    ldr r0, [sl]
    ldr r8, [pc, #140]
    ldrb r6, [r0, #30]
    ldr r0, [r8]
    bl func_0040876c
    cmp r6, #1
    nop
    beq |L_4164d4|
    cmp r0, #0
    beq |L_4164e8|
|L_4164d4|
    ldr r0, [r8]
    bl func_00408c40
    mov r5, #0
    nop
    b |L_416150|
|L_4164e8|
    ldrb r0, [r4, #16]
    cmp r0, r6
    bne |L_416150|
    ldr r0, [r8]
    bl func_004bf7a4
    cmp r0, #0
    nop
    bne |L_41651c|
    ldr r0, [r8]
    bl func_004bf784
    cmp r0, #0
    nop
    beq |L_4164d4|
|L_41651c|
    ldr r0, [r4, #8]
    bl func_00367acc
    mov r0, #1
    strb r0, [r4, #17]
    ldr r0, [pc, #16]
    ldr r0, [r0]
    bl func_004bf7a4
    strb r0, [r4, #18]
    add sp, sp, #44
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    dcd 0x006905a0
    dcd 0x0069cfb4
    dcd 0x55555556
    dcd 0x1dcd6500
    dcd 0x77359400
    dcd 0x42674e47
    dcd 0x56634d77
    dcd 0x7359746f
    dcd 0x00000000
    dcd 0x00003e93
    dcd 0x00002710
    dcd 0x000f4240
    dcd 0x0061c458
}
}
