// app::tool::PaneListView non-virtual thunk to vfunc_26 for the +0x80
// app::ui::UIInputListener sub-object @ 0x004c9ab4 (4-byte retail span,
// 0x004c9ab4..0x004c9ab8).
// The slot is empty, so r0 already holds the returned value and the thunk's +0x80
// adjustment is dropped entirely: the span is the bare return, as is the
// standalone slot at 0x002f2ca0.
//
// Image symbol: _ZThn128_N3app4tool12PaneListView11NoOp26ThunkEv
//
// Lane: asm. The `_ZThn128_` spelling is armcc's artifact of the secondary
// app::ui::UIInputListener base at +0x80; no header declares
// app::tool::PaneListView, so the class layout that generates the thunk cannot be
// written, and standing in for it with a plain function would mean hand-spelling
// the thunk's mangled name, which notes/source_style.md section 6 forbids.
extern "C"
{
__asm void _ZThn128_N3app4tool12PaneListView11NoOp26ThunkEv()
{
    bx lr
}
}
