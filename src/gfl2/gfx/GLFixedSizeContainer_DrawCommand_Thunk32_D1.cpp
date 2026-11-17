// gfl2::gfx::GLFixedSizeContainer<gfl2::gfx::DrawUtil::Impl::DrawCommand>::
// ~GLFixedSizeContainer @ 0x004cda18 (retail span 0x004cda18..0x004cda90, 120
// bytes).
// Secondary-base adjusting thunk of the complete-object destructor: recovers the
// container from `this - 0x20`, republishes both vptrs, releases the three
// command blocks at +0x04/+0x08/+0x0c through slot 4 of the gfx core at +0x28
// and returns the adjusted container pointer.
//
// Image symbol: _ZThn32_N4gfl23gfx20GLFixedSizeContainerIN4gfl23gfx8DrawUtil4Impl11DrawCommandEED1Ev
//
// Lane: asm. Both halves are compiler-generated: the +0x20 adjustor (a virtual
// thunk has no source form) and the D1 of a destructor that C++ would emit
// together with D0/D2.

extern "C"
{
__asm void _ZThn32_N4gfl23gfx20GLFixedSizeContainerIN4gfl23gfx8DrawUtil4Impl11DrawCommandEED1Ev()
{
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [pc, #100]
    ldr r1, [r4, #4]
    add r2, r0, #16
    str r0, [r4]
    cmp r1, #0
    str r2, [r4, #32]
    beq L_004cda4c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cda4c
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_004cda68
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cda68
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_004cda84
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cda84
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648ca8
}
}
