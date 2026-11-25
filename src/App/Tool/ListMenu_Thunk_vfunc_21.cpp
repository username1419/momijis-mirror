// App::Tool::ListMenu non-virtual thunk @ 0x002d81fc (8-byte retail span,
// 0x002d81fc..0x002d8204).
// Thunk to App::Tool::ListMenu::vfunc_21 for the app::ui::UIInputListener
// sub-object at +0x80: it subtracts 0x80 from `this` and falls through into the
// body at 0x002d8204.
//
// Image symbol: _ZThn128_N3App4Tool8ListMenu17ProcessInputThunkEPvS2_
//
// Lane: asm. An adjustor thunk is emitted by the compiler from a
// multiple-inheritance declaration the tree has no header for, and the trailing
// `mov r0, r0` is the interworking pad that fills the remaining four bytes.
extern "C"
{
__asm void _ZThn128_N3App4Tool8ListMenu17ProcessInputThunkEPvS2_()
{
    sub r0, r0, #128
    mov r0, r0
}
}
