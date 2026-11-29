// app::ui::UIView::OnAddChild @ 0x002ee270 (4-byte retail span,
// 0x002ee270..0x002ee274).
//
// Vtable slot +0x24: empty in retail; derived views override it.
//
// Image symbol: _ZN3app2ui6UIView10OnAddChildEv
//
// Lane: asm. OnAddChild is the first non-inline virtual declared in UIView, so it is
// the class's key function; defining it would emit _ZTV<UIView>, whose bytes
// retail keeps in the raw data tail (0x006466a0).
//
// C++ equivalent:
//   void UIView::OnAddChild() {}

extern "C"
{
__asm void _ZN3app2ui6UIView10OnAddChildEv()
{
    bx lr
}
}
