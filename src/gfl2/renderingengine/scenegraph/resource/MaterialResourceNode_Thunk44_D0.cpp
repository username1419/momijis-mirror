// gfl2::renderingengine::scenegraph::resource::MaterialResourceNode::~MaterialResourceNode
// (this + 0x2c adjustor) @ 0x004ce4bc (retail span 0x004ce4bc..0x004ce4e0,
// 36 bytes).
//
// Non-virtual thunk for the secondary table at this+0x2c: rebuilds the primary
// pointer, runs the complete-object destructor, then releases the object through
// the allocator pointer at +0x4 by calling its slot 4.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD0Ev
//
// Embedded asm: adjustor thunk; the body is the -0x2c adjusted copy and cannot be
// written in C++ without emitting the primary object's symbol.
//
// C++ shape: the deleting destructor with every member offset shifted by 0x2c.
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD1Ev
    sub r0, r0, #44
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
