// app::tool::PaneListView::~PaneListView @ 0x002f2dcc (retail span
// 0x002f2dcc..0x002f2dd0, 4 bytes).
// Complete-object destructor of the pane-list view: it owns no member, so the
// body is the tail branch into app::ui::UIView's destructor.
//
// Image symbol: _ZN3app4tool12PaneListViewD1Ev
//
// Lane: asm. The destructor is the class's first declared virtual (key
// function), so one C++ definition emits the D1 body, its D0 twin and
// _ZTVN3app4tool12PaneListViewE, which has no scatter region.
//
// C++ equivalent:
//   virtual PaneListView::~PaneListView() : ~UIView() {}
extern "C"
{
__asm void _ZN3app4tool12PaneListViewD1Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    b _ZN3app2ui6UIViewD1Ev
}
}
