// gfl2::Effect::EffectRenderPath::vfunc_5 @ 0x00365ee8 (8-byte retail span,
// 0x00365ee8..0x00365ef0).
//
// Returns the constant zero from vtable slot 5. No instance state is read, so
// every EffectRenderPath answers the same, and the caller treats the zero as an
// empty result rather than an error.
//
// Image symbol: _ZN4gfl26Effect16EffectRenderPath7vfunc_5Ev
//
// Lane: asm. The bytes are not the obstacle (a `return 0` compiles the same);
// the binding is. gfl2::Effect::EffectRenderPath has no header in include/, so
// there is no declaration of the slot for a C++ definition to match, and
// writing the class from its three sibling TUs would invent it.
//
// C++ equivalent:
//   u32 gfl2::Effect::EffectRenderPath::vfunc_5()
//   {
//       return 0;
//   }
extern "C"
{
__asm void _ZN4gfl26Effect16EffectRenderPath7vfunc_5Ev()
{
    mov r0, #0
    bx lr
}
}
