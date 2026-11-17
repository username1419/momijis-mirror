// gfl2::renderingengine::scenegraph::instance::EffectNodeLocatorInstanceNode @
// 0x004d00a4 (36-byte retail span, 0x004d00a4..0x004d00c8).
// The +8 sub-vtable's copy of the deleting destructor: it steps back to the
// primary object, runs LocatorInstanceNode's complete-object destructor, then
// dispatches the delete through the heap memory block at +0x4 (vtable slot
// 0x10), passing the object in r1.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNodeD0Ev
//
// Lane: asm. A D0 has no C++ spelling (the compiler generates it), the delete is
// retail's indirect heap dispatch rather than a _ZdlPv call, and the this-8
// adjustor name is ABI-generated. Siblings: D1 0x00333c3c, D0 0x00334624, +8
// D1 0x004d00c8, +0x7c D0 0x004c9218.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
    sub r0, r0, #8
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
