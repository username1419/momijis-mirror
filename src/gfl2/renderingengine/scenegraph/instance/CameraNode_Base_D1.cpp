// gfl2::renderingengine::scenegraph::instance::CameraNode: copy of the
// complete-object destructor in the NodeName vtable (0x0064751c), where `this`
// already is the +0x7c sub-object.
//
// Retail span 0x004c91c8..0x004c91dc (20 bytes).
#include <gfl2/renderingengine/scenegraph/instance/CameraNode.h>

extern "C"
{
__asm void _ZThn124_N4gfl215renderingengine10scenegraph8instance10CameraNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #124
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
