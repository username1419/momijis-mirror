// poke_3d::renderer::DistortionPostRenderPath::D0 @ 0x0042ff84 (retail span
// 0x0042ff84..0x00430048, 196 bytes).
// Deleting destructor of a post-process path built from three embedded objects,
// each with its own vptr: it reinstates their fixed vptrs, releases the drawables
// they own, runs the SceneRenderPath destructor on the last sub-object and frees
// that sub-object.
//
// Image symbol: _ZN7poke_3d8renderer24DistortionPostRenderPathD0Ev
//
// Lane: assembly. Deleting destructor (D1/D2/D0 are emitted as a group from one
// `~DistortionPostRenderPath()`), it carries three fixed vptr literals
// (0x0064c5ec, 0x0064c5b8, 0x00648ce8) that C++ would replace with _ZTV
// references, and it moves `this` inside its own body with a pre-indexed store
// (`str r1, [r4, #-44]!`) to reach the last sub-object - neither is expressible in
// a destructor (notes/asm_to_cpp.md, "What blocks the rest"; notes/source_style.md
// §6).

extern "C"
{
__asm void _ZN7poke_3d8renderer24DistortionPostRenderPathD0Ev()
{
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    IMPORT func_00301810
    ldr r1, [pc, #176]
    ldr r2, [pc, #176]
    push {r4, lr}
    str r1, [r0], #100
    add r1, r2, #24
    str r1, [r0, #8]
    mov r4, r0
    str r2, [r0]
    ldr r0, [r0, #16]
    cmp r0, #0
    beq |L0042ffc4|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #16]
|L0042ffc4|
    ldr r1, [pc, #120]
    str r1, [r4, #-44]!
    add r0, r1, #16
    ldr r1, [r4, #4]
    str r0, [r4, #32]
    cmp r1, #0
    beq |L0042fff0|
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|L0042fff0|
    ldr r1, [r4, #8]
    cmp r1, #0
    beq |L0043000c|
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|L0043000c|
    ldr r1, [r4, #12]
    cmp r1, #0
    beq |L00430028|
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|L00430028|
    sub r0, r4, #56
    bl _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    pop {r4, lr}
    nop
    b func_00301810
    DCD 0x0064c5ec
    DCD 0x0064c5b8
    DCD 0x00648ce8
}
}
