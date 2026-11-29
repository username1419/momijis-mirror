// app::tool::GeneralLowerView::Thunk_Thunk_vfunc_22 (non-virtual thunk) @ 0x002faa54 (retail
// span 0x002faa54..0x002faa5c, 8 bytes).
//
// Adjustment thunk for the app::ui::UIInputListener sub-object at +0x80: it moves
// `this` down to the primary GeneralLowerView and falls into Thunk_vfunc_22 at
// 0x002faa5c, which is the next AREA in the image.
//
// Image symbol: _ZThn128_N3app4tool16GeneralLowerView24NotifyCursorIndexChangedEi
//
// Lane: asm. Two instructions, the second of which is the `mov r0,r0` barrier,
// and the body has no return at all: it falls through into the following AREA.
// A C++ multiple-inheritance declaration makes armcc emit `sub r0,r0,#128` plus
// a branch, and neither the barrier nor the fall-through can be written.
//
// C++ equivalent:
//   s32 app::tool::GeneralLowerView::Thunk_Thunk_vfunc_22(s32 kind)
//   {
//       // reached through the +0x80 listener sub-object; this -= 0x80, then
//       // the body of Thunk_vfunc_22 at 0x002faa5c runs
//   }
extern "C"
{
__asm void _ZThn128_N3app4tool16GeneralLowerView24NotifyCursorIndexChangedEi()
{
    sub r0, r0, #0x80
    mov r0, r0
}
}
