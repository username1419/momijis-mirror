// gfl2::gfx::GLFixedSizeContainer<gfl2::renderingengine::scenegraph::instance::DrawEnvNode*>::~GLFixedSizeContainer
// @ 0x004cdb18 (120-byte retail span, 0x004cdb18..0x004cdb90; the pool word is
// the 0x00648cc8 vptr literal).
//
// The complete-object destructor copy that the container's +0x20 base view holds.
// It adjusts to the complete object, reinstates both vptrs of the container
// sub-object (0x00648cc8 for the primary and that address +0x10 for the +0x20
// base), releases each of the three element lists at +0x4/+0x8/+0xc through the
// allocator pointer at +0x28 (its virtual slot 0x10), and returns the container.
//
// Image symbol: _ZThn32_N4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEED1Ev
//
// Lane: asm. Two constructs are out of reach: the `_ZThn32_` spelling is the
// compiler's own name for a secondary-base vtable entry, and the body stores the
// fixed vptr literals 0x00648cc8 / 0x00648cc8+0x10 where C++ writes
// _ZTV<GLFixedSizeContainer<...>>, which lives in the raw data tail.
extern "C"
{
__asm void _ZThn32_N4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEED1Ev()
{
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [pc, #100]
    ldr r1, [r4, #4]
    add r2, r0, #16
    str r0, [r4]
    cmp r1, #0
    str r2, [r4, #32]
    beq L_004cdb4c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdb4c
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_004cdb68
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdb68
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_004cdb84
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdb84
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648cc8
}
}
