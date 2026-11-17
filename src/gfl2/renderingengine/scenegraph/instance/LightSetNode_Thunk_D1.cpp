// gfl2::renderingengine::scenegraph::instance::LightSetNode destructor, +8 sub-vtable
// @ 0x004cfe30 (retail span 0x004cfe30..0x004cfe48, 24 bytes).
// Slot 0 of the secondary vtable: publishes the class vptr and its +0x20 sub-vptr (literal
// 0x006475dc, the entry the secondary table shares), rebases `this` by 8 and tail-calls
// TransformNode's complete-object destructor.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance12LightSetNodeD1Ev
//
// Embedded asm: pointer-adjustor thunk with a fixed vptr store; C++ would emit the primary
// object's _ZTV symbol instead of retail's literal.
//
// C++ shape: ~LightSetNode() written against the +8 sub-object.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance12LightSetNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    ldr r1, =0x006475dc
    add r2, r1, #0x20
    str r2, [r0], #-8
    str r1, [r0]
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
