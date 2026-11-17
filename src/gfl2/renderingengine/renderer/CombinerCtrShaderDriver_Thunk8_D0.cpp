// Secondary (+8) vtable deleting destructor: same body as the ~D1
// entry, then returns the complete object to its allocator.
//
// Retail span 0x004d0ae4..0x004d0b54 (112 bytes).
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine8renderer23CombinerCtrShaderDriverD0Ev()
{
    ldr r1, [pc, #100]
    push {r4, r5, r6, lr}
    sub r4, r0, #8
    add r2, r1, #20
    str r1, [r0, #-8]
    str r2, [r0]
    ldr r0, [r0, #24]
    mov r5, #0
    cmp r0, #0
    beq L_004d0b1c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #32]
L_004d0b1c
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_004d0b38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #28]
L_004d0b38
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, r5, r6, lr}
    bx r2
    DCD 0x00648418
}
}
