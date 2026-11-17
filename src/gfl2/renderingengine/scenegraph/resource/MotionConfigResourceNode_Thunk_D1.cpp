// gfl2::renderingengine::scenegraph::resource::MotionConfigResourceNode -- Thunk_D1
//
// C++: same teardown as the primary complete-object destructor with this adjusted by -8
// (slot 0 of the this+8 NodeTrait sub-vtable).
// Retail span 0x004d06b8..0x004d06d0 (24 bytes).
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #36
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
}
}
