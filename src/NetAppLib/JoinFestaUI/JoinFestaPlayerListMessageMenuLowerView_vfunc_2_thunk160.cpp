// NetAppLib::JoinFestaUI::JoinFestaPlayerListMessageMenuLowerView::vfunc_2 thunk
// @ 0x0046f0bc (retail span 0x0046f0bc..0x0046f0c4, 8 bytes).
//
// Second-base thunk at (this-0xa0) for interface slot +0x08: it adjusts `this`
// and falls through into vfunc_22 at 0x0046f0c4, so the body is the adjust plus
// armcc's interworking pad.
//
// Image symbol: _ZThn160_N9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView22OnLayoutPaneEventThunkEi
//
// Lane: asm. Non-virtual thunk: `sub r0, r0, #0xa0` then `mov r0, r0`, and the
// target is reached by fall-through instead of a branch. C++ emits an add
// followed by a branch for a thunk it generates, and no source statement is a
// `mov r0, r0` pad.
//
// C++ equivalent:
//   void vfunc_2() { vfunc_22(/* adjusted this */); }   // falls into 0x0046f0c4
extern "C"
{
__asm void _ZThn160_N9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView22OnLayoutPaneEventThunkEi()
{
    sub r0, r0, #0xa0
    mov r0, r0
}
}
