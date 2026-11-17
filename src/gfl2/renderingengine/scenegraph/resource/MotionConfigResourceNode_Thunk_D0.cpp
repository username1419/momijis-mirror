// gfl2::renderingengine::scenegraph::resource::MotionConfigResourceNode deleting
// destructor, +0x8 sub-vtable @ 0x004d068c (44-byte retail span,
// 0x004d068c..0x004d06b8).
//
// Enters with `this` on the NodeTrait sub-object (the body addresses the NodeName
// at +0x24 from there, primary +0x2c). It resets the NodeName sub-object, runs
// ResourceNode's complete-object destructor on the primary and hands the primary
// to the owner at +0x4 through its slot 4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNodeD0Ev
//
// Lane: asm. Non-virtual adjustor thunk: only the thunk emitter writes the
// `_ZThn8_` symbol and the `add r0,r0,#36` / `sub r0,r0,#44` pair that walks
// between the sub-object and the primary, and its D0/D1 halves cannot be split
// into one C++ definition.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #36
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #44
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
