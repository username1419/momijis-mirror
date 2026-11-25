// app::tool::InfoWindowBase::vfunc_21 -- vtable slot 0x54 (UIInputListener
// virtual 5). Raises the "closed by input" flag at +0x8c, runs the same
// create-completion as Update, calls vtable slot 0x7c once the window is out of
// the create states and releases the InfoWindowDataManager when +0x8e is set.
extern "C"
{
__asm void _ZN3app4tool14InfoWindowBase12ProcessStateEv()
{
    IMPORT func_00304614
    IMPORT func_004aa42c
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, #1
    strb r0, [r4, #140]
    ldrb r0, [r4, #141]
    mov r6, #0
    cmp r0, #1
    bne L_002f5bf0
    ldr r0, [r4, #136]
    bl func_00304614
    ldr r0, [r4, #136]
    bl func_004aa42c
    cmp r0, #0
    beq L_002f5bf0
    mov r0, #2
    strb r0, [r4, #141]
    ldr r0, [r4]
    mov r5, r4
    ldr r1, [r0, #120]
    mov r0, r4
    blx r1
    ldr r0, [r5, #152]
    ldrb r1, [r5, #156]
    ldrb r2, [r0, #68]
    and r2, r2, #254
    orr r1, r1, r2
    strb r1, [r0, #68]
    mov r0, #3
    str r6, [r5, #128]
    strb r0, [r5, #141]
    b L_002f5c04
L_002f5bf0
    ldrb r0, [r4, #141]
    cmp r0, #0
    cmpne r0, #3
    movne r5, #0
    bne L_002f5c3c
L_002f5c04
    ldr r0, [r4]
    mov r5, #1
    ldr r1, [r0, #124]
    mov r0, r4
    blx r1
    ldrb r0, [r4, #142]
    cmp r0, #0
    ldrne r0, [r4, #136]
    cmpne r0, #0
    beq L_002f5c3c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #136]
L_002f5c3c
    mov r0, r5
    strb r6, [r4, #141]
    pop {r4, r5, r6, pc}
}
}
