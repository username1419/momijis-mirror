// gfl2::renderingengine::scenegraph::resource::MeshResourceNode::FaceData -- vtable slot 1 (deleting destructor).
//
// C++: (*(void (***)(void *, void *))(*(char **)((char *)this + 4) + 0))(0, this);
// The class has no teardown of its own, so the deleting destructor only
// dispatches through the owning node at +0x4.
//
// Retail span 0x0033683c..0x00336850 (20 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource16MeshResourceNode8FaceDataD0Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    bx r2
}
}
