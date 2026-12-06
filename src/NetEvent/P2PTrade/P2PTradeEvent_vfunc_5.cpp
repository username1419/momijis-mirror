// NetEvent::P2PTrade::P2PTradeEvent slot 0x14 (Finish) @ 0x0043cefc (retail span
// 0x0043cefc..0x0043cf60, 100 bytes).
// Releases the three objects at +0x30, +0x2c and +0x28 through their slot 0x8 and clears each
// pointer, so a repeated call finds nothing left to release.
//
// Image symbol: _ZN8NetEvent8P2PTrade13P2PTradeEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: one zero register serves all three storebacks, and each release is an indirect
// `blx` through the callee's +0x8 slot with the clear in the same block; that schedule is
// retail's.

extern "C"
{
// C++ shape: for each of the three pointers, call its slot 0x8 release, then set it to NULL.
__asm void _ZN8NetEvent8P2PTrade13P2PTradeEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    mov r5, #0
    cmp r0, #0
    beq |L0043cf24|
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #48]
|L0043cf24|
    ldr r0, [r4, #44]
    cmp r0, #0
    beq |L0043cf40|
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #44]
|L0043cf40|
    ldr r0, [r4, #40]
    cmp r0, #0
    beq |L0043cf5c|
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #40]
|L0043cf5c|
    pop {r4, r5, r6, pc}
}
}
