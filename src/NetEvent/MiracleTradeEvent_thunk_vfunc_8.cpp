// Non-virtual thunk to vfunc_8 for the second base sub-object at +0x20 (vtable 0x0064c698
// slot 0x0): armcc repeats the whole body with this adjusted by -32 and sends the
// trade result to the matching two slots of the game manager.
// C++ equivalent: NetEvent::MiracleTrade::MiracleTradeEvent::vfunc_8(u8 result, u8 a, u8 b);  // this -= 32
//
// Retail span 0x004cdd38 (192 bytes).
extern "C"
{
__asm void _ZThn32_N8NetEvent12MiracleTrade17MiracleTradeEvent7vfunc_8Eiii()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0044ab80
    IMPORT func_003270e0
    IMPORT func_004ae798
    push {r4, r5, r6, lr}
    sub r4, r0, #32
    sub sp, sp, #232
    mov r0, #2
    strb r1, [r4, #44]
    cmp r1, #254
    str r0, [r4, #8]
    beq L_004cddb0
    ldr r0, [r4, #48]
    strb r2, [r4, #45]
    strb r3, [r4, #46]
    cmp r0, #0
    beq L_004cddb0
    add r5, r0, #60
    add r6, r0, #72
    strd r2, [r5]
    ldrb r1, [r4, #45]
    cmp r1, #255
    beq L_004cddb8
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldrb r3, [r4, #46]
    ldrb r2, [r4, #45]
    mov r1, r6
    ldr r0, [r0, #4]
    add r0, r0, #16384
    add r0, r0, #388
    bl func_0044ab80
    mov r0, #1
L_004cddac
    strb r0, [r5, #8]
L_004cddb0
    add sp, sp, #232
    pop {r4, r5, r6, pc}
L_004cddb8
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldrb r1, [r4, #46]
    ldr r0, [r0, #12]
    bl func_003270e0
    mov r1, sp
    nop
    bl func_004ae798
    ldr r0, [r6]
    mov r1, sp
    ldr r2, [r0]
    mov r0, r6
    blx r2
    mov r0, #0
    b L_004cddac
}
}
