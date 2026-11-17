// gfl2::renderingengine::scenegraph::resource::CameraResourceNode::~CameraResourceNode
// (+8 adjustor thunk) @ 0x004d03cc (24-byte retail span, 0x004d03cc..0x004d03e4).
// Vtable slot 0x0 of the sub-table at +0x8. It calls the slot-0x0 hook of the
// NodeName sub-object at +0x24, rewinds the pointer that hook returns by 0x2c and
// tail-branches into ResourceNode's complete-object destructor.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource18CameraResourceNodeD1Ev
//
// C++ equivalent: the non-virtual thunk armcc places for the +0x8 base's slot 0.
//
// Lane: asm. The pinned _ZThn8_ spelling is only produced by a compiler-placed
// thunk, and no header declares CameraResourceNode to place it from; the body also
// rewinds the hook's result with `sub r0, r0, #0x2c` and branches into the base
// destructor instead of a member of this class, a target no C++ definition
// produces.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource18CameraResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #0x24
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #0x2c
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
}
}
