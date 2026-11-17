// gfl2::renderingengine::scenegraph::instance::CameraNode::~CameraNode
// @ 0x004cfcc8 (retail span 0x004cfcc8..0x004cfce0, 24 bytes).
//
// The copy of the complete-object destructor that CameraNode's NodeTrait vtable
// (0x00647508) holds for the +8 base view: it resets the NodeName member at
// +0x74 through that class's slot 0 and then chains to
// TransformNode::~TransformNode on the complete object.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance10CameraNodeD1Ev
//
// Lane: asm. Two constructs are out of reach: the `_ZThn8_` spelling is the
// compiler's thunk name, emitted only from a secondary vtable entry
// (notes/vtable_porting.md keeps adjustor thunks asm), and the body is a
// destructor, which C++ emits as a group of three variants.
#include <gfl2/renderingengine/scenegraph/instance/CameraNode.h>

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance10CameraNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    add r0, r0, #116
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #124
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
