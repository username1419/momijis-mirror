// NetApp::BattleVideo::BattleVideoDeleteRequestSequence::vfunc_2 @ 0x003dc494
// (1468-byte retail span, 0x003dc494..0x003dca50; the span ends in the two
// immediate words 0x00002bba and 0x00000271).
// Primary vtable slot 0x08, the per-frame state machine of the "delete battle
// video" request: it waits for the server time, builds the entry list from the
// record slots, sends the delete request through the request client and then
// polls the result, reporting failures through the error virtuals.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequence7vfunc_2EPvS2_
//
// Lane: asm. Retail keeps two `mov r0, r0` pads in front of the request-object
// constructor sites and closes the span with the two pool words 0x00002bba and
// 0x00000271, none of which the C++ spelling of this statement sequence places
// where retail does; the body was not reduced to a verified C++ form.
//
// C++ shape: switch on the state word at +0x14; state 0 waits for the server time
// and queues the delete request, the later states poll the result and advance or
// report the failure.

#include <NetApp/BattleVideo/BattleVideoDeleteRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequence7vfunc_2EPvS2_()
{
    IMPORT __aeabi_memcpy4
    IMPORT func_0015dae8
    IMPORT func_0015dfb4
    IMPORT func_0015dfe0
    IMPORT func_0015e51c
    IMPORT func_0015e65c
    IMPORT func_0019220c
    IMPORT func_00192234
    IMPORT func_00243528
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_0040d374
    IMPORT func_00494cf8
    IMPORT func_0049fffc
    IMPORT func_004a0034
    IMPORT func_004a0050
    IMPORT func_005b7130
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #28
    ldr r0, [r0, #468]
    add r1, r0, #1
    cmp r0, #30
    str r1, [r4, #468]
    bcc L_003dc9f8
    ldr r0, [r4, #20]
    mov fp, #0
    cmp r0, #0
    beq L_003dc4e0
    cmp r0, #1
    beq L_003dc9f8
    cmp r0, #2
    beq L_003dc8dc
    cmp r0, #3
    bne L_003dc9f8
    b L_003dca20
L_003dc4e0
    ldrb r0, [r4, #60]
    cmp r0, #0
    moveq r0, #2
    streq r0, [r4, #20]
    beq L_003dc9f8
    str fp, [sp]
    str fp, [sp, #4]
    str fp, [sp, #8]
    ldrb r0, [r4, #61]
    cmp r0, #0
    bne L_003dc668
    ldr r0, [r4, #40]
    cmp r0, #1
    beq L_003dc52c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003dc52c
    ldr r5, [r4, #52]
    add r0, sp, #16
    bl func_00243528
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    nop
    nop
    ldr r0, [r0, #312]
    add r1, sp, #16
    nop
    bl func_00494cf8
    cmp r0, #0
    nop
    beq L_003dc668
    add r0, sp, #16
    bl func_0049fffc
    mov r6, r0
    add r0, sp, #16
    bl func_004a0050
    add r1, r0, r0, lsl #3
    add r0, r1, r0, lsl #4
    add r6, r6, r0, lsl #2
    add r0, sp, #16
    bl func_004a0034
    ldr r1, [pc, #1200]
    mov r8, #100
    sub r2, r1, #2
    ldrb r7, [r1, r5]
    ldr r1, [pc, #1188]
    ldrh r3, [r2, r5]
    smulbb r7, r7, r8
    mul r0, r0, r1
    mul r3, r3, r1
    orr r2, r2, r1, asr #5
    add r0, r6, r0, lsl #4
    ldrb r1, [r2, r5]
    add r2, r7, r3, lsl #4
    add r3, r2, r1
    asr r2, r0, #31
    eor r0, r0, r3
    eor r1, r2, r3, asr #31
    orrs r0, r0, r1
    bne L_003dc62c
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_003dc5f4
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
L_003dc5f4
    ldrd r0, [sp]
    sub r0, r1, r0
    asr r1, r0, #3
    cmp r1, #0
    ble L_003dc618
    asrs r0, r0, #4
    beq L_003dc618
L_003dc610
    subs r0, r0, #1
    bne L_003dc610
L_003dc618
    ldr r0, [sp]
    bl func_0019220c
    add sp, sp, #28
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_003dc62c
    add r6, sp, #4
    add r2, r5, #10240
    ldm r6, {r1, r3}
    mov r0, sp
    add r2, r2, #936
    cmp r1, r3
    beq L_003dc660
    add r0, r1, #8
    str r0, [sp, #4]
    movs r0, r1
    ldmne r2, {r1, r3}
    stmne r0, {r1, r3}
    b L_003dc668
L_003dc660
    nop
    bl func_005b7130
L_003dc668
    ldr r5, [r4, #48]
    cmp r5, #0
    beq L_003dc864
    ldr r0, [r4, #40]
    mov r6, #0
    cmp r0, #0
    bls L_003dc864
L_003dc684
    ldr r0, [r5]
    ldr r1, [sp, #8]
    ldr r2, [sp, #4]
    add r8, r0, #10240
    add r8, r8, #936
    cmp r2, r1
    beq L_003dc6b8
    add r0, r2, #8
    str r0, [sp, #4]
    movs r0, r2
    ldmne r8, {r1, r2}
    stmne r0, {r1, r2}
    b L_003dc850
L_003dc6b8
    mov r0, r1
    ldr r1, [sp]
    mov r7, r2
    mov r3, r1
    sub r1, r0, r1
    sub r0, r2, r3
    asr r1, r1, #3
    cmp r1, r0, asr #3
    bls L_003dc75c
    add r1, r2, #8
    movs r0, r2
    str r1, [sp, #4]
    beq L_003dc6f4
    ldmdb r0, {r1, r2}
    stm r0, {r1, r2}
L_003dc6f4
    sub r1, r0, #8
    sub r2, r1, r7
    asr r3, r2, #3
    cmp r3, #0
    ble L_003dc750
    lsls r3, r2, #28
    bpl L_003dc720
    sub r1, r1, #8
    sub r0, r0, #8
    ldm r1, {r3, ip}
    stm r0, {r3, ip}
L_003dc720
    asrs r2, r2, #4
    beq L_003dc750
L_003dc728
    sub r3, r1, #8
    sub r1, r1, #16
    ldm r3, {r9, ip}
    sub r3, r0, #8
    sub r0, r0, #16
    subs r2, r2, #1
    stm r3, {r9, ip}
    ldm r1, {r3, ip}
    stm r0, {r3, ip}
    bne L_003dc728
L_003dc750
    ldrd r0, [r8]
    strd r0, [r7]
    b L_003dc850
L_003dc75c
    asr r0, r0, #3
    add r1, r0, r0, lsr #1
    add sl, r1, r0, lsr #3
    add r0, r0, #32
    cmp sl, r0
    movcc sl, r0
    lsl r0, sl, #3
    bl func_00192234
    ldr r1, [sp]
    mov r9, r0
    cmp r1, r7
    beq L_003dc7b0
L_003dc78c
    cmp r0, #0
    beq L_003dc7a0
    vldmia r1, {s0-s1}
    vstr s0, [r0]
    vstr s1, [r0, #4]
L_003dc7a0
    add r1, r1, #8
    cmp r1, r7
    add r0, r0, #8
    bne L_003dc78c
L_003dc7b0
    ldr r0, [sp]
    sub r0, r7, r0
    bic r0, r0, #7
    adds r0, r0, r9
    ldmne r8, {r1, r2}
    stmne r0, {r1, r2}
    ldr r0, [sp]
    ldr r1, [sp, #4]
    sub r0, r7, r0
    bic r0, r0, #7
    add r0, r0, r9
    cmp r7, r1
    add r0, r0, #8
    beq L_003dc808
L_003dc7e8
    cmp r0, #0
    beq L_003dc7f8
    ldm r7, {r3, ip}
    stm r0, {r3, ip}
L_003dc7f8
    add r7, r7, #8
    cmp r7, r1
    add r0, r0, #8
    bne L_003dc7e8
L_003dc808
    ldr r0, [sp, #4]
    ldr r1, [sp]
    sub r0, r0, r1
    asr r2, r0, #3
    cmp r2, #0
    asr r7, r0, #3
    ble L_003dc834
    asrs r0, r0, #4
    beq L_003dc834
L_003dc82c
    subs r0, r0, #1
    bne L_003dc82c
L_003dc834
    mov r0, r1
    bl func_0019220c
    add r0, r9, r7, lsl #3
    add r1, r9, sl, lsl #3
    add r0, r0, #8
    str r9, [sp]
    strd r0, [sp, #4]
L_003dc850
    ldr r0, [r4, #40]
    add r6, r6, #1
    add r5, r5, #4
    cmp r0, r6
    bhi L_003dc684
L_003dc864
    mov r5, sp
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    nop
    nop
    ldr r0, [r0, #416]
    cmp r0, #0
    nop
    beq L_003dc89c
    mov r1, r5
    bl func_0040d374
    cmp r0, #0
    movne r0, #1
    strne fp, [r4, #472]
    bne L_003dc8a0
L_003dc89c
    mov r0, #3
L_003dc8a0
    str r0, [r4, #20]
    ldrd r0, [sp]
    sub r0, r1, r0
    asr r1, r0, #3
    cmp r1, #0
    ble L_003dc8c8
    asrs r0, r0, #4
    beq L_003dc8c8
L_003dc8c0
    subs r0, r0, #1
    bne L_003dc8c0
L_003dc8c8
    ldr r0, [sp]
    bl func_0019220c
    nop
    nop
    b L_003dc9f8
L_003dc8dc
    ldrb r0, [r4, #61]
    cmp r0, #0
    beq L_003dc948
    ldr r0, [r4, #32]
    ldr r1, [r4, #40]
    cmp r0, r1
    bcs L_003dca04
    add r0, r4, r0, lsl #2
    ldr r1, [r0, #68]
    ldr r0, [r4, #36]
    bl func_0015dae8
    cmp r0, #7
    nop
    beq L_003dc92c
    ldr r0, [r4, #32]
    add r0, r0, #1
    str r0, [r4, #32]
    add sp, sp, #28
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_003dc92c
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_003dca3c
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    b L_003dca38
L_003dc948
    ldr r0, [r4, #40]
    cmp r0, #1
    beq L_003dc968
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003dc968
    ldr r0, [r4, #32]
    ldr r1, [r4, #40]
    cmp r0, r1
    bcs L_003dca04
    ldr r0, [r4, #472]
    cmp r0, #0
    beq L_003dc990
    cmp r0, #1
    bne L_003dc9f8
    b L_003dc9d0
L_003dc990
    ldr r0, [r4, #36]
    bl func_0015dfb4
    ldr r1, [r4, #52]
    mov r2, #11200
    bl __aeabi_memcpy4
    ldr r0, [r4, #36]
    ldr r1, [r4, #52]
    bl func_0015dfe0
    ldr r0, [r4, #36]
    ldr r1, [r4, #56]
    mov r2, #1
    bl func_0015e51c
    ldr r0, [r4, #472]
    add r0, r0, #1
    str r0, [r4, #472]
    b L_003dc9f8
L_003dc9d0
    ldr r0, [r4, #36]
    mov r1, #0
    bl func_0015e65c
    cmp r0, #11
    nop
    beq L_003dc9f8
    ldr r0, [r4, #32]
    add r0, r0, #1
    str r0, [r4, #32]!
    str fp, [r4, #440]
L_003dc9f8
    add sp, sp, #28
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_003dca04
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_003dca3c
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    b L_003dca3c
L_003dca20
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_003dca3c
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
L_003dca38
    blx r2
L_003dca3c
    add sp, sp, #28
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x00002bba
    DCD 0x00000271
}
}
