// NetEvent::P2PTrade::P2PTradeEvent slot +0x20: records the trade parameters
// (partner id byte +0x34, form byte +0x35, flag byte +0x36) and announces them
// to the BoxEventListener path (0xff/0xfe are the "no partner"/"clear" codes).
//
// Retail span 0x0043cce0 (224 bytes).
extern "C"
{
__asm void _ZN8NetEvent8P2PTrade13P2PTradeEvent7vfunc_8Eiii()
{
    IMPORT _ZN3pml8pokepara9CoreParamD1Ev
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_00325fe4
    IMPORT func_003270e0
    IMPORT func_0044ab80
    IMPORT func_004ae798
    IMPORT func_004ae79c
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #264
    cmp r1, #254
    mov r4, r0
    mov r5, r2
    mov r6, r3
    strb r1, [r0, #52]
    beq |L0043cd78|
    strb r5, [r4, #53]
    cmp r5, #255
    strb r6, [r4, #54]
    beq |L0043cd80|
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r8, r0
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    mov r1, r8
    ldr r0, [r0, #4]
    add r7, r0, #16384
    add r7, r7, #388
    add r0, sp, #232
    bl func_00325fe4
    mov r3, r6
    mov r2, r5
    add r1, sp, #232
    mov r0, r7
    bl func_0044ab80
    mov r1, sp
    add r0, sp, #232
    bl func_004ae79c
    ldr r0, [r4, #44]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, sp
    blx r2
    add r0, sp, #232
    bl _ZN3pml8pokepara9CoreParamD1Ev
|L0043cd78|
    add sp, sp, #264
    pop {r4, r5, r6, r7, r8, pc}
|L0043cd80|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    mov r1, r6
    ldr r0, [r0, #12]
    bl func_003270e0
    mov r1, sp
    nop
    bl func_004ae798
    ldr r0, [r4, #44]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, sp
    blx r2
    add sp, sp, #264
    pop {r4, r5, r6, r7, r8, pc}
}
}
