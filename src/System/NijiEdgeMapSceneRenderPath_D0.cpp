// System::NijiEdgeMapSceneRenderPath::~NijiEdgeMapSceneRenderPath (deleting) @ 0x003f9530
// (retail span 0x003f9530..0x003f9540, 16 bytes).
// Deleting form: runs the base EdgeMapSceneRenderPath complete destructor and then frees the
// object through operator delete.
//
// Image symbol: _ZN6System26NijiEdgeMapSceneRenderPathD0Ev
//
// Embedded asm: the deleting form is a `b _ZdlPv` tail branch after the base destructor call,
// which armcc will not lay out from a C++ destructor body.

#include <System/NijiEdgeMapSceneRenderPath.h>

extern "C"
{
// C++ shape: poke_3d::renderer::EdgeMapSceneRenderPath::~EdgeMapSceneRenderPath(); operator
// delete(this);
__asm void _ZN6System26NijiEdgeMapSceneRenderPathD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN7poke_3d8renderer22EdgeMapSceneRenderPathD1Ev
    push {r4, lr}
    bl _ZN7poke_3d8renderer22EdgeMapSceneRenderPathD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
