// gfl2::renderingengine::scenegraph::instance::CameraNode::~CameraNode
// (complete-object form) @ 0x0032fe6c (retail span 0x0032fe6c..0x0032fe84, 24 bytes).
//
// Runs NodeName::vfunc_0 on the NodeName sub-object at +0x7c and then falls through
// into the base sub-object's destructor at 0x0032fe84 (FUN_0032fe84, 24 bytes), with
// `this` restored to the primary object first. The `const char*` NodeName::vfunc_0
// takes arrives in r1 from the caller: the destructor declares no parameter of its own
// and retail never writes r1.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance10CameraNodeD1Ev
//
// Lane: asm. The final `mov r0, r0` is the barrier armlink left where the tail branch
// into 0x0032fe84 was relaxed, so the destructor falls into the next function AREA; the
// NodeName call is also a hand-written `add r0, r0, #124` sub-object adjustor with no
// C++ spelling in this class.
//
// C++ equivalent:
//   CameraNode::~CameraNode()
//   {
//       pName->vfunc_0(pText);   // NodeName sub-object at +0x7c, argument from the caller
//       TransformNode::~TransformNode();   // 0x0032fe84, the base sub-object
//   }
#include <gfl2/renderingengine/scenegraph/instance/CameraNode.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance10CameraNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    add r0, r0, #124
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #124
    mov r0, r0
}
}
