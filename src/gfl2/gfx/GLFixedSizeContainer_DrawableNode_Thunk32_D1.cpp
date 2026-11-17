// gfl2::gfx::GLFixedSizeContainer<gfl2::renderingengine::scenegraph::instance::DrawableNode*>: secondary-base (+0x20) adjusting thunk of the complete-object
// destructor
//
// Retail span 0x004cdbb4..0x004cdc2c (120 bytes).
extern "C"
{
__asm void _ZThn32_N4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev()
{
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [pc, #100]
    ldr r1, [r4, #4]
    add r2, r0, #16
    str r0, [r4]
    cmp r1, #0
    str r2, [r4, #32]
    beq L_004cdbe8
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdbe8
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_004cdc04
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdc04
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_004cdc20
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdc20
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648ce8
}
}
