// app::tool::ScrollPaneManager non-virtual thunk to vfunc_23 @ 0x002fb7dc
// (retail span 0x002fb7dc..0x002fb7e4, 8 bytes).
// Input path thunk: it rebases `this` from the app::ui::UIInputListener
// sub-object at +0x80 onto the view and falls through into the real body at
// 0x002fb7e4.
//
// Image symbol: _ZThn128_N3app4tool17ScrollPaneManager13OnTouchActionEPvi
//
// Lane: asm. `_ZThn128_` comes from a secondary UIInputListener base that no
// header in the tree declares for this class, and the body is
// `sub r0,r0,#128` followed by the interworking pad `mov r0,r0` that falls into
// the next function; C++ emits neither the pad nor a fall-through.
//
// C++ equivalent:
//   non-virtual thunk: return ((u8*)this - 0x80) -> vfunc_23(...);
extern "C"
{
__asm void _ZThn128_N3app4tool17ScrollPaneManager13OnTouchActionEPvi()
{
    sub r0, r0, #128
    mov r0, r0
}
}
