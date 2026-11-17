// gfl2::renderingengine::scenegraph::resource::CameraResourceNode::~CameraResourceNode
// (this+0x2c adjustor) @ 0x004ce248 (retail span 0x004ce248..0x004ce270, 40 bytes).
//
// Deleting-destructor thunk for the +0x2c vtable: it runs NodeName's slot 0 on
// that sub-object, rewinds `this` by 0x2c, runs ResourceNode's complete-object
// destructor and tail-dispatches the deallocation through slot 4 of the owner.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource18CameraResourceNodeD0Ev
//
// Lane: asm. Pointer-adjustor thunk: retail calls slot 0 on the NodeName
// sub-object and then rewinds the returned pointer with `sub r0, r0, #0x2c`, an
// adjustment C++ folds into the member address; the delete is also a vtable
// dispatch on the node's +4 field.
//
// C++ equivalent: ~CameraResourceNode() on the sub-object at +0x2c.
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource18CameraResourceNodeD0Ev()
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
