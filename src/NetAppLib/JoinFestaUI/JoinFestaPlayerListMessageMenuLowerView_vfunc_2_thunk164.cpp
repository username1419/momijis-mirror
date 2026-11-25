// NetAppLib::JoinFestaUI::JoinFestaPlayerListMessageMenuLowerView non-virtual
// thunk (third base vtable +0x08, this-0xa4) to vfunc_23.
//
// Retail span 0x004ca824 (164 bytes).
extern "C"
{
__asm void _ZThn164_N9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView13AddItemsThunkEPv()
{
    IMPORT func_002f1610
    push {r3, r4, r5, r6, r7, lr}
    sub r4, r0, #0xa4
    mov r5, r1
    ldr r0, [r0, #0x20]
    mov r6, #0
    cmp r0, #2
    beq |L4ca894|
    cmp r0, #3
    bne |L4ca890|
    mov r3, #0
    mov r2, r3
    add r1, r4, #0xe8
    mov r0, r5
    str r6, [sp]
    bl func_002f1610
    mov r3, #0
    mov r2, r3
    add r1, r4, #0xf8
    mov r0, r5
    str r6, [sp]
    bl func_002f1610
    mov r3, #0
    mov r2, #1
    add r1, r4, #264
    mov r0, r5
    str r6, [sp]
    bl func_002f1610
|L4ca890|
    pop {r3, r4, r5, r6, r7, pc}
|L4ca894|
    mov r3, #0
    mov r2, r3
    add r1, r4, #0xe8
    mov r0, r5
    str r6, [sp]
    bl func_002f1610
    mov r3, #0
    mov r2, #1
    add r1, r4, #0xf8
    mov r0, r5
    str r6, [sp]
    bl func_002f1610
    pop {r3, r4, r5, r6, r7, pc}
}
}
