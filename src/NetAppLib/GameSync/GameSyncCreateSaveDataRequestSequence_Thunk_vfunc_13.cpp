// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence vtable slot +0x34 (vfunc_13).
// Retail span 0x004cd5b8 (96 bytes).

extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence7vfunc_13Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f07f8
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub sp, sp, #12
    sub r4, r0, #24
    mov r5, r3
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f07f8
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd600|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L004cd600|
    mov r0, #1
    strb r0, [r4, #16]
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
