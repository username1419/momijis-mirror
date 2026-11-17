// gfl2::gfx::GLFixedSizeContainer<gfl2::renderingengine::scenegraph::instance::
// DrawableNode*>::~GLFixedSizeContainer @ 0x005a21f8 (120-byte retail span,
// 0x005a21f8..0x005a2270).
// Complete-object destructor of a drawable-node container: publishes the primary
// vptr at +0x0 and the +0x20 secondary base's vptr, then hands the three element
// buffers at +0x4/+0x8/+0xc to the owning gfx core's release slot (+0x10) when
// each is non-NULL, and returns the object pointer.
//
// Image symbol: _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev
//
// Lane: asm. Both vptrs are stored as fixed literals (the DCD 0x00648ce8 and the
// `add r2,r0,#16` derived from it), and a C++ destructor definition emits the
// whole D0/D1/D2 group where retail has one entry in this span. The three
// releases are non-virtual calls through the cached core pointer at +0x28, so no
// C++ spelling keeps that load out of the loop-free sequence either.
//
// C++ shape: vptr = 0x00648ce8; vptr20 = 0x00648ce8 + 0x10;
//            for each of {p04, p08, p0c}: if (p != NULL) pCore->Free(p);
//            return this;
extern "C"
{
__asm void _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev()
{
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    ldr r0, [pc, #96]
    cmp r1, #0
    add r2, r0, #16
    str r0, [r4]
    str r2, [r4, #32]
    beq L_005a222c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a222c
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_005a2248
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a2248
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_005a2264
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a2264
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648ce8
}
}
