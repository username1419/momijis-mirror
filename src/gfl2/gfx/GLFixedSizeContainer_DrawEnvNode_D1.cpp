// gfl2::gfx::GLFixedSizeContainer<renderingengine::scenegraph::instance::DrawEnvNode*>::~GLFixedSizeContainer
// (complete) @ 0x005a1f38 (120-byte retail span, 0x005a1f38..0x005a1fb0).
// Republishes the primary vtable word and the +0x20 secondary base's, then
// releases the three element buffers at +0x04/+0x08/+0x0c through the core at
// +0x28, each only when non-null.
//
// Image symbol: _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEED1Ev
//
// Lane: asm. The body stores the two fixed vtable words 0x00648cc8 and
// 0x00648cc8+16 from a literal, and it is the D1 half of a pair whose deleting
// half retail pins separately at 0x005a1fb0. A C++ destructor emits the pair
// with a relocatable vptr store instead.
//
// C++ equivalent:
//   GLFixedSizeContainer<DrawEnvNode*>::~GLFixedSizeContainer()
//   {
//       if (aElements[0] != NULL) pCore->Release(aElements[0]); // +0x04, core at +0x28
//       if (aElements[1] != NULL) pCore->Release(aElements[1]); // +0x08
//       if (aElements[2] != NULL) pCore->Release(aElements[2]); // +0x0c
//   }
extern "C"
{
__asm void _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEED1Ev()
{
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    ldr r0, [pc, #96]
    cmp r1, #0
    add r2, r0, #16
    str r0, [r4]
    str r2, [r4, #32]
    beq L_005a1f6c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1f6c
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_005a1f88
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1f88
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_005a1fa4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a1fa4
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648cc8
}
}
