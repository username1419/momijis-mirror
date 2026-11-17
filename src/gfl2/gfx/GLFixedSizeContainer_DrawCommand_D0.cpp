// gfl2::gfx::GLFixedSizeContainer<gfl2::gfx::DrawUtil::Impl::DrawCommand>::
// ~GLFixedSizeContainer @ 0x005a1db0 (retail span 0x005a1db0..0x005a1e38, 136
// bytes).
// Deleting destructor of the draw-command container: republishes both vptrs
// (0x00648ca8 at +0x00 and its +0x10 at +0x20, the secondary base), releases the
// three command blocks at +0x04/+0x08/+0x0c through slot 4 of the gfx core the
// container draws through (+0x28), and finally forwards to that core's deleting
// destructor with itself as the argument.
//
// Image symbol: _ZN4gfl23gfx20GLFixedSizeContainerIN4gfl23gfx8DrawUtil4Impl11DrawCommandEED0Ev
//
// Lane: asm. D0 deleting destructor: one C++ destructor definition emits the
// D0/D1/D2 group while retail pins the deleting variant as its own entry, and
// the two vptr stores are fixed literals C++ would replace with _ZTV references.

extern "C"
{
__asm void _ZN4gfl23gfx20GLFixedSizeContainerIN4gfl23gfx8DrawUtil4Impl11DrawCommandEED0Ev()
{
    ldr r3, [pc, #124]
    push {r4, lr}
    ldr r1, [r0, #4]
    add r2, r3, #16
    str r2, [r0, #32]
    cmp r1, #0
    mov r4, r0
    str r3, [r0]
    beq L_005a1de4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1de4
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_005a1e00
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1e00
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_005a1e1c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1e1c
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648ca8
}
}
