// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNode -- slot 1 of the this+0x2c sub-vtable (non-virtual thunk)
//
// C++: NodeName::vfunc_0((NodeName *)this);
//      ~ResourceNode();
//      this->pAllocator->vptr[4](this->pAllocator, this);
//
// Retail span 0x004ce350..0x004ce378 (40 bytes).
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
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
