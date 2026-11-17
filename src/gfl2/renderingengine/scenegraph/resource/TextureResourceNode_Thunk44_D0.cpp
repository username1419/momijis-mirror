// gfl2::renderingengine::scenegraph::resource::TextureResourceNode deleting
// destructor, +0x2c sub-vtable @ 0x004ce3c8 (36-byte retail span,
// 0x004ce3c8..0x004ce3ec).
//
// Enters with `this` on the NodeName sub-object at primary +0x2c, walks back, runs
// the class's complete-object destructor on the primary and then hands the
// primary to the owner at +0x4 through its slot 4.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD0Ev
//
// Lane: asm. Non-virtual adjustor thunk: only the thunk emitter writes the
// `_ZThn44_` symbol and its `sub r0,r0,#44`, and the D0 half cannot be split from
// the D1 half of one C++ destructor definition.
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev
    sub r0, r0, #44
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
