// App::Event::SuperTrainingEvent::vfunc_3 @ 0x002ddac0 (retail span 0x002ddac0..0x002ddcc0,
// 512 bytes: code plus the three CRO name strings at the end of the span), vtable slot 0xc.
// Event start step: loads SuperTraining.cro, allocates its 0x2c-byte process at +0x1c and posts it,
// then loads RaderChart.cro and StatusUpper.cro through the gfl2::ro::RoManager singleton, starts
// both modules and records their handles in the two slots of the process's module array at
// +0x14/+0x18, asserting through GFLassertStop when no slot is free.
//
// Image symbol: _ZN3App5Event18SuperTrainingEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the three CRO names are PC-relative pointers into the literal pool this body embeds,
// and each slot scan re-reads the process pointer after every store.
//
// C++ shape: load and post the process, load and start the two modules, then claim one free slot of
// the two-entry module array per handle.

#include <App/Event/SuperTrainingEvent.h>

extern "C"
{
__asm void _ZN3App5Event18SuperTrainingEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT func_0034cb40
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0010f14c
    IMPORT func_00363204
    IMPORT func_0035fe50
    IMPORT func_0034cec8
    IMPORT func_0034d010
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, r1
    ldr r6, [r0, #24]
    ldr r5, [r1, #20]
    mov r0, r1
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    add r1, pc, #424
    mov r2, #0
    bl func_0034cb40
    mov r8, r0
    ldr r1, [r5, #4]
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r6
    blne func_0010f14c
    str r5, [r0, #28]
    mov r6, r0
    mov r1, r0
    str r8, [r0, #16]
    mov r0, r5
    bl func_00363204
    str r6, [r4, #28]
    bl func_0035fe50
    mov r5, r0
    mov r0, r7
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    mov r8, #1
    mov r1, r0
    mov r3, #0
    add r2, pc, #348
    mov r0, r5
    str r8, [sp]
    bl func_0034cec8
    mov r6, r0
    mov r0, r7
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    mov r1, r0
    mov r3, #0
    add r2, pc, #328
    mov r0, r5
    str r8, [sp]
    bl func_0034cec8
    mov r7, r0
    mov r2, #1
    mov r1, r6
    mov r0, r5
    bl func_0034d010
    mov r2, #1
    mov r1, r7
    mov r0, r5
    bl func_0034d010
    ldr r5, [r4, #28]
    mov r0, #9
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr r1, [r5, #20]
    mov r8, #2
    cmp r1, #0
    bne L_002ddbc0
    mov r1, #8
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    add r5, r5, #20
    stm r5, {r0, r8}
L_002ddbc0
    ldr r5, [r4, #28]
    ldr r0, [r5, #24]
    cmp r0, #0
    bhi L_002ddbe0
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_002ddbe0
    ldr r2, [r5, #24]
    mov r0, #0
    cmp r2, #0
    ldrhi r1, [r5, #20]
    bls L_002ddc0c
L_002ddbf4
    ldr r3, [r1, r0, lsl #2]
    cmp r3, #0
    beq L_002ddc7c
    add r0, r0, #1
    cmp r2, r0
    bhi L_002ddbf4
L_002ddc0c
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_002ddc1c
    ldr r4, [r4, #28]
    ldr r0, [r4, #24]
    cmp r0, #1
    bhi L_002ddc3c
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_002ddc3c
    ldr r2, [r4, #24]
    mov r0, #0
    cmp r2, #0
    ldrhi r1, [r4, #20]
    bls L_002ddc68
L_002ddc50
    ldr r3, [r1, r0, lsl #2]
    cmp r3, #0
    beq L_002ddc84
    add r0, r0, #1
    cmp r2, r0
    bhi L_002ddc50
L_002ddc68
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r2, #0
    mov r1, r2
    mov r0, r2
    b _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_002ddc7c
    str r6, [r1, r0, lsl #2]
    b L_002ddc1c
L_002ddc84
    str r7, [r1, r0, lsl #2]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
    DCD 0x65707553
    DCD 0x61725472
    DCD 0x6e696e69
    DCD 0x72632e67
    DCD 0x0000006f
    DCD 0x65646152
    DCD 0x61684372
    DCD 0x632e7472
    DCD 0x00006f72
    DCD 0x74617453
    DCD 0x70557375
    DCD 0x2e726570
    DCD 0x006f7263
}
}
