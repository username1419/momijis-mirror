// gfl2::renderingengine::scenegraph::resource::CameraResourceNode::~CameraResourceNode
// (this+8 adjustor) @ 0x004d03a0 (retail span 0x004d03a0..0x004d03cc, 44 bytes).
//
// Deleting-destructor thunk for the +8 vtable: it runs NodeName's slot 0 on the
// member at +0x24, rewinds `this` by 0x2c, runs ResourceNode's complete-object
// destructor and tail-dispatches the deallocation through slot 4 of the owner.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource18CameraResourceNodeD0Ev
//
// Lane: asm. Pointer-adjustor thunk: retail reaches the NodeName member with
// `add r0, r0, #0x24` and rewinds with `sub r0, r0, #0x2c` around the call, an
// adjustment C++ folds into the member address; the delete is also a vtable
// dispatch on the node's +4 field.
//
// C++ equivalent: NodeName's slot 0 on (this + 0x24), then ~CameraResourceNode()
// on the sub-object at +8.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource18CameraResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #0x24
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
