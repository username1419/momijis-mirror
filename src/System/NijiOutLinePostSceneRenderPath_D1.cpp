// System::NijiOutLinePostSceneRenderPath::~NijiOutLinePostSceneRenderPath @
// 0x003f965c (4-byte retail span, 0x003f965c..0x003f9660).
// Complete-object destructor (vtable slot 0x00). The class adds nothing to
// poke_3d::renderer::OutLinePostRenderPath, so the whole body is the base
// destructor call, emitted as a tail branch.
//
// Image symbol: _ZN6System30NijiOutLinePostSceneRenderPathD1Ev
//
// Lane: asm. The definition is the derived class's key function (first declared
// virtual of System::NijiOutLinePostSceneRenderPath), so any C++ destructor here
// makes armcc emit `_ZTV<Class>`, which the raw data tail owns and the link has
// no region for. The four bytes themselves are the base destructor's tail call.
//
// C++ equivalent:
//   System::NijiOutLinePostSceneRenderPath::~NijiOutLinePostSceneRenderPath() {}
//   // the base destructor is the entire body
#include <System/NijiOutLinePostSceneRenderPath.h>

extern "C"
{
__asm void _ZN6System30NijiOutLinePostSceneRenderPathD1Ev()
{
    IMPORT _ZN7poke_3d8renderer21OutLinePostRenderPathD1Ev
    b _ZN7poke_3d8renderer21OutLinePostRenderPathD1Ev
}
}
