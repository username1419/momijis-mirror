// gfl2::renderingengine::scenegraph::instance::CameraNode @ 0x004c91a0
// (40-byte retail span, 0x004c91a0..0x004c91c8).
// The deleting destructor as it appears in the +0x7c NodeName slice vtable: it
// runs NodeName::vfunc_0 on the slice (the slice pointer comes back in r0),
// steps back 0x7c to the primary object, runs TransformNode's complete-object
// destructor, then dispatches the delete through the heap memory block at +0x4.
//
// Image symbol: _ZThn124_N4gfl215renderingengine10scenegraph8instance10CameraNodeD0Ev
//
// Lane: asm. A D0 has no C++ spelling, and the 0x7c slice adjustment is applied
// after the sub-object call rather than in an entry adjustor, so this is not the
// thunk armcc would emit. The delete is the indirect heap dispatch
// `ldr r0,[r0,#4]; ldr r2,[r0]; ldr r2,[r2,#16]; bx r2` (object in r1), not a
// _ZdlPv call. The +0x7c complete-object sibling is 0x004c91c8.
#include <gfl2/renderingengine/scenegraph/instance/CameraNode.h>

extern "C"
{
__asm void _ZThn124_N4gfl215renderingengine10scenegraph8instance10CameraNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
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
