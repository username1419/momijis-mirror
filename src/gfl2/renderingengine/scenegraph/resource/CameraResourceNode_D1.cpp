// gfl2::renderingengine::scenegraph::resource::CameraResourceNode -- primary vtable slot 0 (complete-object destructor)
//
// C++: NodeName::vfunc_0((NodeName *)((char *)this + 0x2c));
//      ~ResourceNode();
//
// Retail re-initialises the NodeName sub-object at +0x2c, then falls through
// into ResourceNode's complete-object destructor at 0x00334a90 (the last
// instruction is a nop).
//
// Retail span 0x00334a78..0x00334a90 (24 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource18CameraResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    add r0, r0, #0x2c
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #0x2c
    mov r0, r0
}
}
