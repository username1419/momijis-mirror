// NetEvent::P2PTrade::P2PTradeEvent::Update @ 0x0043cfd8 (536-byte retail span,
// 0x0043cfd8..0x0043d1f0).
// Vtable slot 0x10. Per-frame state machine over the word at +0x8: 0 hands the
// trade session to the P2P connection manager, 1 waits for the trade partner, 2
// opens the trade, 3 waits for the peer's choice byte at +0x4c, 4 is the finished
// state. Returns 1 only when the event is done. Jump table at 0x0043d014.
//
// Image symbol: _ZN8NetEvent8P2PTrade13P2PTradeEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin has no parameters, but retail reads r1 as the event manager
// (`mov r5, r1`, then `ldr r0, [r5, #0x14]` and the manager passed to
// 0x002de6c8 / 0x0043cdc0). Naming the parameter would mangle the symbol as
// `...UpdateEPv`, which the scatter pin does not carry.
//
// C++ equivalent:
//   bool NetEvent::P2PTrade::P2PTradeEvent::Update(GameSys::GameEventManager* pManager)
//   { switch (m_nState08) { ... } }
extern "C"
{
__asm void _ZN8NetEvent8P2PTrade13P2PTradeEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0010fdb4
    IMPORT func_002de6c8
    IMPORT func_002de830
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT func_003e4664
    IMPORT func_003e46f8
    IMPORT func_003e8474
    IMPORT func_00402a24
    IMPORT func_0043cdc0
    IMPORT func_0047fde0
    IMPORT func_0047fe00
    IMPORT func_004800c4
    IMPORT func_0048023c
    IMPORT func_004b78e4
    IMPORT func_004bf090
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r8, #4
    ldr r0, [r0, #8]
    mov r7, #1
    mov r6, #0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b |L0043d1e8|
    DCD 0x0043d014
    DCD 0x0043d0ac
    DCD 0x0043d104
    DCD 0x0043d148
    DCD 0x0043d1cc
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne |L0043d160|
    ldr r0, [r4, #40]
    bl func_0047fe00
    cmp r0, #0
    nop
    beq |L0043d1e8|
    ldr r0, [r4, #40]
    bl func_003e4664
    mov r0, r5
    nop
    bl func_002de6c8
    mov r5, r0
    mov r1, #1
    strb r1, [r0, #84]
    add r1, r4, #32
    mov r0, r5
    str r1, [r0, #180]
    ldr r1, [r4, #40]
    mov r0, r5
    str r1, [r0, #60]
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    nop
    nop
    bl func_003e8474
    cmp r0, #0
    nop
    beq |L0043d1b8|
|L0043d098|
    mov r0, r5
    bl func_002de830
    nop
    nop
    b |L0043d1b8|
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne |L0043d160|
    ldrb r0, [r4, #52]
    cmp r0, #254
    beq |L0043d160|
    ldr r5, [r4, #40]
    mov r0, #0
    str r0, [sp]
    mov r0, sp
    bl func_00402a24
    mov r1, r5
    str r0, [r4, #36]
    bl func_0010fdb4
    mov r0, r5
    nop
    bl func_004800c4
    mov r0, #2
    nop
    b |L0043d140|
    ldr r1, [r4, #36]
    ldr r0, [r5, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne |L0043d1e8|
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne |L0043d160|
    mov r1, r5
    mov r0, r4
    bl func_0043cdc0
    mov r0, #3
|L0043d140|
    str r0, [r4, #8]
    b |L0043d1e8|
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    ldrbeq r0, [r4, #76]
    cmpeq r0, #0
    beq |L0043d168|
|L0043d160|
    str r8, [r4, #8]
    b |L0043d1e8|
|L0043d168|
    mov r0, r5
    bl func_002de6c8
    mov r5, r0
    mov r1, #1
    strb r1, [r0, #84]
    add r1, r4, #32
    mov r0, r5
    str r1, [r0, #180]
    ldr r1, [r4, #40]
    mov r0, r5
    str r1, [r0, #60]
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    nop
    nop
    bl func_003e8474
    cmp r0, #0
    nop
    bne |L0043d098|
|L0043d1b8|
    ldr r0, [r4, #40]
    bl func_0048023c
    str r7, [r4, #8]
    nop
    b |L0043d1e8|
    ldr r0, [r4, #40]
    bl func_0047fde0
    cmp r0, #0
    nop
    beq |L0043d1e8|
    bl func_003e46f8
    mov r6, #1
|L0043d1e8|
    mov r0, r6
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
}
}
