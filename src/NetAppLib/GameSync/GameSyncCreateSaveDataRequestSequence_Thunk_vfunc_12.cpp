// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence vtable slot +0x30 (vfunc_12).
// Retail span 0x004cd518 (160 bytes).

extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence7vfunc_12Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f0390
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    cmp r2, #2000
    sub sp, sp, #12
    sub r4, r0, #24
    mov r5, r2
    beq |L004cd540|
    ldrb r0, [r4, #60]
    cmp r0, #0
    beq |L004cd568|
    b |L004cd5a0|
|L004cd540|
    ldr r0, [r4, #32]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1]
    beq |L004cd558|
|L004cd554|
    blx r1
|L004cd558|
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #12
    pop {r4, r5, pc}
|L004cd568|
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
|L004cd5a0|
    ldr r0, [r4, #32]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #4]
    beq |L004cd558|
    b |L004cd554|
}
}
