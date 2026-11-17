// gfl2::fs::AsyncFileManager::~AsyncFileManager @ 0x003492bc (retail span
// 0x003492bc..0x00349678, 956 bytes).
// Shuts the file manager down: stores the vptr literal 0x006486c8, stops both worker
// threads, joins and signals them until both report exit, drains the two request
// lists and the open-file list under their critical sections (deleting each element,
// and the ArcFile behind an open-file element), then deletes the three events, the
// four critical sections and the four file-thread slots.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManagerD1Ev
//
// Lane: asm-dtor. The fixed vptr literal 0x006486c8 has no relocatable _ZTV, and the
// body keeps retail's saved-register spin loop, byte-wide exit flags and list-drain
// order, which a C++ destructor definition cannot preserve while also emitting the
// D0/D1/D2 trio.
//
// C++ shape: vptr = 0x006486c8; Stop/Join/Signal both workers; while neither exited,
// Sleep(1); drain pReqList1/pReqList2/pOpenFileList; Finalize and delete the three
// events; delete the critical sections and the four file-thread slots;

extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManagerD1Ev()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT _ZdlPv
    IMPORT func_00342368
    IMPORT func_00343ca0
    IMPORT func_00346f20
    IMPORT func_0034a2b0
    IMPORT sleepThreadOneMillisecond
    IMPORT _ZN4gfl26thread5Event6SignalEv
    IMPORT func_00367a3c
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [pc, #936]
    str r0, [r4]
    mov r0, r4
    bl func_00346f20
    ldr r0, [r4, #80]
    bl func_00342368
    ldr r0, [r4, #68]
    bl _ZN4gfl26thread5Event6SignalEv
    ldr r0, [r4, #84]
    bl func_00343ca0
    ldr r0, [r4, #72]
    bl _ZN4gfl26thread5Event6SignalEv
    ldr r0, [r4, #80]
    mov r5, #0
    ldrsb r0, [r0, #9]
    cmp r0, #0
    bne L_00349374
    ldr r0, [r4, #84]
    ldrsb r0, [r0, #9]
    cmp r0, #0
    bne L_00349374
L_00349318
    nop
    bl sleepThreadOneMillisecond
    add r5, r5, #1
    cmn r5, #-2147483646
    bcc L_0034934c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_00349374
L_0034934c
    ldr r0, [r4, #80]
    ldrsb r0, [r0, #9]
    cmp r0, #0
    nop
    bne L_00349374
    ldr r0, [r4, #84]
    ldrsb r0, [r0, #9]
    cmp r0, #0
    nop
    beq L_00349318
L_00349374
    ldr r0, [r4, #52]
    mov r7, r0
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_003493e4
    ldr r0, [r0, #4]
    movs r5, r0
    nop
    beq L_003493e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003493b0
    ldr r6, [r5, #8]
    ldr r0, [r4, #28]
    mov r1, r5
    bl func_0034a2b0
    cmp r5, #0
    nop
    beq L_003493dc
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1
L_003493dc
    movs r5, r6
    bne L_003493b0
L_003493e4
    mov r0, r7
    bl _ZN2nn2os15CriticalSection5LeaveEv
    ldr r7, [r4, #56]
    mov r0, r7
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r0, [r4, #32]
    cmp r0, #0
    beq L_0034945c
    ldr r0, [r0, #4]
    movs r5, r0
    nop
    beq L_0034945c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00349428
    ldr r6, [r5, #8]
    ldr r0, [r4, #32]
    mov r1, r5
    bl func_0034a2b0
    cmp r5, #0
    nop
    beq L_00349454
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1
L_00349454
    movs r5, r6
    bne L_00349428
L_0034945c
    mov r0, r7
    bl _ZN2nn2os15CriticalSection5LeaveEv
    ldr r0, [r4, #60]
    mov r8, r0
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r0, [r4, #36]
    cmp r0, #0
    beq L_003494f8
    ldr r0, [r0, #4]
    movs r5, r0
    nop
    beq L_003494f8
L_0034948c
    ldr r0, [r5]
    ldr r7, [r5, #8]
    mov r6, #0
    ldr r1, [r0, #8]
    mov r0, r5
    blx r1
    cmp r0, #1
    cmpne r0, #2
    ldreq r6, [r5, #16]
    ldr r0, [r4, #36]
    mov r1, r5
    bl func_0034a2b0
    cmp r5, #0
    nop
    beq L_003494d8
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1
L_003494d8
    cmp r6, #0
    beq L_003494f0
    ldr r0, [r6]
    ldr r1, [r0, #4]
    mov r0, r6
    blx r1
L_003494f0
    movs r5, r7
    bne L_0034948c
L_003494f8
    mov r0, r8
    bl _ZN2nn2os15CriticalSection5LeaveEv
    ldr r0, [r4, #84]
    mov r7, #0
    cmp r0, #0
    beq L_00349520
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #84]
L_00349520
    ldr r0, [r4, #80]
    cmp r0, #0
    beq L_0034953c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #80]
L_0034953c
    ldr r0, [r4, #76]
    bl func_00367a3c
    ldr r0, [r4, #72]
    nop
    bl func_00367a3c
    ldr r0, [r4, #68]
    nop
    bl func_00367a3c
    ldr r0, [r4, #76]
    cmp r0, #0
    beq L_00349570
    bl _ZdlPv
    str r7, [r4, #76]
L_00349570
    ldr r0, [r4, #72]
    cmp r0, #0
    beq L_00349584
    bl _ZdlPv
    str r7, [r4, #72]
L_00349584
    ldr r0, [r4, #68]
    cmp r0, #0
    beq L_00349598
    bl _ZdlPv
    str r7, [r4, #68]
L_00349598
    ldr r0, [r4, #64]
    cmp r0, #0
    beq L_003495ac
    bl _ZdlPv
    str r7, [r4, #64]
L_003495ac
    ldr r0, [r4, #60]
    cmp r0, #0
    beq L_003495c0
    bl _ZdlPv
    str r7, [r4, #60]
L_003495c0
    ldr r0, [r4, #56]
    cmp r0, #0
    beq L_003495d4
    bl _ZdlPv
    str r7, [r4, #56]
L_003495d4
    ldr r0, [r4, #52]
    cmp r0, #0
    beq L_003495e8
    bl _ZdlPv
    str r7, [r4, #52]
L_003495e8
    ldr r0, [r4, #36]
    cmp r0, #0
    beq L_00349604
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #36]
L_00349604
    ldr r0, [r4, #32]
    cmp r0, #0
    beq L_00349620
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #32]
L_00349620
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_0034963c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #28]
L_0034963c
    mov r5, #0
L_00349640
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #8]
    cmp r0, #0
    beq L_00349660
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #8]
L_00349660
    add r5, r5, #1
    cmp r5, #4
    blt L_00349640
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x006486c8
}
}
