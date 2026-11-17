// gfl2::lyt::LayoutRenderPath: complete-object destructor; releases the two owned objects at +4/+8
//
// Retail span 0x00358d50..0x00358da8 (88 bytes).
extern "C"
{
__asm void _ZN4gfl23lyt16LayoutRenderPathD1Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [pc, #64]
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_00358d80
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
L_00358d80
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00358d9c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
L_00358d9c
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00648ff0
}
}
