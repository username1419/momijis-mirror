// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNode complete-object destructor
// @ 0x00337ce4 (retail span 0x00337ce4..0x00337cfc, 24 bytes).
// Primary vtable slot 0: resets the NodeName sub-object at +0x2c, rebases `this` back and
// tail-calls ResourceNode's complete-object destructor at 0x00334a90. The class adds no other
// member teardown.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNodeD1Ev
//
// Embedded asm: the sub-object reset needs `this + 0x2c` while the chain call needs `this`, and
// retail keeps the add/sub pair around the call rather than a temporary.
//
// C++ shape: ~DrawEnvResourceNode(), then ResourceNode's destructor.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #0x2c
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #0x2c
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
}
}
