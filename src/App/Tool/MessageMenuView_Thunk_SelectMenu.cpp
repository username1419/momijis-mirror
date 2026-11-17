// Non-virtual thunk to App::Tool::MessageMenuView::SelectMenu(uint) for the
// MenuWindowListener sub-object at +0x80 (vtable 0x006459fc slot 0).
// C++ equivalent: this -= 0x80, then the SelectMenu body.
extern "C"
{
__asm void _ZThn128_N3App4Tool15MessageMenuView10SelectMenuEj()
{
    IMPORT func_002d73ac
    IMPORT func_002ed9e8
    IMPORT func_002f1188
    IMPORT func_002f1694
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldr r0, [r0, #20]
    mov r5, r1
    bl func_002d73ac
    ldr r0, [r4, #152]
    cmp r0, #0
    ldrbne r1, [r0, #344]
    cmpne r1, #0
    beq L_004c93c4
    mov r1, #0
    bl func_002f1188
    ldr r0, [r4, #152]
    mov r1, #1
    bl func_002f1694
L_004c93c4
    mov r1, #0
    mov r0, r4
    strb r1, [r4, #165]
    strb r1, [r0, #109]
    ldr r0, [r4, #152]
    mov r1, #0
    strb r1, [r0, #109]
    ldr r0, [r4, #152]
    mov r1, #0
    bl func_002ed9e8
    str r5, [r4, #156]
    ldr r0, [r4, #144]
    cmp r0, #0
    beq L_004c9438
    ldrb r1, [r4, #164]
    cmp r1, #0
    beq L_004c9424
    ldr r2, [r0]
    cmp r5, #0
    moveq r1, #3
    movne r1, #4
    ldr r2, [r2, #8]
    pop {r4, r5, r6, lr}
    bx r2
L_004c9424
    ldr r1, [r0]
    ldr r2, [r1, #8]
    pop {r4, r5, r6, lr}
    mov r1, #2
    bx r2
L_004c9438
    pop {r4, r5, r6, pc}
}
}
