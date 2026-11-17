// Stores both vptrs and releases the three + 1 + 3 shader objects; the class
// has a secondary vtable 8 bytes into the object.
// Body transcribed from the retail code at 0x0042f260 (172 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD1Ev()
{
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r1, [pc, #148]
    mov r7, r4
    add r0, r1, #24
    str r0, [r5, #8]
    str r1, [r5]
|L0042f280|
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #24]
    cmp r0, #0
    beq |L0042f2a0|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #24]
|L0042f2a0|
    add r4, r4, #1
    cmp r4, #3
    bcc |L0042f280|
    ldr r0, [r5, #20]
    cmp r0, #0
    beq |L0042f2c8|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #20]
|L0042f2c8|
    ldr r0, [r5, #40]
    cmp r0, #0
    beq |L0042f2e4|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #40]
|L0042f2e4|
    ldr r0, [r5, #36]
    cmp r0, #0
    beq |L0042f300|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #36]
|L0042f300|
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0064c554
}
}
