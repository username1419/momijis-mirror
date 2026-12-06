// NetEvent::BattleSpot::BattleSpotEvent::vfunc_4 @ 0x00431cc4 (1452-byte retail
// span, 0x00431cc4..0x00432270).
// One update step of the battle-spot event, and its whole state machine. The
// word at +0x8 selects the outer state (six arms: the wait for the battle video
// player, the offer/answer exchange, the join, the roam and the two teardown
// arms); the word at +0x28 selects a seven-arm inner state that the join arm
// runs. Each arm polls the systems it drives (P2P connection manager, game
// manager, battle video player, Niji error manager) and moves the state word
// forward. The shared tail then asks func_003b8d80 whether the event is done and
// returns 1 when it is not, 0 when it is.
//
// Image symbol: _ZN8NetEvent10BattleSpot15BattleSpotEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// C++ equivalent: `switch (m_dwUnk08)` over the six state constants, with the
// second `switch (m_dwUnk28)` inside the join arm and the same calls and state
// stores in each arm.
//
// Lane: asm. Both dispatch points are cartesian jump tables - retail emits
// `cmp r0,#6` / `ldrcc pc,[pc,r0,lsl #2]` followed by six inline DCD arms, and
// the second one has seven - and the arms carry the 0xe320f000 nops retail
// places around every system call. armcc lays a C++ `switch` out as a separate
// `.constdata` table, which the link has no region for, and never emits interior
// nops, so the 1452-byte span cannot be reproduced (notes/asm_to_cpp.md).

