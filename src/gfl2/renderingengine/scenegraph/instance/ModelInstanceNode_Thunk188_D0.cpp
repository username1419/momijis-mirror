// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::~ModelInstanceNode
// @ 0x004cb7d8 (retail span 0x004cb7d8..0x004cb7fc, 36 bytes).
//
// Slot 3 of the object's +0xbc virtual-base vtable, the deleting variant: it
// steps back 0xbc to the complete object, runs ModelInstanceNode's
// complete-object destructor and then returns the object to the allocator at
// +0x4.
//
// Image symbol: _ZThn188_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD0Ev
//
// Lane: asm. The `_ZThn188_` spelling is the compiler's thunk name, emitted only
// from a virtual-base vtable entry (notes/vtable_porting.md keeps adjustor
// thunks asm), and the body is a destructor, which C++ emits as a group of three
// variants.

extern "C"
{
__asm void _ZThn188_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD1Ev
    sub r0, r0, #0xbc
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
