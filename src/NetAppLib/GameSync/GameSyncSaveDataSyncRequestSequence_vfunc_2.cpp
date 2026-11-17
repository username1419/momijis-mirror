// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_2 @ 0x0047d2f0
// (1640-byte retail span, 0x0047d2f0..0x0047d958; the last three words are the
// literal pool).
// Vtable slot +0x8, Update: one frame of the save-data sync sequence, driven from
// the application's per-frame tick while the sequence slot is active. It dispatches
// on the state word at +0x14 (states 0..6, `ldrcc pc, [pc, r2, lsl #2]`), builds
// the 8 KiB transfer buffers on the game heap, starts the PGL sync through the
// Nex session, polls the storage and PGL subsystems, and reports the outcome to the
// response listener at +0x20 (slot +0x4) or to
// NetLib::Error::NijiNetworkErrorManager. Every path returns 0 and ends the frame
// with bActive (+0x10) and dwState updated.
//
// Image symbol: _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_2Ev
//
// Embedded asm: two constructs have no C++ source form. The seven-entry switch
// dispatch table sits inline in the text as absolute case addresses
// (0x0047d360..), where armcc would put a `.constdata` table that has no scatter
// region; and the arm/thumb interworking transitions are padded with explicit
// `nop` and `mov r0, r0` words (after `movs r5, r0`, after each `cmp`, and in the
// `ands` result test) that C++ cannot emit.
//
// C++ shape: switch (dwState) { case 0: ... case 6: ... } over the allocate /
// start / poll / report steps, with the listener and error-manager notifications
// on the failure arms.

