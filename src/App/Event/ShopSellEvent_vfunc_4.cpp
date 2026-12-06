// App::Event::ShopSellEvent::vfunc_4 @ 0x002db428 (retail span
// 0x002db428..0x002db4b8, 144 bytes).
// State machine step of the shop's sell event. The first step fills in the
// message block from the manager's location table and opens the window; the
// second waits for the base process to end; the third reports the event done.
// The step counter lives at +0x8.
//
// Image symbol: _ZN3App5Event13ShopSellEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, codegen shape. The three phases and the shared `nNextState` store
// were reproduced in C++ (state 0 zeroes the 0x88-byte message block, stamps its
// kind byte 4, copies the map id into +0x62 and calls the two window helpers;
// state 1 polls GameSys::GameManager::HasValidBaseProcess; state 2 returns true),
// but armcc lays the tail out differently: retail branches `bne` to a shared
// out-of-line `mov r0,#0` epilogue and reaches the `str r0,[r4,#8]` store through
// a second branch, leaving 144 bytes; the same source compiles 4 bytes shorter
// with the store in line and a duplicated exit block, and it also omits retail's
// scheduling nop ahead of the window-open call. The pinned symbol additionally
// has no parameter while retail reads r1.
#include <App/Event/ShopSellEvent.h>

extern "C"
{
__asm void _ZN3App5Event13ShopSellEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT __aeabi_memclr4
    IMPORT func_00402408
    IMPORT func_0010f0ec
    IMPORT func_004bf518
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r1
    cmp r0, #0
    beq L_002db458
    cmp r0, #1
    beq L_002db4a0
    cmp r0, #2
    moveq r0, #1
    beq L_002db49c
    b L_002db498
L_002db458
    mov r1, #136
    add r0, r4, #24
    bl __aeabi_memclr4
    mov r0, #4
    strb r0, [r4, #24]
    ldr r0, [r5, #36]
    ldr r0, [r0, #52]
    ldr r0, [r0, #36]
    strh r0, [r4, #98]
    nop
    bl func_00402408
    add r1, r4, #24
    nop
    bl func_0010f0ec
    mov r0, #1
L_002db494
    str r0, [r4, #8]
L_002db498
    mov r0, #0
L_002db49c
    pop {r4, r5, r6, pc}
L_002db4a0
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    moveq r0, #2
    bne L_002db498
    b L_002db494
}
}
