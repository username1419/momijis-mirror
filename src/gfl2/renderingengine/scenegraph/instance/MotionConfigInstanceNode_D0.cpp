// gfl2::renderingengine::scenegraph::instance::MotionConfigInstanceNode deleting destructor
// @ 0x003344f4 (retail span 0x003344f4..0x00334514, 32 bytes).
// Primary vtable slot 1: runs the class's complete-object destructor and returns the object
// through slot 4 of its allocator's vtable for the free.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance24MotionConfigInstanceNodeD0Ev
//
// Embedded asm: the free dispatches through the allocator vtable instead of `delete`, leaving a
// destructor call followed by a slot-4 branch that no C++ destructor body produces.
//
// C++ shape: ~MotionConfigInstanceNode(), then the allocator's slot 4.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance24MotionConfigInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance24MotionConfigInstanceNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8instance24MotionConfigInstanceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