extern "C"
{
__asm void _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_2Ev()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    IMPORT func_00305858
    IMPORT func_00354210
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    IMPORT func_003e3670
    IMPORT func_003e965c
    IMPORT func_003e9f60
    IMPORT func_003ea14c
    IMPORT func_003eb394
    IMPORT func_00405130
    IMPORT func_00405314
    IMPORT func_00405390
    IMPORT func_004056a4
    IMPORT func_004056c0
    IMPORT func_0041dbbc
    IMPORT func_0041dc34
    IMPORT func_0041dc94
    IMPORT func_0041de58
    IMPORT func_00479030
    IMPORT func_0047906c
    IMPORT func_004befb4
    IMPORT func_004bf0a0
    IMPORT func_004c3c00
    IMPORT func_004c5294
    IMPORT func_00545984
    IMPORT func_00547914
    push {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #52
    mov r4, r0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    add r0, r0, #40
    mov r9, r0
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
    cmp r2, #7
    mov r7, r0
    mov r8, r1
    ldrcc pc, [pc, r2, lsl #2]
    b |L0047d940|
    DCD 0x0047d360
    DCD 0x0047d3fc
    DCD 0x0047d4e4
    DCD 0x0047d4ec
    DCD 0x0047d940
    DCD 0x0047d790
    DCD 0x0047d890
    ldr r0, [r4, #52]
    cmp r0, #0
    beq |L0047d3f4|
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
    beq |L0047d3c0|
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, r5
    bl func_00305858
|L0047d3c0|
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
|L0047d3f4|
    str r11, [r4, #20]
    b |L0047d940|
    ldr r0, [r4, #52]
    cmp r0, #0
    beq |L0047d41c|
    mov r1, #0
    bl func_00479030
    cmp r0, #0
    nop
    beq |L0047d940|
|L0047d41c|
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r2, #128
    mov r1, #8192
    bl _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    str r0, [r4, #64]
    ldr r0, [r4, #48]
    cmp r0, #0
    beq |L0047d4d8|
    ldr r7, [pc, #1268]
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
    ldr r9, [pc, #1228]
    ldr r0, [r4, #64]
    mov r2, #64
    ldr r1, [r1]
    mov r3, #8
    add r8, r9, r2, asr #6
    add r11, sp, #4
    str r3, [sp, #28]
    str r8, [sp]
    str r10, [sp, #24]
    ldr r12, [pc, #1184]
    stm r11, {r0, r2}
    add r0, sp, #12
    mov r3, #128
    stm r0, {r2, r9, r12}
    mov r2, r3
    add r0, r5, #8
    bl func_00545984
    ldr r0, [r7]
    mov r2, r6
    mov r1, r5
    bl func_00354210
|L0047d4d8|
    mov r0, #2
|L0047d4dc|
    str r0, [r4, #20]
    b |L0047d940|
    mov r0, #3
    b |L0047d4dc|
    nop
    bl func_0041dc34
    mov r5, #8192
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    mov r1, #1
    bl func_004056a4
    str r0, [sp, #16]
    mov r0, #8192
    bl func_0041dc94
    str r0, [sp]
    ldr r0, [sp, #16]
    bl func_0041dc94
    mov r6, r0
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
    mov r1, r6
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
    ldr r1, [sp, #16]
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    mov r6, r0
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #12]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r2, [sp, #12]
    mov r3, #1
    mov r1, r6
    bl func_004056c0
    ldr r0, [r4, #40]
    ldr r2, [sp, #16]
    mov r1, r6
    bl func_0041de58
    ldr r0, [r4, #44]
    ldr r1, [r4, #64]
    mov r2, #8192
    bl func_0041de58
    cmp r6, #0
    movne r0, r6
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #64]
    cmp r0, #0
    beq |L0047d63c|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r10, [r4, #64]
|L0047d63c|
    mov r0, #9
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, #655360
    bl func_0041dbbc
    ands r0, r0, #-2147483648
    nop
    bpl |L0047d698|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047d764|
|L0047d684|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    blx r2
    b |L0047d764|
|L0047d698|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #409600
    add r0, r0, #456
    bl func_004c3c00
    rsb r0, r0, #48
    add r0, r0, r0, lsl #1
    lsl r6, r0, #1
    ldr r0, [sp, #32]
    ldrb r0, [r0, #60]
    ldr r1, [r4, #28]
    mov r2, r7
    mov r3, r8
    ldr r1, [r1, #8]
    str r0, [sp, #4]
    str r9, [sp]
    ldr r0, [r4, #36]
    ldr r1, [r1, #8]
    bl func_003e965c
    cmp r0, #0
    nop
    beq |L0047d76c|
    ldr r0, [r4, #36]
    add r1, r4, #24
    str r1, [r0, #2900]
    ldr r0, [r4, #52]
    cmp r0, #0
    moveq r5, #0
    bl func_003e3670
    and r1, r6, #255
    add r2, sp, #8
    str r1, [sp, #4]
    str r5, [sp]
    stm r2, {r0, r10}
    add r0, r4, #36
    ldr r2, [sp, #16]
    ldm r0, {r0, r1, r3}
    bl func_003ea14c
    cmp r0, #0
    movne r0, #4
    bne |L0047d4dc|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    bne |L0047d684|
|L0047d764|
    strb r11, [r4, #16]
    b |L0047d940|
|L0047d76c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047d764|
    b |L0047d684|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_004bf0a0
    cmp r0, #0
    nop
    bne |L0047d940|
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r5, [r0, #36]
    add r1, sp, #4
    strb r11, [sp, #4]
    mov r0, r5
    bl func_00405314
    cmp r0, #0
    nop
    beq |L0047d940|
    ldrb r0, [sp, #4]
    cmp r0, #0
    beq |L0047d7ec|
    cmp r0, #6
    beq |L0047d864|
    b |L0047d888|
|L0047d7ec|
    ldr r0, [r4, #36]
    bl func_003e9f60
    cmp r0, #0
    nop
    beq |L0047d830|
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, r5
    bl func_00405390
    nop
    nop
    b |L0047d888|
|L0047d830|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047d884|
|L0047d850|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    blx r2
    b |L0047d884|
|L0047d864|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    bne |L0047d850|
|L0047d884|
    strb r11, [r4, #16]
|L0047d888|
    mov r0, #6
    b |L0047d4dc|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047d8ac|
    bl func_004befb4
    cmp r0, #0
    nop
    bne |L0047d940|
|L0047d8ac|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    mov r1, sp
    strb r11, [sp]
    bl func_00405130
    cmp r0, #0
    nop
    beq |L0047d940|
    ldrb r0, [sp]
    cmp r0, #0
    beq |L0047d8e8|
    cmp r0, #6
    beq |L0047d904|
    b |L0047d934|
|L0047d8e8|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047d934|
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    b |L0047d934|
|L0047d904|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047d934|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    blx r2
|L0047d934|
    mov r0, #7
    str r0, [r4, #20]
    strb r11, [r4, #16]
|L0047d940|
    add sp, sp, #52
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    DCD 0x0066ed30
    DCD 0x00000502
    DCD 0x00008057
}
}
