// System::NijiOutLinePostSceneRenderPath::~NijiOutLinePostSceneRenderPath
// @ 0x003f9648 (retail span 0x003f9648..0x003f9658, 16 bytes).
//
// Deleting destructor (vtable slot 0x04). The class adds nothing to its base, so
// the slot runs poke_3d::renderer::OutLinePostRenderPath's complete destructor
// and then operator delete.
//
// Image symbol: _ZN6System30NijiOutLinePostSceneRenderPathD0Ev
//
// Lane: asm. Deleting destructor: the body is the base destructor call in a
// `push {r4, lr}` frame it never uses, then `b _ZdlPv`; the frame and the tail
// branch belong to the generating compiler, not to a source definition.
//
// C++ equivalent:
//   System::NijiOutLinePostSceneRenderPath::~NijiOutLinePostSceneRenderPath()
//   {
//       this->OutLinePostRenderPath::~OutLinePostRenderPath();
//       operator delete(this);
//   }
#include <System/NijiOutLinePostSceneRenderPath.h>

extern "C"
{
__asm void _ZN6System30NijiOutLinePostSceneRenderPathD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN7poke_3d8renderer21OutLinePostRenderPathD1Ev
    push {r4, lr}
    bl _ZN7poke_3d8renderer21OutLinePostRenderPathD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
