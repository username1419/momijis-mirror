// poke_3d::renderer::EdgeMapSceneRenderPath::EdgeMapShaderDriver::D0 @ 0x0042f238
// (retail span 0x0042f238..0x0042f258, 32 bytes).
// Deleting destructor: runs the D1 body on the driver and then releases it through
// the secondary vtable the driver keeps at +0x04, so the shader driver is freed by
// the interface it belongs to rather than by operator delete.
//
// Image symbol: _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD0Ev
//
// Lane: assembly. Deleting destructor: C++ emits the complete, base and deleting
// variants (D1/D2/D0) as a group from one `~EdgeMapShaderDriver()`, and the free
// goes through vtable slot +0x10 of the sub-object at +0x04 instead of through
// operator delete, a shape no destructor source form produces
// (notes/asm_to_cpp.md, "What blocks the rest").

extern "C"
{
__asm void _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD0Ev()
{
    IMPORT _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD1Ev
    push {r4, lr}
    bl _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
