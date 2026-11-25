// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView slot +0x24: leave the
// question (answer index 0).
//
// Retail span 0x00462274 (56 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView10OnAddChildEv()
{
    IMPORT func_0030a0c8
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #0xd4]
    mov r4, #0
    strb r4, [r1, #0xe6]
    cmp r0, #0
    beq |L4622a8|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L4622a8|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L4622a8|
    pop {r4, pc}
}
}
