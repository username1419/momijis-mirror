// app::tool::PaneListView::vfunc_23 @ 0x002f2c88 (8-byte retail span,
// 0x002f2c88..0x002f2c90).
// Constant-true slot: the view answers this state query with a fixed 1 instead of
// deriving it from the pane list, the same value its vfunc_22 returns.
//
// Image symbol: _ZN3app4tool12PaneListView8vfunc_23Ev
#include <app/tool/PaneListView.h>

u32 app::tool::PaneListView::vfunc_23()
{
    return 1;
}
