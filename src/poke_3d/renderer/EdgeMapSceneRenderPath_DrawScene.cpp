// poke_3d::renderer::EdgeMapSceneRenderPath::DrawScene @ 0x0033ea98 (retail span
// 0x0033ea98..0x0033eac8, 48 bytes, no literal pool).
//
// Vtable slot +0x10: sets the camera from the caller's draw context (0x0033f098)
// and then runs the scene setup at 0x0033f29c with three zero arguments. Both
// calls are the inherited gfl2::renderingengine::renderer::SceneRenderPath
// implementations, which this header does not declare.
//
// Image symbol: _ZN7poke_3d8renderer22EdgeMapSceneRenderPath9DrawSceneEPv
//
// Lane: asm. The body answers `this` in r0 although the header declares the slot
// `void`, and it does so with a `mov r0, r0` epilogue after the pop: the pointer
// is already in place, so a source-level `return this;` has nothing left to emit
// and armcc still adds the move. The three zero arguments are also spread out of
// one zeroed register, r3.
//
// C++ equivalent:
//   void EdgeMapSceneRenderPath::DrawScene(void* pContext)    // vtable slot +0x10
//   {
//       SetCamera(pContext);                    // 0x0033f098, inherited
//       func_0033f29c(this, pContext, 0, 0);    // 0x0033f29c, inherited setup
//   }

extern "C"
{
__asm void _ZN7poke_3d8renderer22EdgeMapSceneRenderPath9DrawSceneEPv()
{
    IMPORT func_0033f098
    IMPORT func_0033f29c
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    bl func_0033f098
    mov r3, #0
    mov r2, r3
    mov r1, r5
    mov r0, r4
    bl func_0033f29c
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
