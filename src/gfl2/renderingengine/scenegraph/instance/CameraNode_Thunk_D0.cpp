// gfl2::renderingengine::scenegraph::instance::CameraNode @ 0x004cfc9c
// (44-byte retail span, 0x004cfc9c..0x004cfcc8).
// The +8 NodeTrait vtable's copy of CameraNode's deleting destructor: it steps
// forward 0x74 to reach the +0x7c NodeName slice, runs NodeName::vfunc_0 there,
// steps back 0x7c to the primary object, runs TransformNode's complete-object
// destructor, then dispatches the delete through the heap memory block at +0x4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance10CameraNodeD0Ev
//
// Lane: asm. A D0 has no C++ spelling, the entry adjustment moves to the slice
// instead of to the primary object (the reverse of an armcc thunk), and the
// delete is the indirect heap dispatch `ldr r0,[r0,#4]; ldr r2,[r0];
// ldr r2,[r2,#16]; bx r2` (object in r1), not a _ZdlPv call. The +8
// complete-object sibling is 0x004cfcc8.
#include <gfl2/renderingengine/scenegraph/instance/CameraNode.h>

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance10CameraNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    add r0, r0, #116
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #124
    bl _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
