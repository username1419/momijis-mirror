// app::tool::PaneListView non-virtual thunk to vfunc_23 for the +0x80
// app::ui::UIInputListener sub-object @ 0x004c9a9c (8-byte retail span,
// 0x004c9a9c..0x004c9aa4).
// The slot reports one constant, so the span is that constant's `mov r0,#1` and
// the return: the +0x80 adjustment the thunk exists for is dropped because r0 is
// overwritten before any load, and the standalone slot at 0x002f2c88 is the same
// two instructions.
//
// Image symbol: _ZThn128_N3app4tool12PaneListView17ReturnTrue23ThunkEv
//
// Lane: asm. The `_ZThn128_` spelling is armcc's artifact of the secondary
// app::ui::UIInputListener base at +0x80; no header declares
// app::tool::PaneListView, so the class layout that generates the thunk cannot be
// written, and standing in for it with a plain function would mean hand-spelling
// the thunk's mangled name, which notes/source_style.md section 6 forbids.
extern "C"
{
__asm void _ZThn128_N3app4tool12PaneListView17ReturnTrue23ThunkEv()
{
    mov r0, #1
    bx lr
}
}
