// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence::vfunc_2 @ 0x0047ddbc
// (retail span 0x0047ddbc..0x0047e230, 1140 bytes).
// The create-save-data state machine: each call dispatches on the state word at
// +0x14, asks PGL to create the save data, allocates the icon and request
// buffers, and ends by reporting success or the network error to the completion
// object at +0x20.
//
// Image symbol: _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence7vfunc_2Ev
//
// Lane: asm. The four-way state dispatch is a jump table retail keeps inside
// the function's own code region (`ldrcc pc, [pc, r2, lsl #2]` plus the four
// DCD words at 0x0047de20); a C++ switch puts its table in a section of its
// own, which has no scatter region, so the bytes cannot be laid out in this
// span.

extern "C"
{
__asm void _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence7vfunc_2Ev()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    IMPORT func_00305858
    IMPORT func_00354210
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    IMPORT func_003e3670
    IMPORT func_003e965c
    IMPORT func_003ea004
    IMPORT func_003eb394
    IMPORT func_004056a4
    IMPORT func_004056c0
    IMPORT func_0041dbbc
    IMPORT func_0041dc34
    IMPORT func_0041dc94
    IMPORT func_0041de58
    IMPORT func_00479030
    IMPORT func_0047906c
    IMPORT func_004c5294
    IMPORT func_00545984
    IMPORT func_00547914
    push {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #52
    mov r4, r0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    add r0, r0, #40
    mov r8, r0
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3072
    add r0, r0, #744
    str r0, [sp, #32]
    bl func_004c5294
    ldr r2, [r4, #20]
    mov r10, #0
    mov r11, #1
    cmp r2, #4
    mov r6, r0
    mov r7, r1
    ldrcc pc, [pc, r2, lsl #2]
    b |L0047e1f4|
    DCD 0x0047de20
    DCD 0x0047debc
    DCD 0x0047dfa8
    DCD 0x0047dfb4
    ldr r0, [r4, #52]
    cmp r0, #0
    beq |L0047deb4|
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #32
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    nop
    beq |L0047de80|
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, r5
    bl func_00305858
|L0047de80|
    str r0, [r4, #48]
    ldr r0, [sp, #32]
    add r0, r0, #92
    ldr r1, [r4, #48]
    str r10, [sp]
    str r10, [sp, #4]
    str r1, [sp, #8]
    ldr r12, [r4, #52]
    mov r2, r0
    ldr r3, [r4, #56]
    mov r1, #0
    mov r0, r12
    bl func_0047906c
|L0047deb4|
    str r11, [r4, #20]
    b |L0047e1f4|
    ldr r0, [r4, #52]
    cmp r0, #0
    beq |L0047dedc|
    mov r1, #0
    bl func_00479030
    cmp r0, #0
    nop
    beq |L0047e1f4|
|L0047dedc|
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r2, #16
    mov r1, #8192
    bl _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    str r0, [r4, #64]
    ldr r0, [r4, #48]
    cmp r0, #0
    beq |L0047df9c|
    ldr r7, [pc, #780]
    ldr r0, [r7]
    add r6, r0, #684
    ldr r1, [r0, #224]
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #4
    mov r2, r6
    add r1, r0, r1, lsl #2
    add r5, r1, #72
    mov r1, r5
    bl func_00547914
    ldr r1, [r4, #48]
    ldr r9, [pc, #740]
    ldr r0, [r4, #64]
    mov r2, #8
    ldr r12, [r1]
    mov r1, #64
    str r2, [sp, #28]
    add r8, r9, r1, asr #6
    str r8, [sp]
    ldr r3, [pc, #704]
    strd r0, [sp, #4]
    add r0, sp, #20
    stm r0, {r3, r10}
    add r0, sp, #12
    mov r3, #128
    stm r0, {r1, r9}
    mov r2, r3
    mov r1, r12
    add r0, r5, #8
    bl func_00545984
    ldr r0, [r7]
    mov r2, r6
    mov r1, r5
    bl func_00354210
|L0047df9c|
    mov r0, #2
|L0047dfa0|
    str r0, [r4, #20]
    b |L0047e1f4|
    mov r0, #3
    str r0, [r4, #20]
    b |L0047e1f4|
    nop
    bl func_0041dc34
    mov r9, #8192
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    mov r1, #1
    bl func_004056a4
    str r0, [sp, #8]
    mov r0, #8192
    bl func_0041dc94
    str r0, [sp]
    ldr r0, [sp, #8]
    bl func_0041dc94
    mov r5, r0
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #8320
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne func_003eb394
    str r0, [r4, #36]
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r5
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #40]
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r1, [sp]
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #44]
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r1, [sp, #8]
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    mov r5, r0
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #4]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r2, [sp, #4]
    mov r3, #1
    mov r1, r5
    bl func_004056c0
    ldr r0, [r4, #40]
    ldr r2, [sp, #8]
    mov r1, r5
    bl func_0041de58
    ldr r0, [r4, #44]
    ldr r1, [r4, #64]
    mov r2, #8192
    bl func_0041de58
    cmp r5, #0
    movne r0, r5
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #64]
    cmp r0, #0
    beq |L0047e104|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r10, [r4, #64]
|L0047e104|
    mov r0, #9
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, #655360
    bl func_0041dbbc
    ands r0, r0, #-2147483648
    nop
    bpl |L0047e15c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047e1f0|
|L0047e14c|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    b |L0047e1f0|
|L0047e15c|
    ldr r0, [sp, #32]
    ldrb r0, [r0, #60]
    ldr r1, [r4, #28]
    mov r2, r6
    mov r3, r7
    ldr r1, [r1, #8]
    str r0, [sp, #4]
    str r8, [sp]
    ldr r0, [r4, #36]
    ldr r1, [r1, #8]
    bl func_003e965c
    cmp r0, #0
    nop
    beq |L0047e200|
    ldr r0, [r4, #36]
    add r1, r4, #24
    str r1, [r0, #2900]
    nop
    nop
    bl func_003e3670
    str r0, [sp, #4]
    add r0, r4, #36
    str r9, [sp]
    ldm r0, {r0, r1, r3}
    ldr r2, [sp, #8]
    bl func_003ea004
    cmp r0, #0
    movne r0, #4
    bne |L0047dfa0|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    bne |L0047e14c|
|L0047e1f0|
    strb r11, [r4, #16]
|L0047e1f4|
    add sp, sp, #52
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, r10, r11, pc}
|L0047e200|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047e1f0|
    b |L0047e14c|
    DCD 0x0066ed30
    DCD 0x00000502
    DCD 0x00008057
}
}
