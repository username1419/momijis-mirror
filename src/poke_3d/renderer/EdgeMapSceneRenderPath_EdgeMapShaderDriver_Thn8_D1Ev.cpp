// poke_3d::renderer::EdgeMapSceneRenderPath::EdgeMapShaderDriver::D1, this-8 thunk
// @ 0x004c2784 (retail span 0x004c2784..0x004c278c, 8 bytes).
// Non-virtual thunk of the complete-object destructor for the shader driver's
// secondary base at +0x08: it steps `this` back by 8 so the primary destructor
// runs on the object start, then falls through into the next function in retail.
//
// Image symbol: _ZThn8_N7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD1Ev
//
// Lane: assembly. Compiler-generated this-adjusting thunk whose tail call is a
// fall-through in retail: the last word is the `mov r0, r0` interworking nop and
// the target (0x004c278c) is simply the next function, which a source-level call
// would replace with a branch (notes/asm_to_cpp.md, "What blocks the rest":
// `mov r0, r0` / fall-through bodies).

extern "C"
{
__asm void _ZThn8_N7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD1Ev()
{
    sub r0, r0, #8
    mov r0, r0
}
}
