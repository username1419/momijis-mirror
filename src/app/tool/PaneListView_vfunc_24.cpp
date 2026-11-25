// app::tool::PaneListView::vfunc_24 @ 0x002f2c98 (8-byte retail span,
// 0x002f2c98..0x002f2ca0).
//
// Vtable slot +0x60: unconditionally answers 1, the same constant as the two
// slots declared before it.
//
// Image symbol: _ZN3app4tool12PaneListView12ReturnTrue24Ev
//
// Lane: asm. The answer is returned in r0, but include/app/tool/PaneListView.h
// declares the slot as void, and batch_30 also names PaneListView, so the
// header cannot be retyped here (BRIEF.md §5).
//
// C++ equivalent:
//   u32 PaneListView::vfunc_24() { return 1; }

extern "C"
{
__asm void _ZN3app4tool12PaneListView12ReturnTrue24Ev()
{
    mov r0, #1
    bx lr
}
}
