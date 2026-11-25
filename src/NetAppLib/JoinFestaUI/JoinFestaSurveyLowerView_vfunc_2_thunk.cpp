// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::vfunc_2 @ 0x004628e4
// (8-byte retail span, 0x004628e4..0x004628ec).
//
// Non-virtual thunk entry for slot 2 of the +0xc4 sub-object: the body rewinds
// `this` to the enclosing object and falls into the shared body that starts at
// 0x004628ec (vfunc_22 in include/NetAppLib/JoinFestaUI/JoinFestaSurveyLowerView.h).
//
// Image symbol: _ZThn196_N9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView22OnLayoutPaneEventThunkEi
//
// Lane: adjustor thunk. The span is the four-byte `sub r0,r0,#196` plus the ARM
// `mov r0,r0` interworking pad word (0xe1a00000); armcc places vtable-entry
// thunks itself, and no declaration matching the pinned `_ZThn196_` name can
// carry the fixed -0xc4 rewind with a fall-through body.
extern "C"
{
__asm void _ZThn196_N9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView22OnLayoutPaneEventThunkEi()
{
    sub r0, r0, #196
    mov r0, r0
}
}
