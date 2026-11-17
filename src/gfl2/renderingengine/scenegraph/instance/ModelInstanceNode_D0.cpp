// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode @ 0x00333930
// (32-byte retail span, 0x00333930..0x00333950).
// Deleting destructor: it runs the complete-object destructor at 0x00333958 and
// then dispatches the delete through the heap memory block at +0x4 (vtable slot
// 0x10), passing the object in r1.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD0Ev
//
// Lane: asm. A D0 has no C++ spelling - the compiler generates it from
// `virtual ~ModelInstanceNode()`, which would also emit _ZTV - and `delete this`
// lowers to a direct _ZdlPv, not to retail's indirect heap slot 0x10 dispatch.
// Complete-object sibling 0x00333958, +0xbc thunk 0x00333950.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD1Ev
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
