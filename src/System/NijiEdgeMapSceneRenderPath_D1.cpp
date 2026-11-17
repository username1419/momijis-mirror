// System::NijiEdgeMapSceneRenderPath::~NijiEdgeMapSceneRenderPath @ 0x0042f8ec
// (4-byte retail span, 0x0042f8ec..0x0042f8f0).
//
// Vtable slot 0x00: the complete destructor of a class that adds nothing to
// poke_3d::renderer::EdgeMapSceneRenderPath. Retail does not even chain the base
// destructor, so the body is the single interworking marker.
//
// Image symbol: _ZN6System26NijiEdgeMapSceneRenderPathD1Ev
//
// Lane: asm. The body is a bare `mov r0, r0`, the padding armcc emits when a
// virtual body is empty; C++ produces a `bx lr` instead, and the header's class body
// would also emit the D0 group into this TU.
//
// C++ equivalent:
//   NijiEdgeMapSceneRenderPath::~NijiEdgeMapSceneRenderPath() {}
#include <System/NijiEdgeMapSceneRenderPath.h>

extern "C"
{
__asm void _ZN6System26NijiEdgeMapSceneRenderPathD1Ev()
{
    mov r0, r0
}
}
