// gfl2::renderingengine::scenegraph::instance::CameraNode deleting destructor:
// same teardown as the complete-object destructor, then the object is released
// through the allocator at +0x4.
//
// Retail span 0x0032dca8..0x0032dcd4 (44 bytes).
#include <gfl2/renderingengine/scenegraph/instance/CameraNode.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance10CameraNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    add r0, r0, #124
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
