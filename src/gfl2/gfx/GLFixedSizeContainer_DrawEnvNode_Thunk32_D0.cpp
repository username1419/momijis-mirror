// gfl2::gfx::GLFixedSizeContainer<gfl2::renderingengine::scenegraph::instance::
// DrawEnvNode*>::~GLFixedSizeContainer (deleting, +0x20 adjustor) @ 0x004cda90
// (retail span 0x004cda90..0x004cdb18, 136 bytes).
// Secondary-base adjustor thunk for the deleting destructor: recovers the primary
// object at `this - 0x20`, republishes both vptrs, releases the three owned
// pointers at +0x28, +0x08 and +0x0c through the allocator at +0x28, then forwards
// to the gfx core with the primary object.
//
// Image symbol: _ZThn32_N4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEED0Ev
//
// Lane: asm, adjustor thunk. The body is the `this - 32` recovery plus the two
// fixed-literal vptr stores (0x00648cc8 and its +0x10 secondary entry) that armcc
// only emits from a class definition with a real secondary base; the symbol's
// `_ZThn32_` mangling pins that shape. This tree carries no such class definition.
//
// C++ equivalent:
//   void GLFixedSizeContainer<DrawEnvNode*>::D0_adjust() { D0((u8*)this - 0x20); }
extern "C"
{
__asm void _ZThn32_N4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEED0Ev()
{
    push {r4, lr}
    ldr r1, [r0, #-28]
    sub r4, r0, #32
    ldr r0, [pc, #112]
    cmp r1, #0
    add r2, r0, #16
    str r0, [r4]
    str r2, [r4, #32]
    beq L_004cdac4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdac4
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_004cdae0
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdae0
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_004cdafc
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdafc
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648cc8
}
}
