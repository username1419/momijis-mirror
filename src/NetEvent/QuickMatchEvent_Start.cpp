// NetEvent::QuickMatch::QuickMatchEvent::Start @ 0x00432ac0 (172-byte retail
// span, 0x00432ac0..0x00432b6c).
// Vtable slot 0x0c. Starts the quick-match event: allocates the six-byte status
// block at +0x20 from heap 0x0b, marks it running, and on the first pass sets the
// connect field of the match settings reachable through the manager
// (`pManager->pUnk24->dwUnk04` + 0xee8, halfword at +0x80, bits 6..8). Tail
// branches to 0x00403908 with the status block once the event is already running.
//
// Image symbol: _ZN8NetEvent10QuickMatch15QuickMatchEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin has no parameters, but retail reads r1 as the event manager
// (`mov r5, r1`, then `ldr r0, [r5, #0x24]` for the settings block). Naming the
// parameter would mangle the symbol as `...StartEPv`, which the scatter pin does
// not carry.
//
// C++ equivalent:
//   void NetEvent::QuickMatch::QuickMatchEvent::Start(GameSys::GameEventManager* pManager)
//   { ... }

extern "C"
{
__asm void _ZN8NetEvent10QuickMatch15QuickMatchEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_004bf090
    IMPORT func_00403908
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r1, r0
    mov r0, #6
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_00432b08
    mov r1, #0
    mov r2, #2
    strb r1, [r0]
    strb r2, [r0, #1]
    strb r1, [r0, #2]
    strb r1, [r0, #3]
    strb r1, [r0, #4]
    strb r1, [r0, #5]
L_00432b08
    str r0, [r4, #32]
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    ldrne r1, [r4, #32]
    mov r0, #1
    strbne r0, [r1]
    bne L_00432b68
    ldr r1, [r4, #40]
    cmp r1, #0
    beq L_00432b5c
    ldr r1, [r4, #32]
    strb r0, [r1, #4]
    ldr r0, [r5, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3072
    add r0, r0, #744
    ldrh r1, [r0, #128]
    bic r1, r1, #448
    orr r1, r1, #64
    strh r1, [r0, #128]
L_00432b5c
    ldr r0, [r4, #32]
    pop {r4, r5, r6, lr}
    b func_00403908
L_00432b68
    pop {r4, r5, r6, pc}
}
}
