// app::tool::InfoWindowBase::~InfoWindowBase @ 0x002f5d68 (retail span
// 0x002f5d68..0x002f5d78, 16 bytes).
// Deleting destructor of the window base: it runs the inherited
// app::ui::UIView::~UIView and hands the block to the class operator delete at
// 0x00301810.
//
// Image symbol: _ZN3app4tool14InfoWindowBaseD0Ev
//
// Lane: asm. A deleting destructor cannot be written in C++: one
// `~InfoWindowBase()` definition also emits the complete-object D1 and the base
// D2, and only the D0 slot has a scatter region.
extern "C"
{
__asm void _ZN3app4tool14InfoWindowBaseD0Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT func_00301810
    push {r4, lr}
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b func_00301810
}
}
