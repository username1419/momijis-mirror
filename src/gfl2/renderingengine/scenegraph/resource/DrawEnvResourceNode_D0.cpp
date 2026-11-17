// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNode -- primary vtable slot 1 (deleting destructor)
//
// C++: NodeName::vfunc_0((NodeName *)((char *)this + 0x2c));
//      ~ResourceNode();
//      this->pAllocator->vptr[4](this->pAllocator, this);
//
// Same teardown as the complete-object destructor, then the object is released
// through the allocator at +0x4.
//
// Retail span 0x00337cb8..0x00337ce4 (44 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #0x2c
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #0x2c
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
