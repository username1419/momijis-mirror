// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase slot +0x2c:
// set the input flag (+0x11d) and enable pane-list input.
//
// Retail span 0x0046dc1c (56 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase13OnRemoveChildEv()
{
    IMPORT func_0030a0c8
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #0xfc]
    mov r4, #1
    strb r4, [r1, #0x11d]
    cmp r0, #0
    beq |L46dc50|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L46dc50|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L46dc50|
    pop {r4, pc}
}
}
