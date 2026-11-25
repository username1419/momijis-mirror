// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView slot +0x1c: remember the
// selected rank page at +0xe4 and mirror it into the ranking controller.
//
// Retail span 0x004634a4 (52 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView17OnSetInputEnabledEb()
{
    IMPORT func_0030a0c8
    push {r4, lr}
    strb r1, [r0, #0xe4]
    ldr r0, [r0, #0xd4]
    mov r4, r1
    cmp r0, #0
    beq |L4634d4|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L4634d4|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L4634d4|
    pop {r4, pc}
}
}
