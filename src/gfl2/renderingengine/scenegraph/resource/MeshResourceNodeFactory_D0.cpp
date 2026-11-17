// gfl2::renderingengine::scenegraph::resource::MeshResourceNodeFactory -- vtable slot 1 (deleting destructor)
//
// C++: MeshResourceNodeFactory::~MeshResourceNodeFactory()
//      this->pAllocator->vptr[4](this->pAllocator, this);
//
// Retail span 0x00338fdc..0x00338ff0 (20 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource23MeshResourceNodeFactoryD0Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    bx r2
}
}
