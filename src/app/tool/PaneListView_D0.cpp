// app::tool::PaneListView::~PaneListView @ 0x002f2dbc (16-byte retail span,
// 0x002f2dbc..0x002f2dcc).
// Deleting destructor, vtable slot 0x18: runs the app::ui::UIView destructor and
// frees the object; the view owns nothing else that outlives it.
//
// Image symbol: _ZN3app4tool12PaneListViewD0Ev
//
// Embedded asm: a destructor definition stores the class vptr and makes armcc emit
// the class vtable from this TU, which has no scatter region; the deleting variant
// also has to chain to operator delete rather than call it.
extern "C"
{
// C++ shape: app::tool::PaneListView::~PaneListView() {}
__asm void _ZN3app4tool12PaneListViewD0Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT func_00301810
    push {r4, lr}
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b func_00301810
}
}
