// poke_3d::renderer::DistortionPostRenderPath::DistortionPostShaderDriver::~DistortionPostShaderDriver
// @ 0x0042fb60 (68-byte retail span, 0x0042fb60..0x0042fba4).
// Complete-object destructor of the shader driver: writes its two vptrs
// (0x0064c5b8 at +0x00, 0x0064c5b8+24 at +0x08) and releases the surface handle
// it holds at +0x10.
//
// Image symbol: _ZN7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriverD1Ev
//
// Lane: asm-dtor. The two vptr stores use fixed pool literals, which C++ replaces
// with `_ZTV<Class>+8` references that have no scatter region, and the destructor
// is the class's first declared virtual, so a C++ definition would also emit its
// own D0 variant here.
//
// C++ shape: store both vptrs, `if (m_pSurface) { release(m_pSurface); m_pSurface = NULL; }`.
extern "C"
{
__asm void _ZN7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriverD1Ev()
{
    ldr r1, [pc, #56]
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    add r2, r1, #24
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq |L0042fb98|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #16]
|L0042fb98|
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064c5b8
}
}
