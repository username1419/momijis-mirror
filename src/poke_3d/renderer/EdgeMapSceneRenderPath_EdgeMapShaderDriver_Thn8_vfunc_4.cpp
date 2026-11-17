// poke_3d::renderer::EdgeMapSceneRenderPath::EdgeMapShaderDriver::vfunc_4, +8
// sub-object @ 0x004d0e98 (36-byte retail span, 0x004d0e98..0x004d0ebc).
// Adjustor for the secondary base: subtracts 8 from this, runs the driver's
// complete destructor on the primary object, then forwards the result through the
// owner's vtable slot +0x10, whose object is the pointer the owner keeps at +0x04.
//
// Image symbol: _ZThn8_N7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriver7vfunc_4Ev
//
// Lane: asm. `_ZThn8_...` is a compiler-emitted adjustor thunk; no member definition
// produces that symbol, and the `this - 8` adjustment is a property of the secondary
// base, not of a body (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   void EdgeMapShaderDriver::vfunc_4()          // the +0x08 sub-object's slot
//   {
//       void *pPrimary = (u8 *)this - 8;
//       ~EdgeMapShaderDriver(pPrimary);          // complete destructor on the primary
//       void *pOwner = *(void **)((u8 *)pPrimary + 4);
//       pOwner->vfunc_4(pPrimary);               // pOwner's vtable slot +0x10
//   }
extern "C"
{
__asm void _ZThn8_N7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriver7vfunc_4Ev()
{
    IMPORT _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD1Ev
    sub r0, r0, #8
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
