// NetEvent::Live::LiveEvent::vfunc_4 @ 0x0043c58c (retail span
// 0x0043c58c..0x0043c9bc, 1072 bytes), vtable slot 0x10.
// Per-frame state machine of the live event: advances the state word at +0x8 through
// states 0..8, which start the session, wait for the live download, build the player
// presentation from the party data and finally tear the session down.
//
// Image symbol: _ZN8NetEvent4Live9LiveEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly, arity. The pinned symbol declares no parameters, but the body keeps
// the manager from r1 (`mov r7,r1`, later `ldr r0,[r7,#20]`). The dispatch is also two
// literal jump tables (eight targets at 0x0043c600.. and six at 0x0043c7a0..) read with
// `ldrcc pc,[pc,r0,lsl #2]`; C++ puts those tables in .constdata instead of the body.
//
// C++ shape: bool vfunc_4(void* pManager)   // switch on m_dwState08, 9 states

extern "C"
{
__asm void _ZN8NetEvent4Live9LiveEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_003e18cc
    IMPORT func_00401c10
    IMPORT func_004b78e4
    IMPORT func_0043bf5c
    IMPORT func_00327338
    IMPORT func_0043e6d8
    IMPORT func_003e3a3c
    IMPORT func_004beee4
    IMPORT func_004bee3c
    IMPORT _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00326e80
    IMPORT func_0044ff48
    IMPORT func_004bee28
    IMPORT func_004bee38
    IMPORT func_0044fef0
    IMPORT func_00327534
    IMPORT func_004bf518
    IMPORT func_0015dc3c
    IMPORT func_003bc170
    IMPORT func_003e13fc
    IMPORT func_003e1484
    IMPORT func_003e36b4
    IMPORT func_003fc2ec
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #84
    mov r4, r0
    mov r7, r1
    mov fp, #0
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r6, [r0, #36]
    ldr r1, [r4, #40]
    ldr r0, [r6, #4]
    cmp r1, #0
    add sl, r0, #0x52000
    add sl, sl, #3888
    movne r0, r1
    blne func_003e18cc
    ldr r0, [r4, #8]
    mov r9, #0
    mov r8, #1
    cmp r0, #8
    add r5, r4, #8192
    ldrcc pc, [pc, r0, lsl #2]
    b L_0043c9ac
    DCD 0x0043c600
    DCD 0x0043c614
    DCD 0x0043c644
    DCD 0x0043c6f0
    DCD 0x0043c8e8
    DCD 0x0043c924
    DCD 0x0043c950
    DCD 0x0043c964
L_0043c600
    add r0, r4, #44
    bl func_00401c10
    str r8, [r4, #8]!
    str r0, [r4, #72]
    b L_0043c9ac
    ldr r1, [r4, #80]
    ldr r0, [r7, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_0043c9ac
    mov r0, r4
    str r9, [r4, #80]
    bl func_0043bf5c
    nop
    nop
    b L_0043c9ac
    ldrb r0, [r5, #108]
    cmp r0, #1
    ldr r0, [r4, #96]
    moveq r7, #1
    movne r7, #0
    cmp r0, #0
    beq L_0043c670
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #96]
L_0043c670
    cmp r7, #0
    movne r0, #3
    moveq r0, #4
    strb r0, [r4, #44]
    ldr r0, [r5, #112]
    uxth r7, r0
    strh r7, [r4, #68]
    beq L_0043c6d8
    ldr r0, [r6, #4]
    ldr r5, [r4, #84]
    ldr sl, [r4, #36]
    add r9, r0, #14336
    add r6, r0, #16384
    ldr r0, [r5, #8]
    add r9, r9, #920
    add r6, r6, #388
    bl func_00327338
    mov r3, r7
    mov r2, r6
    mov r1, r9
    add r0, r5, #4
    str sl, [sp]
    bl func_0043e6d8
    nop
    nop
    b L_0043c600
L_0043c6d8
    ldr r0, [r4, #84]
    ldr r0, [r0, #8]
    bl func_00327338
    nop
    nop
    b L_0043c600
    nop
    bl func_003e3a3c
    mov r6, #0
    ldr r0, [r4, #40]
    mov r7, r6
    bl func_004beee4
    str r0, [sp, #72]
    ldr r0, [r4, #40]
    bl func_004bee3c
    str r0, [sp, #76]
    ldr r1, [r4, #36]
    add r0, sp, #16
    bl _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    ldr r1, [r4, #36]
    add r0, sp, #44
    bl _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    ldr r0, [r4, #40]
    add r1, r0, #35840
    add r1, r1, #84
    add r0, sp, #16
    bl func_00326e80
    ldr r0, [r4, #40]
    add r1, r0, #45056
    add r1, r1, #624
    add r0, sp, #44
    bl func_00326e80
    ldrb r0, [r5, #151]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b L_0043c78c
    DCD 0x0043c7a0
    DCD 0x0043c77c
    DCD 0x0043c784
    DCD 0x0043c7a0
    DCD 0x0043c77c
    mov r6, #1
    b L_0043c7a0
    mov r7, #1
    b L_0043c7a0
L_0043c78c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0043c7a0
    mov r2, r6
    mov r1, r7
    mov r0, sl
    bl func_0044ff48
    str r9, [sp, #12]
    ldr r0, [sp, #72]
    str r9, [sp]
    str r9, [sp, #4]
    str r9, [sp, #8]
    ldr r0, [r0, #48]
    str r0, [sp]
    ldr r0, [sp, #76]
    ldr r0, [r0, #48]
    str r0, [sp, #4]
    ldr r0, [r4, #40]
    bl func_004bee28
    add r0, r0, r4
    add r0, r0, #8192
    ldrb r0, [r0, #166]
    strb r0, [sp, #8]
    ldr r0, [r4, #40]
    bl func_004bee38
    add r0, r0, r4
    add r0, r0, #8192
    ldrb r0, [r0, #166]
    strb r0, [sp, #9]
    mov r0, #0
L_0043c80c
    add r1, r0, r0, lsl #2
    add r1, r4, r1, lsl #1
    add r1, r1, #8192
    ldrh r2, [r1, #172]
    cmp r2, #0
    beq L_0043c830
    ldrb r2, [sp, #8]
    sub r2, r2, #1
    strb r2, [sp, #8]
L_0043c830
    ldrh r1, [r1, #182]
    cmp r1, #0
    beq L_0043c848
    ldrb r1, [sp, #8]
    sub r1, r1, #1
    strb r1, [sp, #8]
L_0043c848
    add r0, r0, #2
    cmp r0, #6
    bcc L_0043c80c
    mov r0, #0
L_0043c858
    add r1, r0, r0, lsl #2
    add r1, r4, r1, lsl #1
    add r1, r1, #8192
    ldrh r2, [r1, #232]
    cmp r2, #0
    beq L_0043c87c
    ldrb r2, [sp, #9]
    sub r2, r2, #1
    strb r2, [sp, #9]
L_0043c87c
    ldrh r1, [r1, #242]
    cmp r1, #0
    beq L_0043c894
    ldrb r1, [sp, #9]
    sub r1, r1, #1
    strb r1, [sp, #9]
L_0043c894
    add r0, r0, #2
    cmp r0, #6
    bcc L_0043c858
    ldrb r0, [r5, #154]
    mov r1, sp
    strb r0, [sp, #10]
    ldrb r0, [r5, #155]
    strb r0, [sp, #11]
    ldrb r0, [r5, #149]
    strb r0, [sp, #12]
    mov r0, sl
    bl func_0044fef0
    add r0, sp, #44
    nop
    bl func_00327534
    add r0, sp, #16
    nop
    bl func_00327534
    mov r0, #5
    strb r0, [r4, #44]
    b L_0043c600
    mov r0, r7
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_0043c9ac
    add r1, r4, #8192
    ldr r0, [r5, #292]
    add r1, r1, #296
    bl func_0015dc3c
    mvn r0, #0
    nop
    bl func_003bc170
    mov r0, #6
    nop
    b L_0043c948
    mov r0, r7
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_0043c9ac
    ldr r0, [pc, #120]
    ldrb r0, [r0, r4]
    cmp r0, #2
    movne r0, #1
L_0043c948
    strb r0, [r4, #44]
    b L_0043c600
    ldr r0, [r4, #40]
    bl func_003e13fc
    mov r0, #7
    nop
    b L_0043c9a8
    ldr r0, [r4, #40]
    bl func_003e1484
    cmp r0, #0
    nop
    beq L_0043c9ac
    ldr r0, [r4, #40]
    bl func_003e36b4
    ldr r0, [r4, #40]
    cmp r0, #0
    beq L_0043c99c
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r9, [r4, #40]
L_0043c99c
    nop
    bl func_003fc2ec
    mov r0, #8
L_0043c9a8
    str r0, [r4, #8]
L_0043c9ac
    add sp, sp, #84
    mov r0, fp
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x00002674
}
}
