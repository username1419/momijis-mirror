// NetEvent::TradeDemo::TradeDemoEvent::Update @ 0x0043dd8c (780-byte retail span,
// 0x0043dd8c..0x0043e098).
// Vtable slot 0x10. Drives the trade demo: state 0 waits for the start request and
// the egg/own-Pokemon flags, 1 checks the egg flag through the manager and starts
// the trade, 2 plays the demo (animating the model reached through GameManager->
// +0x24 and a heap-0x0b allocation), 3 waits for the trade animation, 4 is done.
// Returns 1 once the demo finished. Jump table at 0x0043ddb8.
//
// Image symbol: _ZN8NetEvent9TradeDemo14TradeDemoEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin has no parameters, but retail reads r1 as the event manager
// (`mov r5, r1`, then `ldr r0, [r5, #0x14]` for the completion test and the manager
// itself passed to 0x0031a944 / 0x0043d5b8). Naming the parameter would mangle the
// symbol as `...UpdateEPv`, which the scatter pin does not carry.
//
// C++ equivalent:
//   bool NetEvent::TradeDemo::TradeDemoEvent::Update(GameSys::GameEventManager* pManager)
//   { switch (m_nState08) { ... } }
extern "C"
{
__asm void _ZN8NetEvent9TradeDemo14TradeDemoEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_0010fdb4
    IMPORT func_0010fdbc
    IMPORT func_0031a944
    IMPORT func_00326db0
    IMPORT func_00402a24
    IMPORT func_0043d5b8
    IMPORT func_0044ac74
    IMPORT func_0044b010
    IMPORT func_004aedd8
    IMPORT func_004b78e4
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r5, r1
    mov r7, #4
    mov r8, #3
    ldr r0, [r0, #8]
    mov r9, #2
    mov r6, #0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b |L0043e090|
    DCD 0x0043ddcc
    DCD 0x0043de68
    DCD 0x0043df34
    DCD 0x0043df80
    DCD 0x0043e078
    ldr r1, [r4, #28]
    ldr r0, [r5, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne |L0043e090|
    ldrb r0, [r4, #64]
    cmp r0, #0
    bne |L0043ded0|
    ldrb r0, [r4, #65]
    cmp r0, #0
    bne |L0043def4|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0043de34|
    ldr r1, [r0]
    cmp r1, #73
    beq |L0043de34|
    cmp r1, #74
    beq |L0043de28|
    cmp r1, #75
    beq |L0043de60|
    b |L0043de34|
|L0043de28|
    ldrb r0, [r0, #12]
    cmp r0, #0
    beq |L0043de60|
|L0043de34|
    add r0, r4, #52
    bl func_00402a24
    ldr r1, [r4, #56]
    str r0, [r4, #24]
    cmp r1, #0
    blne func_0010fdbc
    ldr r1, [r4, #60]
    cmp r1, #0
    bne |L0043dfd8|
|L0043de58|
    str r7, [r4, #8]
    b |L0043e090|
|L0043de60|
    mov r6, #1
    b |L0043e090|
    ldr r1, [r4, #32]
    ldr r0, [r5, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne |L0043e090|
    ldr r0, [r4, #40]
    mov r1, #2
    ldr r0, [r0, #8]
    bl func_004aedd8
    cmp r0, #0
    nop
    beq |L0043dec4|
    add r0, r4, #52
    bl func_00402a24
    ldr r1, [r4, #56]
    str r0, [r4, #24]
    cmp r1, #0
    blne func_0010fdbc
    ldr r1, [r4, #60]
    cmp r1, #0
    beq |L0043de58|
    b |L0043dfd8|
|L0043dec4|
    ldrb r0, [r4, #64]
    cmp r0, #0
    beq |L0043dee8|
|L0043ded0|
    ldr r1, [r4, #44]
    mov r0, r5
    bl func_0031a944
    str r9, [r4, #8]
    nop
    b |L0043e090|
|L0043dee8|
    ldrb r0, [r4, #65]
    cmp r0, #0
    beq |L0043df0c|
|L0043def4|
    ldr r1, [r4, #48]
    mov r0, r5
    bl func_0043d5b8
    str r8, [r4, #8]
    nop
    b |L0043e090|
|L0043df0c|
    add r0, r4, #52
    bl func_00402a24
    ldr r1, [r4, #56]
    str r0, [r4, #24]
    cmp r1, #0
    blne func_0010fdbc
    ldr r1, [r4, #60]
    cmp r1, #0
    beq |L0043de58|
    b |L0043dfd8|
    ldrb r0, [r4, #65]
    cmp r0, #0
    beq |L0043df58|
    mov r0, r1
    ldr r1, [r4, #48]
    bl func_0043d5b8
    str r8, [r4, #8]
    nop
    b |L0043e090|
|L0043df58|
    add r0, r4, #52
    bl func_00402a24
    ldr r1, [r4, #56]
    str r0, [r4, #24]
    cmp r1, #0
    blne func_0010fdbc
    ldr r1, [r4, #60]
    cmp r1, #0
    beq |L0043de58|
    b |L0043dfd8|
    ldr r0, [r4, #44]
    ldrb r1, [r0, #9]
    ldr r9, [r0, #12]!
    ldr r8, [r0, #4]
    cmp r1, #1
    beq |L0043dfec|
    cmp r1, #2
    beq |L0043e018|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0043dfb4|
    add r0, r4, #52
    bl func_00402a24
    ldr r1, [r4, #56]
    str r0, [r4, #24]
    cmp r1, #0
    blne func_0010fdbc
    ldr r1, [r4, #60]
    cmp r1, #0
    beq |L0043de58|
|L0043dfd8|
    ldr r0, [r4, #24]
    bl func_0010fdb4
    nop
    nop
    b |L0043de58|
|L0043dfec|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r1, [r4, #48]
    ldr r0, [r0, #36]
    ldr r2, [r1]
    ldr r0, [r0, #12]
    mov r1, r9
    bl func_00326db0
    nop
    nop
    b |L0043dfb4|
|L0043e018|
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r5, r0
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    mov r3, r5
    mov r2, r8
    mov r1, r9
    ldr r0, [r0, #4]
    add sl, r0, #16384
    add sl, sl, #388
    mov r0, sl
    bl func_0044b010
    str r5, [sp]
    ldr r0, [r4, #48]
    mov r3, r8
    mov r2, r9
    ldr r1, [r0]
    mov r0, sl
    bl func_0044ac74
    nop
    nop
    b |L0043dfb4|
    ldr r1, [r4, #24]
    ldr r0, [r5, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    beq |L0043de60|
|L0043e090|
    mov r0, r6
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
