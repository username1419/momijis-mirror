// gfl2::renderingengine::scenegraph::instance::LightNode deleting destructor @ 0x00334984
// (retail span 0x00334984..0x003349b0, 44 bytes).
// Primary vtable slot 1: resets the embedded NodeName at +0xb4, runs CullingObjectNode's
// complete-object destructor and returns the object through slot 4 of its allocator's vtable.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance9LightNodeD0Ev
//
// Embedded asm: the NodeName reset is reached by adding 0xb4 to `this` and subtracting it back,
// and the free dispatches through the allocator vtable instead of `delete`.
//
// C++ shape: ~LightNode(), the NodeName reset at +0xb4, then the allocator's slot 4.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance9LightNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    add r0, r0, #180
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #180
    bl _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
