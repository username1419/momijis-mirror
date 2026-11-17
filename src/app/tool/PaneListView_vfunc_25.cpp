// app::tool::PaneListView::vfunc_25 @ 0x002f2ca4 (retail span
// 0x002f2ca4..0x002f2ca8, 4 bytes, no literal pool).
//
// Vtable slot 0x64 (25 * 4). The body is a bare return: the class keeps the
// inherited behaviour and overrides nothing, so there is no state to read or
// publish.
//
// Image symbol: _ZN3app4tool12PaneListView8vfunc_25Ev
//
// Lane: asm. app::tool::PaneListView has no class header in this tree, so the
// slot has no declaration, and a lone `bx lr` body of four bytes has no member
// to be defined for.
//
// C++ equivalent:
//   void PaneListView::vfunc_25() {}              // vtable slot 0x64
extern "C"
{
__asm void _ZN3app4tool12PaneListView8vfunc_25Ev()
{
    bx lr
}
}
