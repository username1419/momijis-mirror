// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView non-virtual thunk
// (second base vtable +0x18) to vfunc_23 on the object at this-0xc4.
//
// Retail span 0x004cba88 (188 bytes).
extern "C"
{
__asm void _ZThn196_N9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView16OnKeyActionThunkEPN4gfl22ui6ButtonEPvS6_()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    IMPORT func_004b47e0
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #0xc4
    mov r6, r1
    ldr r0, [r0, #-0xc4]
    mov r7, r2
    mov r4, #1
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne |L4cbb3c|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq |L4cbae4|
    ldr r0, [r5, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r4, #0
    b |L4cbb3c|
|L4cbae4|
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4cbb14|
    ldr r0, [r5, #0x10]
    mov r1, #1
    bl func_002f326c
    mov r4, #0
    nop
    b |L4cbb3c|
|L4cbb14|
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4cbb3c|
    ldr r0, [r5, #0x10]
    mov r1, #2
    bl func_002f326c
    mov r4, #0
|L4cbb3c|
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
}
}
