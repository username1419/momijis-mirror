// Stores both vptrs, releases +0x10, then destroys through the secondary
// vtable's delete slot.
// Body transcribed from the retail code at 0x0042fb08 (88 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriverD0Ev()
{
    push {r4, lr}
    ldr r2, [pc, #72]
    ldr r1, [r0, #16]
    mov r4, r0
    str r2, [r0], #8
    add r3, r2, #24
    cmp r1, #0
    str r3, [r0]
    beq |L0042fb44|
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #16]
|L0042fb44|
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x0064c5b8
}
}
