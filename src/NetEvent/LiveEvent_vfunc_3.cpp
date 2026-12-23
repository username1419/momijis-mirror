// NetEvent::Live::LiveEvent slot +0x0c (vfunc_3): creates the live event's
// heap and its sub-objects (job queue, player records, send/receive buffers)
// and wires them into the base event fields. The literal words at 0x43c57c
// (0x97, 0xb88c, 0x64e06c, 0x2668) are the job/queue ids and buffer sizes.
//
// Retail span 0x0043c300 (652 bytes).
extern "C"
{
__asm void _ZN8NetEvent4Live9LiveEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_003b8e7c
    IMPORT _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_003e1a64
    IMPORT _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0043e94c
    IMPORT func_0015e6d4
    IMPORT func_00327338
    IMPORT func_0043e6d8
    IMPORT func_003e4674
    IMPORT _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0015aec8
    IMPORT func_003e43dc
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    sub sp, sp, #12
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r6, [r0, #36]
    mov r1, #0
    ldr r0, [r6, #4]
    add r7, r0, #0x52000
    ldr r0, [pc, #588]
    add r7, r7, #3888
    bl func_003b8e7c
    mov sl, #0
    str sl, [sp]
    str sl, [sp, #4]
    ldr r0, [r4, #32]
    mov r3, sl
    mov r2, #0x100000
    mvn r1, #1
    bl _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    mov r1, r0
    str r0, [r4, #36]
    ldr r0, [pc, #540]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4, #36]
    blne func_003e1a64
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r0, #20
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4, #36]
    blne _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE
    str r0, [r4, #88]
    ldr r1, [r4, #36]
    mov r0, #20
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4, #36]
    blne _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE
    str r0, [r4, #92]
    ldr r1, [r4, #36]
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_0043c3d4
    ldr r1, [r4, #36]
    add r0, r0, #4
    bl func_0043e94c
    ldr r1, [pc, #432]
    str r1, [r0, #-4]!
L_0043c3d4
    str r0, [r4, #84]
    ldr r1, [r4, #36]
    mov r0, #40
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0043c3fc
    ldr r1, [r4, #36]
    mov r2, r5
    bl func_0015e6d4
L_0043c3fc
    add r5, r4, #8192
    str r0, [r5, #292]
    ldrh r8, [r7, #174]
    sub r1, r8, #65280
    subs r1, r1, #255
    beq L_0043c450
    ldr r0, [r6, #4]
    ldr r7, [r4, #84]
    vldr s16, [r4, #36]
    add fp, r0, #14336
    add r9, r0, #16384
    ldr r0, [r7, #8]
    add fp, fp, #920
    add r9, r9, #388
    bl func_00327338
    vstr s16, [sp]
    mov r3, r8
    mov r2, r9
    mov r1, fp
    add r0, r7, #4
    bl func_0043e6d8
L_0043c450
    ldr r0, [r4, #40]
    bl func_003e4674
    mov r7, #1
    strb r7, [r4, #44]
    ldr r0, [r4, #40]
    add r1, r4, #8192
    add r1, r1, #296
    str r0, [r4, #48]
    ldr r0, [r6, #4]
    add r3, r4, #72
    add r0, r0, #0x52000
    add r0, r0, #3888
    str r0, [r4, #52]
    ldr r0, [r5, #292]
    strd r0, [r4, #56]
    ldr r0, [r4, #84]
    add r1, r4, #88
    ldm r1, {r1, r2}
    cmp r0, #0
    addne r0, r0, #4
    str r0, [r4, #64]
    stm r3, {r1, r2}
    mov r0, #16
    ldr r1, [r4, #36]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0043c4d0
    str sl, [r0]
    str sl, [r0, #4]
    strb sl, [r0, #8]
    str sl, [r0, #12]
L_0043c4d0
    str r0, [r5, #120]
    ldr r1, [r4, #36]
    mov r0, #28
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4, #36]
    blne _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    ldr r1, [r5, #120]
    str r0, [r1]
    ldr r1, [r4, #36]
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0043c51c
    str sl, [r0]
    str sl, [r0, #4]
    strb sl, [r0, #8]
    str sl, [r0, #12]
L_0043c51c
    str r0, [r5, #124]
    ldr r1, [r4, #36]
    mov r0, #28
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4, #36]
    blne _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    ldr r1, [r5, #124]
    mov r2, #8192
    str r0, [r1]
    ldr r1, [r4, #52]
    ldr r0, [r4, #88]
    add r1, r1, #176
    bl func_0015aec8
    ldr r0, [pc, #44]
    orr r1, r0, r0, asr #7
    strb r7, [r0, r4]
    ldr r0, [r4, #92]
    str r0, [r1, r4]
    bl func_003e43dc
    str sl, [r4, #8]
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x00010097
    DCD 0x0000b88c
    DCD 0x0064e06c
    DCD 0x00002668
}
}
