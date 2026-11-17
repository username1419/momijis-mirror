// poke_3d::renderer::EdgeMapSceneRenderPath::EdgeMapShaderDriver::~EdgeMapShaderDriver
// @ 0x004c23f0 (retail span 0x004c23f0..0x004c23f8, 8 bytes, no literal pool).
//
// Adjustor thunk for the driver interface sub-object at +0x8: subtracting 8 from
// `this` makes the deleting destructor resolve on the primary object, and the
// adjusted address is what the thunk returns. The interface body itself is empty.
//
// Image symbol: _ZThn8_N7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD0Ev
//
// Lane: asm. The two instructions are an adjustor thunk, `sub r0, r0, #8`
// followed by the `mov r0, r0` return barrier. armcc emits that pair from a class
// layout, it is never written in C++, and the port has no header for the nested
// driver class, so the mangled name keeps its hand-spelled `Thn8_` prefix.
//
// C++ equivalent:
//   poke_3d::renderer::EdgeMapSceneRenderPath::EdgeMapShaderDriver::~EdgeMapShaderDriver()
//   {
//       // empty: the +0x8 interface sub-object's deleting destructor only moves
//       // `this` back to the primary object and returns it
//   }

extern "C"
{
__asm void _ZThn8_N7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD0Ev()
{
    sub r0, r0, #8
    mov r0, r0
}
}
