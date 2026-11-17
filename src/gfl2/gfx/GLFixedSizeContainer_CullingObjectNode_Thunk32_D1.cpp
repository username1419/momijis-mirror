// gfl2::gfx::GLFixedSizeContainer<gfl2::renderingengine::scenegraph::instance::
// CullingObjectNode*>, +0x20 adjusting thunk of the complete-object destructor
// @ 0x004cdcb4 (retail span 0x004cdcb4..0x004cdd2c, 120 bytes, ending in the vptr
// literal).
// Shifts `this` back by 0x20, publishes the literal primary vptr 0x00648d08 and the
// secondary table 0x00648d18 at +0x20, then releases the three pointers at +0x4,
// +0x8 and +0xc through vtable slot 4 of the core at +0x28. It returns the adjusted
// pointer instead of deleting, so the primary destructor owns the free.
//
// Image symbol: _ZThn32_N4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeEED1Ev
//
// Embedded asm: adjustor thunk; the body is the +0x20-adjusted copy of the primary
// destructor and cannot be written in C++ without naming the primary object's
// symbol.
//
// C++ shape: the D1 body with every member offset shifted down by 0x20, no delete.
extern "C"
{
__asm void _ZThn32_N4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeEED1Ev()
{
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [pc, #100]
    ldr r1, [r4, #4]
    add r2, r0, #16
    str r0, [r4]
    cmp r1, #0
    str r2, [r4, #32]
    beq L_004cdce8
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdce8
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_004cdd04
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdd04
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_004cdd20
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdd20
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648d08
}
}
