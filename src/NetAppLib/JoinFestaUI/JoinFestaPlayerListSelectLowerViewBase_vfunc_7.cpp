// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase slot +0x1c:
// input enable flag (+0x11d) and the pane list's input state.
//
// Retail span 0x0046e5f4 (52 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase17OnSetInputEnabledEb()
{
    IMPORT func_0030a0c8
    push {r4, lr}
    strb r1, [r0, #0x11d]
    ldr r0, [r0, #0xfc]
    mov r4, r1
    cmp r0, #0
    beq |L46e624|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L46e624|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L46e624|
    pop {r4, pc}
}
}
