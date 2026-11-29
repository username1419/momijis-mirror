// app::tool::PaneListView::vfunc_22 @ 0x002f2c90 (retail span
// 0x002f2c90..0x002f2c98, 8 bytes, no literal pool).
//
// Vtable slot 0x58 (22 * 4). It answers 1 unconditionally; there is no state
// read, so the slot is a constant override.
//
// Image symbol: _ZN3app4tool12PaneListView12ReturnTrue22Ev
//
// Lane: asm. app::tool::PaneListView has no class header in this tree, so the
// slot has no declaration to define out of line, and the spec forbids spelling
// the mangled member name on a free C++ definition.
//
// C++ equivalent:
//   bool PaneListView::DoInputAction()                 // vtable slot 0x58
//   {
//       return true;
//   }
extern "C"
{
__asm void _ZN3app4tool12PaneListView12ReturnTrue22Ev()
{
    mov r0, #1
    bx lr
}
}
