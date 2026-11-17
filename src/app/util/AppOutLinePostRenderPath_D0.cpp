// app::util::AppOutLinePostRenderPath::~AppOutLinePostRenderPath @ 0x003151f4 (retail span
// 0x003151f4..0x00315204, 16 bytes), deleting destructor, vtable slot 0x1. Runs the inherited
// System::NijiOutLinePostSceneRenderPath complete destructor and frees the object through
// _ZdlPv.
//
// Image symbol: _ZN3app4util24AppOutLinePostRenderPathD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call after the base destructor,
// which armcc will not lay out from a C++ destructor body.

extern "C"
{
// C++: app::util::AppOutLinePostRenderPath::~AppOutLinePostRenderPath() { }   // base then free
__asm void _ZN3app4util24AppOutLinePostRenderPathD0Ev()
{
    IMPORT _ZN6System30NijiOutLinePostSceneRenderPathD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN6System30NijiOutLinePostSceneRenderPathD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
