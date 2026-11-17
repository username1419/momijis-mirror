// Secondary-base slot 3: stores both vptrs (this-8) and releases +8.
// Body transcribed from the retail code at 0x004d0f10 (68 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZThn8_N7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriver7vfunc_3Ev()
{
    ldr r1, [pc, #56]
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, [r0, #8]
    add r2, r1, #24
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq |L004d0f48|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #16]
|L004d0f48|
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064c5b8
}
}
