// gfl2::gfx::GLFixedSizeContainer<gfl2::renderingengine::scenegraph::instance::DrawEnvNode*>::~GLFixedSizeContainer
// @ 0x005a1eb0 (136-byte retail span, 0x005a1eb0..0x005a1f38; the last word is
// the vptr literal).
// Deleting destructor of the draw-env node container: releases the three node
// lists at +0x08, +0x0c and +0x10 through the gfx core's slot 4, then forwards
// `this` to the core object at +0x04 with the same slot, which frees the object.
//
// Image symbol: _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEED0Ev
//
// Lane: asm. Retail stores the vptr literal 0x00648cc8 instead of a _ZTV
// reference (the vtable lives in the raw data tail, which has no scatter
// region), and a C++ destructor definition would also emit the `D1` companion
// and `_ZTV<Class>`.
extern "C"
{
__asm void _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEED0Ev()
{
    ldr r3, [pc, #124]
    push {r4, lr}
    ldr r1, [r0, #4]
    add r2, r3, #16
    str r2, [r0, #32]
    cmp r1, #0
    mov r4, r0
    str r3, [r0]
    beq L_005a1ee4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1ee4
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_005a1f00
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1f00
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_005a1f1c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1f1c
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648cc8
}
}
