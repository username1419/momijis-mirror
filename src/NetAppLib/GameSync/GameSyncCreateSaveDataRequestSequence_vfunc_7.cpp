// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence vtable slot +0x1c (vfunc_7).
// Retail span 0x0047dc24 (160 bytes).

extern "C"
{
__asm void _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence11OnPglResultEjj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f0390
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    cmp r2, #2000
    sub sp, sp, #12
    mov r4, r0
    mov r5, r2
    beq |L0047dc4c|
    ldrb r0, [r4, #60]
    cmp r0, #0
    beq |L0047dc74|
    b |L0047dcac|
|L0047dc4c|
    ldr r0, [r4, #32]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1]
    beq |L0047dc64|
|L0047dc60|
    blx r1
|L0047dc64|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
|L0047dc74|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f0390
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    nop
    bl func_003f1398
    mov r0, sp
    nop
    mov r0, r0
|L0047dcac|
    ldr r0, [r4, #32]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #4]
    beq |L0047dc64|
    b |L0047dc60|
}
}
