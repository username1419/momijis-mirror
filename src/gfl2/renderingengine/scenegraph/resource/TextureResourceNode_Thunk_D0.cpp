// gfl2::renderingengine::scenegraph::resource::TextureResourceNode
// deleting-destructor adjustor thunk @ 0x004d0538 (36-byte retail span,
// 0x004d0538..0x004d055c).
// Slot 1 of the this+8 secondary vtable: it rewinds `this` by 8, calls the
// complete-object destructor and then dispatches through slot 4 of the vtable read back
// from the destructor's return value, which is how retail reaches the deallocation tail.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD0Ev
//
// Embedded asm: a non-virtual adjustor thunk is emitted only by the TU that defines the
// class's vtable, which sits in the raw data tail; the delete tail also reloads the vtable
// from r0 instead of naming `operator delete` directly.

extern "C"
{
// C++ shape: ~TextureResourceNode() with this = this - 8, then slot 4 of the vtable it returns.
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev
    sub r0, r0, #8
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
