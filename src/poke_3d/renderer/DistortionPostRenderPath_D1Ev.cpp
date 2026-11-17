// poke_3d::renderer::DistortionPostRenderPath::~DistortionPostRenderPath @
// 0x00430048 (188-byte retail span, 0x00430048..0x00430104).
// Complete-object destructor: writes the class's three vptrs (0x0064c5ec for the
// path itself, 0x0064c5b8+24 for the render-target list at +0x6c, 0x00648ce8 for
// the base +0x38), releases the shader driver at +0x74 and the three render
// targets hanging off +0x60, then chains into the base SceneRenderPath
// destructor. Runs when the post-process path is torn down.
//
// Image symbol: _ZN7poke_3d8renderer24DistortionPostRenderPathD1Ev
//
// Lane: asm-dtor. Retail stores each vptr as a fixed pool literal (0x0064c5ec,
// 0x0064c5b8, 0x00648ce8, and the +0x10 adjusted 0x0064c5b8+24 / 0x00648ce8+16);
// a C++ definition can only reference `_ZTV<Class>+8`, and the destructor is the
// class's first declared virtual, so defining it in C++ also emits the D0 variant
// in this TU, which has no scatter region.
//
// C++ shape: store the three vptrs, `delete m_pShaderDriver`, release the three
// targets through slot +0x10, then the base destructor on `this`.
extern "C"
{
__asm void _ZN7poke_3d8renderer24DistortionPostRenderPathD1Ev()
{
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    ldr r1, [pc, #168]
    ldr r2, [pc, #168]
    push {r4, lr}
    str r1, [r0]
    add r1, r2, #24
    str r1, [r0, #108]
    add r4, r0, #100
    str r2, [r0, #100]
    ldr r0, [r0, #116]
    cmp r0, #0
    beq |L00430088|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #16]
|L00430088|
    ldr r1, [pc, #112]
    str r1, [r4, #-44]!
    add r0, r1, #16
    ldr r1, [r4, #4]
    str r0, [r4, #32]
    cmp r1, #0
    beq |L004300b4|
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|L004300b4|
    ldr r1, [r4, #8]
    cmp r1, #0
    beq |L004300d0|
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|L004300d0|
    ldr r1, [r4, #12]
    cmp r1, #0
    beq |L004300ec|
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|L004300ec|
    sub r0, r4, #56
    pop {r4, lr}
    b _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    DCD 0x0064c5ec
    DCD 0x0064c5b8
    DCD 0x00648ce8
}
}