extern "C"
{
__asm void _ZN8NetEvent10BattleSpot15BattleSpotEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT __aeabi_memclr4
    IMPORT func_00327338
    IMPORT func_003273c0
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003b8d80
    IMPORT func_003e856c
    IMPORT func_003e8a44
    IMPORT func_003e934c
    IMPORT func_003f151c
    IMPORT func_0040356c
    IMPORT func_004328b0
    IMPORT func_00432d38
    IMPORT func_00435224
    IMPORT func_0043898c
    IMPORT func_0043d204
    IMPORT func_00459c90
    IMPORT func_004902a8
    IMPORT func_00490540
    IMPORT func_004906b8
    IMPORT func_004908cc
    IMPORT func_004b78e4
    IMPORT func_004bef20
    IMPORT func_004befa0
    IMPORT func_004bf02c
    IMPORT func_004bf064
    IMPORT func_004bf090
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #4
    mov r8, #0
    mov r6, #5
    mov r5, #6
    ldr r0, [r0, #8]
    mov sl, #1
    mov fp, r8
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b |L00432254|
    DCD 0x00431d0c
    DCD 0x004320e0
    DCD 0x00432150
    DCD 0x0043217c
    DCD 0x004321d0
    DCD 0x0043221c
    ldr r0, [sp, #8]
    ldr r1, [r4, #328]
    ldr r0, [r0, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne |L00432264|
    mov r0, r4
    bl func_004bf02c
    cmp r0, #0
    nop
    beq |L00431d58|
    ldr r0, [sp, #8]
    mov r1, sp
    strb r8, [sp]
    bl func_004328b0
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
|L00431d58|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_004bf064
    cmp r0, #0
    nop
    beq |L00431d94|
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_003f151c
    strb sl, [r4, #258]
    nop
    b |L00431db0|
|L00431d94|
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    beq |L00431db0|
|L00431da8|
    str r6, [r4, #8]
    b |L00432264|
|L00431db0|
    ldr r1, [r4, #40]
    mov r9, #2
    add r0, r4, #420
    cmp r1, #7
    add r6, r4, #256
    str r8, [r4, #328]
    ldrcc pc, [pc, r1, lsl #2]
    b |L004320d8|
    DCD 0x004320d8
    DCD 0x00431fc8
    DCD 0x00431dec
    DCD 0x00432058
    DCD 0x00431ffc
    DCD 0x00432024
    DCD 0x00432074
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    str r0, [sp]
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [sp]
    nop
    bl func_004befa0
    mov r7, r0
    mov r5, #0
|L00431e14|
    ldr r0, [sp]
    mov r1, r5
    bl func_004bef20
    cmp r0, #0
    nop
    beq |L00431e48|
    ldr r0, [sp]
    mov r1, r5
    bl func_004bef20
    mov r1, r0
    add r0, r4, r5, lsl #4
    ldr r0, [r0, #460]
    bl func_00459c90
|L00431e48|
    add r1, r4, r5, lsl #4
    add r0, r4, r5, lsl #2
    add r1, r1, #456
    add r5, r5, #1
    cmp r5, #4
    str r1, [r0, #368]
    blt |L00431e14|
    ldr r2, [r4, #84]
    add r0, r4, #428
    str r0, [r4, #384]
    strb r7, [r4, #388]
    str r2, [r4, #392]
    bl func_00490540
    cmp r0, #0
    nop
    beq |L00431ebc|
    cmp r7, #0
    beq |L00431f68|
    ldr r0, [r4, #368]
    ldr r1, [r4, #80]
    str r1, [r0, #12]
    ldr r0, [r4, #372]
    ldr r1, [r4, #88]
    str r1, [r0, #12]
|L00431ea8|
    mov r1, #120
    add r0, r4, #136
    bl __aeabi_memclr4
    add r1, r4, #136
    str r1, [r4, #404]
|L00431ebc|
    add r1, r4, r7, lsl #2
    ldr r0, [r4, #88]
    ldr r1, [r1, #368]
    add r5, r4, #512
    str r0, [r1, #12]
    strb sl, [r4, #520]
    strh r8, [r5, #10]
    strh r8, [r5, #12]
    ldr r0, [r4, #384]
    bl func_004906b8
    cmp r0, #1
    strheq sl, [r5, #12]
    beq |L00431f00|
    ldr r0, [r4, #384]
    bl func_004906b8
    cmp r0, #2
    strheq r9, [r5, #12]
|L00431f00|
    strh r8, [r5, #14]
    ldr r0, [r4, #384]
    bl func_004908cc
    cmp r0, #3
    mov r7, #3
    beq |L00431f84|
    ldr r0, [r4, #384]
    bl func_004908cc
    cmp r0, #4
    nop
    beq |L00431f84|
    ldr r0, [r4, #384]
    bl func_004908cc
    cmp r0, #11
    nop
    beq |L00431f94|
    ldr r0, [r4, #384]
    bl func_004908cc
    cmp r0, #12
    nop
    beq |L00431f94|
    ldr r0, [r4, #384]
    bl func_004908cc
    cmp r0, #13
    strheq r7, [r5, #14]
    b |L00431f98|
|L00431f68|
    ldr r0, [r4, #368]
    ldr r1, [r4, #88]
    str r1, [r0, #12]
    ldr r0, [r4, #372]
    ldr r1, [r4, #80]
    str r1, [r0, #12]
    b |L00431ea8|
|L00431f84|
    strh sl, [r5, #14]
    ldr r0, [r4, #88]
    strh r0, [r5, #10]
    b |L00431f98|
|L00431f94|
    strh r9, [r5, #14]
|L00431f98|
    ldrb r0, [r6, #2]
    cmp r0, #0
    strbne sl, [r4, #276]
    beq |L00431fb0|
|L00431fa8|
    str r7, [r4, #8]
    b |L00432264|
|L00431fb0|
    ldr r0, [sp, #8]
    add r1, r4, #368
    bl func_00435224
    nop
    nop
    b |L00431fa8|
    str r0, [r4, #348]
    strb sl, [r4, #352]
    mov r1, #4
    add r0, r4, #428
    strb r8, [r4, #354]
    bl func_004902a8
    strb r0, [r4, #353]
    ldr r0, [sp, #8]
    add r1, r4, #348
    bl func_00432d38
    str sl, [r4, #8]
    nop
    b |L00432264|
    strb r8, [r4, #352]
    strb r9, [r4, #354]
    strb r8, [r4, #353]
    str r0, [r4, #348]
    ldr r0, [sp, #8]
    add r1, r4, #348
    bl func_00432d38
    str sl, [r4, #8]
    nop
    b |L00432264|
    str r0, [r4, #348]
    mov r1, #4
    add r0, r4, #428
    strb r8, [r4, #352]
    bl func_004902a8
    strb r0, [r4, #353]
    strb r9, [r4, #354]
    ldr r0, [sp, #8]
    add r1, r4, #348
    bl func_00432d38
    str sl, [r4, #8]
    nop
    b |L00432264|
    strb r9, [r4, #332]
    ldr r0, [sp, #8]
    add r1, r4, #332
    bl func_0043d204
    str r9, [r4, #8]
    nop
    b |L00432264|
    ldrb r0, [r6, #141]
    cmp r0, #0
    ldrbeq r0, [r6, #2]
    cmpeq r0, #0
    beq |L0043209c|
    ldrb r0, [r6, #20]
    cmp r0, #1
    streq r8, [r4, #44]
    strbeq r8, [r4, #276]
    b |L004320c8|
|L0043209c|
    ldrb r0, [r4, #412]
    str r0, [r4, #536]
    ldrb r0, [r6, #157]
    ldr r1, [r4, #528]
    cmp r0, #0
    movne r0, #1
    strb r0, [r4, #540]
    str r1, [r4, #532]
    ldr r0, [sp, #8]
    add r1, r4, #532
    bl func_0043898c
|L004320c8|
    mov r0, #4
    strb r8, [r4, #258]
    str r0, [r4, #8]
    b |L00432264|
|L004320d8|
    str r5, [r4, #8]
    b |L00432264|
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne |L00431da8|
    ldrb r0, [r4, #356]
    cmp r0, #0
    streq r8, [r4, #44]
    strbeq r8, [r4, #128]
    beq |L0043213c|
    ldr r0, [r4, #56]
    ldr r1, [r4, #364]
    ldr r0, [r0]
    bl func_003273c0
    ldr r0, [r4, #40]
    cmp r0, #4
    cmpne r0, #5
    strbeq sl, [r4, #128]
    strbne r8, [r4, #128]
    ldr r0, [r4, #360]
    cmp r0, #255
    strbeq sl, [r4, #257]
    strbne r8, [r4, #257]
|L0043213c|
    add r0, r4, #40
    bl func_0040356c
    str r8, [r4, #8]!
    str r0, [r4, #320]
    b |L00432264|
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne |L00431da8|
    ldrb r0, [r4, #344]
    cmp r0, #4
    strne r8, [r4, #44]
    streq r5, [r4, #44]
    strbeq sl, [r4, #129]
    b |L0043213c|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_004bf064
    cmp r0, #0
    nop
    beq |L004321b8|
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_003f151c
    strb sl, [r4, #258]
    nop
    b |L0043213c|
|L004321b8|
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    beq |L0043213c|
    b |L00431da8|
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    moveq r5, #0
    bne |L00431da8|
|L004321e4|
    add r0, r4, r5, lsl #2
    ldr r0, [r0, #56]
    ldr r0, [r0]
    bl func_00327338
    add r5, r5, #1
    cmp r5, #4
    blt |L004321e4|
    ldr r0, [r4, #56]
    ldr r1, [r4, #364]
    ldr r0, [r0]
    bl func_003273c0
    nop
    nop
    b |L0043213c|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    mov r6, r0
    mov r1, #1
    bl func_003e856c
    mov r0, r6
    nop
    bl func_003e8a44
    cmp r0, #0
    nop
    beq |L00432264|
    mov r0, r6
    bl func_003e934c
    str r5, [r4, #8]
|L00432254|
    nop
    bl func_003b8d80
    cmp r0, #0
    moveq fp, #1
|L00432264|
    add sp, sp, #12
    mov r0, fp
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
