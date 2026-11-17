// App::Tool::NewPaneListPartsH deleting destructor @ 0x002d60e0
// (retail span 0x002d60e0..0x002d60f0, 16 bytes), vtable slot 0x4.
// The class adds no members that need tearing down, so the deleting form runs the
// App::Tool::NewPaneListPartsBase destructor and then frees the object through `_ZdlPv`. No local
// vptr store is needed.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsHD0Ev
//
// Embedded asm: the body is a fixed base-destructor call followed by `b _ZdlPv`, a pair armcc does
// not lay out from a C++ destructor body.

extern "C"
{
// C++ shape: App::Tool::NewPaneListPartsH::~NewPaneListPartsH() { operator delete(this); }
__asm void _ZN3App4Tool17NewPaneListPartsHD0Ev()
{
    IMPORT _ZN3App4Tool20NewPaneListPartsBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3App4Tool20NewPaneListPartsBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
