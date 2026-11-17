// gfl2::renderingengine::scenegraph::instance::InstanceNode deleting destructor, +8 sub-vtable
// @ 0x004cfdd0 (retail span 0x004cfdd0..0x004cfdf4, 36 bytes).
// Slot 1 of the secondary vtable: rebases `this` by 8, runs DagNode's complete-object destructor
// through bl and then returns the object through slot 4 of its allocator's vtable for the free.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance12InstanceNodeD0Ev
//
// Embedded asm: pointer-adjustor thunk; the body is the +8-adjusted copy of DagNode's deleting
// destructor, whose allocator dispatch has no C++ spelling that avoids the primary symbol.
//
// C++ shape: the DagNode deleting destructor written against the +8 NodeTrait sub-object.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance12InstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    sub r0, r0, #8
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
